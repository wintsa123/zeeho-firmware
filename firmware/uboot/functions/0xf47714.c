// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a278、FUN_00f46ff4、FUN_00f19ce4，使用字符串 "yaffs: checkpoint byte count %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f47714
// 地址：0xf47714
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f47714(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 0xf0) == 0) {
    iVar2 = *(int *)(param_1 + 0x104);
    if (iVar2 != 0) {
      iVar4 = *(int *)(param_1 + 0xf4);
      for (iVar1 = 0; (iVar1 < iVar4 && (iVar3 = *(int *)(iVar2 + iVar1 * 4), -1 < iVar3));
          iVar1 = iVar1 + 1) {
        if ((*(int *)(param_1 + 0xd0) <= iVar3) &&
           (((iVar3 <= *(int *)(param_1 + 0xd4) &&
             (iVar3 = *(int *)(param_1 + 0x118) + (iVar3 - *(int *)(param_1 + 0xd0)) * 8, iVar3 != 0
             )) && (*(byte *)(iVar3 + 2) >> 4 == 3)))) {
          *(byte *)(iVar3 + 2) = *(byte *)(iVar3 + 2) & 0xf | 0x70;
        }
      }
      FUN_00f1a278();
      *(undefined4 *)(param_1 + 0x104) = 0;
    }
  }
  else if (*(int *)(param_1 + 0xe8) != 0) {
    FUN_00f46ff4();
  }
  *(int *)(param_1 + 0xd4c) =
       *(int *)(param_1 + 0xd4c) - *(int *)(param_1 + 0xc) * *(int *)(param_1 + 0xf4);
  iVar2 = *(int *)(param_1 + 0x128);
  *(int *)(param_1 + 0x128) = iVar2 - *(int *)(param_1 + 0xf4);
  if ((_DAT_00f999e0 & 0x8000) != 0) {
    FUN_00f19ce4("yaffs: checkpoint byte count %d\n",*(undefined4 *)(param_1 + 0xe4),iVar2,
                 _DAT_00f999e0,param_4);
  }
  if (*(int *)(param_1 + 0xec) == 0) {
    return 0;
  }
  FUN_00f1a278();
  *(undefined4 *)(param_1 + 0xec) = 0;
  return 1;
}
