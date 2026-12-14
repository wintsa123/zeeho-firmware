// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4d834、FUN_00f19ce4，使用字符串 "yaffs: yaffs tragedy: no space during cache w…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f4d990
// 地址：0xf4d990
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4d990(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(iVar8 + 0x20);
  if (0 < iVar4) {
    iVar2 = 0;
    iVar7 = -99;
    do {
      piVar5 = *(int **)(iVar8 + 0xd90);
      piVar6 = (int *)0x0;
      piVar3 = piVar5 + iVar4 * 7;
      do {
        if (((*piVar5 == param_1) && (piVar5[3] != 0)) &&
           ((piVar6 == (int *)0x0 || (piVar5[1] < iVar7)))) {
          piVar6 = piVar5;
          iVar7 = piVar5[1];
        }
        piVar5 = piVar5 + 7;
      } while (piVar5 != piVar3);
      if ((piVar6 != (int *)0x0) && (piVar6[5] == 0)) {
        iVar2 = FUN_00f4d834(*piVar6,piVar6[1],piVar6[6],piVar6[4],1,param_2);
        piVar6[3] = 0;
        *piVar6 = 0;
      }
      iVar1 = 0;
      if (piVar6 != (int *)0x0) {
        iVar1 = iVar2;
      }
    } while ((piVar6 != (int *)0x0 && iVar2 != 0) && -1 < iVar1);
    if ((piVar6 != (int *)0x0) && ((_DAT_00f999e0 & 0x40000000) != 0)) {
      FUN_00f19ce4("yaffs: yaffs tragedy: no space during cache write\n");
      return;
    }
  }
  return;
}
