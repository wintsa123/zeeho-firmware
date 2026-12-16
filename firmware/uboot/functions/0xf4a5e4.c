// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f1a4a8，使用字符串 "yaffs: Out of temp buffers "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f4a5e4
// 地址：0xf4a5e4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f4a5e4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0xde4) + 1;
  *(int *)(param_1 + 0xde4) = iVar2;
  if (*(int *)(param_1 + 0xde0) < iVar2) {
    *(int *)(param_1 + 0xde0) = iVar2;
  }
  iVar3 = 0;
  iVar2 = param_1;
  do {
    if (*(int *)(iVar2 + 0xdb4) == 0) {
      param_1 = param_1 + iVar3 * 8;
      *(undefined4 *)(param_1 + 0xdb4) = 1;
      return *(undefined4 *)(param_1 + 0xdb0);
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 8;
  } while (iVar3 != 6);
  if ((_DAT_00f999e0 & 0x400) != 0) {
    FUN_00f19ce4("yaffs: Out of temp buffers\n");
  }
  *(int *)(param_1 + 0xde8) = *(int *)(param_1 + 0xde8) + 1;
  uVar1 = FUN_00f1a4a8(*(undefined4 *)(param_1 + 0xa4));
  return uVar1;
}
