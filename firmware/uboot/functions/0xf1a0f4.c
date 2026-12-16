// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f1a0f4
// 地址：0xf1a0f4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f1a0f4(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = _DAT_00f97954;
  uVar2 = param_1 + _DAT_00f97954;
  if (param_1 < 0) {
    FUN_00f57fa0(uVar2,0,-param_1);
  }
  if ((uVar2 < _DAT_00f9798c) || (_DAT_00f97984 < uVar2)) {
    return -1;
  }
  _DAT_00f97954 = uVar2;
  return iVar1;
}
