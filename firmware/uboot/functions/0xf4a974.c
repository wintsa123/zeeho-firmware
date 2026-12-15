// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f45c94、FUN_00f57fa0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4a974
// 地址：0xf4a974
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4a974(int param_1)

{
  int iVar1;

  iVar1 = FUN_00f45c94();
  if (iVar1 != 0) {
    FUN_00f57fa0(iVar1,0,*(undefined4 *)(param_1 + 0xb4));
    *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
  }
  *(undefined4 *)(param_1 + 0x114) = 0;
  return iVar1;
}
