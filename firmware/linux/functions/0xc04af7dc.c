// 功能：部分失效页的区间：断言页 locked 且带私有缓冲；若页有 buffer_head 链，遍历每个 buffer，根据 buffer 覆盖区间与 [offset,offset+length) 的交集，对完全落入失效范围的 buffer 加锁、清除缓冲脏位、清空私有字段并清除相关状态位(掩码 0xffffed97)，然后 unlock_buffer；若 offset 为 0 则调用 try_to_release_page(page,0) 尝试释放整页缓冲。
// 名称：block_invalidatepage
// 地址：0xc04af7dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void block_invalidatepage(uint *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  byte in_Q;
  uint in_cpsr;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar5 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar5 = param_1;
  }
  if (-1 < (int)(*puVar5 << 0x1f)) {
LAB_c04af8aa:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04af8aa);
    (*pcVar1)();
  }
  if ((int)(*param_1 << 0x14) < 0) {
    if ((0x1000 < param_3 + param_2 || CARRY4(param_3,param_2)) || ((~(*param_1 >> 0xb) & 1) != 0))
    goto LAB_c04af8aa;
    puVar11 = (uint *)param_1[7];
    puVar5 = puVar11;
    uVar10 = 0;
    do {
      uVar6 = puVar5[6];
      puVar9 = (uint *)puVar5[1];
      if (param_3 + param_2 < uVar10 + uVar6) {
        return;
      }
      if (param_2 <= uVar10) {
        disableIRQinterrupts();
        uVar7 = *puVar5;
        uVar4 = uVar7 | 4;
        *puVar5 = uVar4;
        uVar8 = in_cpsr & 0xffffff00;
        if ((int)(uVar7 << 0x1d) < 0) {
          __lock_buffer(puVar5,uVar4,
                        (uint)(byte)(((int)(uVar10 - param_2) < 0) << 4 | (uVar10 == param_2) << 3 |
                                     4U | SBORROW4(uVar10,param_2) << 1 | in_Q) << 0x1b);
        }
        disableIRQinterrupts();
        *puVar5 = *puVar5 & 0xfffffffd;
        in_cpsr = uVar8 & 0xffffff00;
        in_Q = (uVar8 >> 0x1b & 1) != 0;
        puVar5[8] = 0;
        uVar8 = *puVar5;
        while( true ) {
          HintPreloadData(puVar5);
          do {
            ExclusiveAccess(puVar5);
            uVar4 = *puVar5;
            bVar3 = false;
            if (uVar4 == uVar8) {
              bVar2 = (bool)hasExclusiveAccess(puVar5);
              bVar3 = true;
              if (bVar2) {
                bVar3 = false;
                *puVar5 = uVar8 & 0xffffed97;
              }
            }
          } while (bVar3);
          if (uVar8 == uVar4) break;
          uVar8 = uVar4;
        }
        unlock_buffer();
      }
      puVar5 = puVar9;
      uVar10 = uVar10 + uVar6;
    } while (puVar11 != puVar9);
    if (param_2 == 0) {
      try_to_release_page(param_1,0);
      return;
    }
  }
  return;
}
