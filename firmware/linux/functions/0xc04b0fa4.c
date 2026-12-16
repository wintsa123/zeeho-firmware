// 功能：批量提交 buffer_head 数组的块读写：逐项加锁，READ 时等现有写完成并解锁，WRITE 时置回调后 submit_bh_wbc，支持 READA/WRITE 操作码
// 名称：ll_rw_block
// 地址：0xc04b0fa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ll_rw_block(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar8;
  int *piVar7;
  int *piVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  byte in_Q;
  uint in_cpsr;

  bVar12 = param_3 < 0;
  bVar13 = param_3 == 0;
  bVar10 = true;
  bVar11 = false;
  if (param_3 < 1) {
    return;
  }
  piVar9 = param_4 + param_3;
  piVar7 = param_4;
  do {
    while( true ) {
      piVar8 = piVar7 + 1;
      puVar1 = (uint *)*piVar7;
      iVar4 = (uint)(byte)(bVar12 << 4 | bVar13 << 3 | bVar10 << 2 | bVar11 << 1 | in_Q) << 0x1b;
      disableIRQinterrupts();
      uVar6 = *puVar1;
      uVar2 = uVar6 | 4;
      *puVar1 = uVar2;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      uVar3 = in_cpsr & 0xffffff00;
      piVar7 = piVar8;
      if ((uVar6 & 4) == 0) break;
LAB_c04b0fd4:
      in_cpsr = uVar3;
      bVar10 = piVar9 <= piVar8;
      bVar11 = SBORROW4((int)piVar8,(int)piVar9);
      bVar12 = (int)piVar8 - (int)piVar9 < 0;
      bVar13 = false;
      if (piVar8 == piVar9) {
        return;
      }
    }
    if (param_1 == 1) {
      uVar2 = (uint)(in_Q | 0xc) << 0x1b;
      disableIRQinterrupts();
      uVar3 = *puVar1;
      *puVar1 = uVar3 & 0xfffffffd;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      iVar4 = uVar3 << 0x1e;
      uVar6 = 0;
      if (-1 < iVar4) {
LAB_c04b0fd0:
        uVar3 = in_cpsr & 0xffffff00;
        unlock_buffer(puVar1,uVar2,iVar4,uVar6,param_4);
        goto LAB_c04b0fd4;
      }
      puVar1[9] = 0xc04afb75;
    }
    else {
      uVar6 = *puVar1 & 1;
      if (uVar6 != 0) goto LAB_c04b0fd0;
      puVar1[9] = 0xc04af2fd;
    }
    puVar5 = puVar1 + 0xe;
    in_cpsr = in_cpsr & 0xffffff00;
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      bVar13 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar13);
    *puVar5 = *puVar5 + 1;
    submit_bh_wbc_constprop_0(param_1,param_2,puVar1);
    bVar10 = piVar9 <= piVar8;
    bVar11 = SBORROW4((int)piVar8,(int)piVar9);
    bVar12 = (int)piVar8 - (int)piVar9 < 0;
    bVar13 = false;
    if (piVar8 == piVar9) {
      return;
    }
  } while( true );
}
