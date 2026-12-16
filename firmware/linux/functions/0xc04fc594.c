// 功能：对一个 sem_queue 执行原子 semop：遍历 sembuf 数组，按 semval+sop 计算并检查下溢/超过 SEMVMX、SEM_UNDO 标志，需等待时返回 -EAGAIN，否则写回 semval 并累计 undo 调整。
// 名称：perform_atomic_semop
// 地址：0xc04fc594
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 perform_atomic_semop(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  int iVar13;

  puVar12 = *(ushort **)(param_2 + 0x18);
  iVar7 = *(int *)(param_2 + 0x20);
  iVar13 = *(int *)(param_2 + 0xc);
  if (puVar12 + iVar7 * 3 <= puVar12) {
    uVar4 = *(undefined4 *)(param_2 + 0x10);
    puVar9 = (ushort *)&DAT_00000005;
    puVar8 = puVar12 + -3;
    goto joined_r0xc04fc696;
  }
  puVar8 = puVar12;
  while( true ) {
    uVar11 = (uint)*puVar8;
    iVar10 = *(int *)(param_1 + 0x2c);
    iVar3 = (int)(short)puVar8[1];
    iVar5 = *(int *)(iVar10 + uVar11 * 0x1c);
    if ((iVar3 == 0 && iVar5 != 0) || (iVar5 = iVar3 + iVar5, iVar5 < 0)) break;
    if (0x7fff < iVar5) {
LAB_c04fc664:
      uVar4 = 0xffffffde;
      goto LAB_c04fc622;
    }
    if ((int)((uint)puVar8[2] << 0x13) < 0) {
      iVar6 = *(int *)(iVar13 + 0x20);
      iVar3 = *(short *)(iVar6 + uVar11 * 2) - iVar3;
      if (0xffff < iVar3 + 0x8000U) goto LAB_c04fc664;
      *(short *)(iVar6 + uVar11 * 2) = (short)iVar3;
    }
    *(int *)(iVar10 + uVar11 * 0x1c) = iVar5;
    if (puVar12 + iVar7 * 3 <= puVar8 + 3) {
      uVar4 = *(undefined4 *)(param_2 + 0x10);
      do {
        puVar9 = puVar8 + -3;
        *(undefined4 *)((uint)*puVar8 * 0x1c + *(int *)(param_1 + 0x2c) + 4) = uVar4;
        puVar8 = puVar9;
joined_r0xc04fc696:
      } while (puVar12 <= puVar9);
      return 0;
    }
    puVar8 = puVar8 + 3;
  }
  *(ushort **)(param_2 + 0x1c) = puVar8;
  if ((puVar8[2] & 0x800) == 0) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0xfffffff5;
  }
LAB_c04fc622:
  if (puVar12 <= puVar8 + -3) {
    puVar9 = puVar8 + -6;
    do {
      uVar2 = puVar9[4];
      *(int *)(*(int *)(param_1 + 0x2c) + (uint)puVar9[3] * 0x1c) =
           *(int *)(*(int *)(param_1 + 0x2c) + (uint)puVar9[3] * 0x1c) - (int)(short)uVar2;
      if ((int)((uint)puVar9[5] << 0x13) < 0) {
        iVar7 = *(int *)(iVar13 + 0x20);
        *(ushort *)(iVar7 + (uint)puVar9[3] * 2) = uVar2 + *(short *)(iVar7 + (uint)puVar9[3] * 2);
      }
      bVar1 = puVar12 <= puVar9;
      puVar9 = puVar9 + -3;
    } while (bVar1);
  }
  return uVar4;
}
