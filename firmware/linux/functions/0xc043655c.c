// 功能：计算任务虚拟时间增量：以序号锁循环读取任务运行时间采样，当任务处于内核态快照且 vtime_snap 有效时按差值×10000000 换算补入，返回 64 位运行时间结果。
// 名称：FUN_c043655c
// 地址：0xc043655c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 FUN_c043655c(void)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int in_r3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  do {
    do {
    } while (*(int *)(in_r3 + 0x298) << 0x1f < 0);
    uVar2 = *(uint *)(in_r3 + 0x280);
    iVar3 = *(int *)(in_r3 + 0x284);
    if ((*(int *)(in_r3 + 0x2a8) == 2) && (*(int *)(in_r3 + 0xc) << 0x1b < 0)) {
      uVar5 = *(uint *)(in_r3 + 0x2a0);
      if (-1 < (int)(-30000 - uVar5)) {
        lVar1 = (ulonglong)(-uVar5 - 30000) * 10000000;
        uVar4 = (uint)lVar1;
        bVar6 = CARRY4(uVar2,uVar4);
        uVar2 = uVar2 + uVar4;
        iVar3 = (-(uint)(0xffff8ad0 < uVar5) - *(int *)(in_r3 + 0x2a4)) * 10000000 +
                (int)((ulonglong)lVar1 >> 0x20) + iVar3 + (uint)bVar6;
      }
    }
  } while (*(int *)(in_r3 + 0x298) != *(int *)(in_r3 + 0x298));
  return CONCAT44(iVar3,uVar2);
}
