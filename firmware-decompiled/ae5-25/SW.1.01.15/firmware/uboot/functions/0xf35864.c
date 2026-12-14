// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f35484、FUN_00f354d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f35864
// 地址：0xf35864
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f35864(int param_1)

{
  int iVar1;
  undefined1 auStack_2c [32];

  FUN_00f35484();
  *(undefined1 *)(param_1 + 0x124) = 1;
  iVar1 = FUN_00f354d0(param_1,auStack_2c,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (-1 < *(int *)(param_1 + 0x128)) {
    iVar1 = FUN_00f354d0(param_1,auStack_2c,1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (-1 < *(int *)(param_1 + 0x128)) {
      return -0x14;
    }
  }
  return 0;
}
