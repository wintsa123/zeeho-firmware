// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，返回处理结果。
// 名称：FUN_ram_02d8b264
// 地址：0x2d8b264
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d8b264(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;

  local_14 = param_1;
  iVar1 = FUN_ram_02e6c046(&local_14,param_2,4);
  return iVar1 == 0;
}
