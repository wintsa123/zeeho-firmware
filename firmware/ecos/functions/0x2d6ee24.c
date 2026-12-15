// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6d020，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d6ee24
// 地址：0x2d6ee24
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6ee24(uint *param_1)

{
  int iVar1;
  byte local_11;

  local_11 = 0;
  if (param_1 == (uint *)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = FUN_ram_02d6d020(&local_11);
    if (iVar1 == 0) {
      *param_1 = (uint)local_11;
      return 0;
    }
  }
  return iVar1;
}
