// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1dc74、FUN_00f1de08，读写参数对象字段。
// 名称：FUN_00f1deb8
// 地址：0xf1deb8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f1deb8(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00f1dc74();
  iVar2 = FUN_00f1de08();
  *param_1 = _DAT_00f97a4c * iVar2 + iVar1;
  return;
}
