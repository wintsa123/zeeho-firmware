// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da20ea、FUN_ram_02da4f2a、FUN_ram_02da4d94，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02da3da0
// 地址：0x2da3da0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da3da0(int param_1)

{
  undefined4 local_14;

  if (param_1 == 0) {
    local_14 = FUN_ram_02da20ea();
  }
  else if ((param_1 == 8) || (param_1 == 1)) {
    FUN_ram_02da4f2a(2,&local_14,1);
    param_1 = 1;
  }
  else {
    if (1 < param_1 - 2U) {
      return 0;
    }
    FUN_ram_02da4f2a(2,&local_14,param_1);
  }
  FUN_ram_02da4d94(1,local_14,param_1);
  return 0;
}
