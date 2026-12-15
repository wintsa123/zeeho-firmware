// 功能：提交页内与写入区间重叠的块缓冲区为脏：先校验页已锁定，遍历 buffer_head 链，对重叠块置 BH_Dirty 并调用 mark_buffer_dirty，所有缓冲区均被覆盖时在页标志置 PG_uptodate
// 名称：__block_commit_write.constprop.0
// 地址：0xc04b06fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __block_commit_write_constprop_0(uint *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  byte in_Q;
  uint in_cpsr;

  if ((~(*param_1 >> 0xb) & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b078a);
    (*pcVar1)();
  }
  puVar8 = (uint *)param_1[7];
  uVar7 = puVar8[6];
  bVar6 = false;
  puVar3 = puVar8;
  uVar4 = 0;
  do {
    uVar5 = uVar4 + uVar7;
    bVar10 = uVar4 <= param_3;
    bVar11 = SBORROW4(param_3,uVar4);
    iVar2 = param_3 - uVar4;
    bVar9 = param_3 == uVar4;
    if (bVar10 && !bVar9) {
      bVar10 = param_2 <= uVar5;
      bVar11 = SBORROW4(uVar5,param_2);
      iVar2 = uVar5 - param_2;
      bVar9 = uVar5 == param_2;
    }
    if (!bVar10 || bVar9) {
      if ((*puVar3 & 1) == 0) {
        bVar6 = true;
      }
    }
    else {
      disableIRQinterrupts();
      *puVar3 = *puVar3 | 1;
      in_cpsr = in_cpsr & 0xffffff00;
      mark_buffer_dirty(puVar3,(uint)(byte)((iVar2 < 0) << 4 | bVar9 << 3 | bVar10 << 2 |
                                            bVar11 << 1 | in_Q) << 0x1b);
    }
    disableIRQinterrupts();
    *puVar3 = *puVar3 & 0xffffffbf;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    puVar3 = (uint *)puVar3[1];
    uVar4 = uVar5;
    in_cpsr = in_cpsr & 0xffffff00;
  } while (puVar8 != puVar3);
  if (!bVar6) {
    disableIRQinterrupts();
    *param_1 = *param_1 | 8;
  }
  return 0;
}
