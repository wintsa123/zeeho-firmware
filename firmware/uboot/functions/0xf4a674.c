// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f1a278，使用字符串 "yaffs: Releasing unmanaged temp buffer "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f4a674
// 地址：0xf4a674
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4a674(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  *(int *)(param_1 + 0xde4) = *(int *)(param_1 + 0xde4) + -1;
  iVar2 = 0;
  iVar1 = param_1;
  do {
    if (*(int *)(iVar1 + 0xdb0) == param_2) {
      *(undefined4 *)(param_1 + iVar2 * 8 + 0xdb4) = 0;
      return;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 8;
  } while (iVar2 != 6);
  if (param_2 == 0) {
    return;
  }
  if ((_DAT_00f999e0 & 0x400) != 0) {
    FUN_00f19ce4("yaffs: Releasing unmanaged temp buffer\n");
  }
  FUN_00f1a278(param_2);
  *(int *)(param_1 + 0xdec) = *(int *)(param_1 + 0xdec) + 1;
  return;
}
