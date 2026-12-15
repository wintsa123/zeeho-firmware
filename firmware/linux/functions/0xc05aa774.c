// 功能：删除 MTD 的所有分区：持锁遍历分区列表，逐个 del_mtd_device 并 kfree，然后清空链表。
// 名称：del_mtd_partitions
// 地址：0xc05aa774
// 组件：Linux
// 反编译器：Ghidra 12.2

int del_mtd_partitions(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  mutex_lock(&DAT_c0822e58);
  if ((int **)DAT_c0822e64 == &DAT_c0822e64) {
    iVar3 = 0;
  }
  else {
    iVar5 = 0;
    piVar4 = (int *)*DAT_c0822e64;
    piVar2 = DAT_c0822e64;
    do {
      piVar1 = piVar4;
      iVar3 = iVar5;
      if ((piVar2[-4] == param_1) && (iVar3 = del_mtd_device(piVar2 + -0x92), -1 < iVar3)) {
        iVar3 = *piVar2;
        piVar4 = (int *)piVar2[1];
        *(int **)(iVar3 + 4) = piVar4;
        *piVar4 = iVar3;
        *piVar2 = 0x100;
        piVar2[1] = 0x200;
        kfree(piVar2[-0x84]);
        kfree(piVar2 + -0x92);
        iVar3 = iVar5;
      }
      iVar5 = iVar3;
      piVar4 = (int *)*piVar1;
      piVar2 = piVar1;
    } while ((int **)piVar1 != &DAT_c0822e64);
  }
  mutex_unlock(&DAT_c0822e58);
  return iVar3;
}
