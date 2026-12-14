// 功能：调整可映射低端内存边界：遍历 memblock 区域找出低于上限且非 NOMAP 的 DRAM 范围，按 2MB 对齐起点并修正末尾，必要时摘除、标记 NOMAP 或 panic，最后设置 memblock 当前上限并打印 lowmem 信息。
// 名称：adjust_lowmem_bounds
// 地址：0xc07e103e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adjust_lowmem_bounds(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uStack_28;
  int aiStack_24 [2];

  puVar2 = (uint *)&DAT_c0842b6c;
  bVar5 = 0xbfffffff < DAT_c07f90a8;
  uVar4 = DAT_c07f90a8 + 0x40000000;
  uStack_28 = 0;
  do {
    if ((uint *)0xc0842b77 < puVar2) {
LAB_c07e10ba:
      DAT_c07f90b0 = 0;
      for (puVar2 = (uint *)&DAT_c0842b6c; puVar2 < &DAT_c0842b78; puVar2 = puVar2 + 3) {
        if (((puVar2[2] & 4) == 0) && (uVar1 = *puVar2, !bVar5 || uVar1 < uVar4)) {
          uVar3 = puVar2[1] + uVar1;
          if ((DAT_c07f90b0 < uVar3) && (DAT_c07f90b0 = uVar3, bVar5 && uVar4 < uVar3)) {
            DAT_c07f90b0 = uVar4;
          }
          if (uStack_28 == 0) {
            if ((uVar1 & 0x1fffff) == 0) {
              if ((uVar3 & 0x1fffff) != 0) {
                uStack_28 = DAT_c07f90b0;
              }
            }
            else {
              uStack_28 = uVar1;
            }
          }
        }
      }
      _DAT_c0842508 = DAT_c07f90b0 + 0x7f000000;
      if (uStack_28 == 0) {
        uStack_28 = DAT_c07f90b0;
      }
      uStack_28 = uStack_28 & 0xffe00000;
      uVar4 = memblock_end_of_DRAM();
      if (DAT_c07f90b0 < uVar4) {
        aiStack_24[0] = memblock_end_of_DRAM();
        printk(&DAT_c0749f44,&uStack_28,aiStack_24);
        printk(&DAT_c0749f60);
        memblock_remove(uStack_28,aiStack_24[0] - uStack_28);
      }
      memblock_set_current_limit(uStack_28);
      return;
    }
    if (-1 < (int)(puVar2[2] << 0x1d)) {
      uVar1 = *puVar2;
      if ((uVar1 & 0x1fffff) != 0) {
        memblock_mark_nomap(uVar1,(1 - uVar1) + (uVar1 - 1 | 0x1fffff));
      }
      goto LAB_c07e10ba;
    }
    puVar2 = puVar2 + 3;
  } while( true );
}
