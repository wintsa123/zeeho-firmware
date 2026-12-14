// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f473ec，返回处理结果。
// 名称：FUN_00f52d14
// 地址：0xf52d14
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f52d14(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  uint local_14;

  FUN_00f57fa0(&local_20,0,0x10);
  local_14 = (uint)(param_2 != 0);
  local_20 = 0x10;
  uStack_1c = 0x5941ff53;
  local_18 = 6;
  iVar1 = FUN_00f473ec(param_1,&local_20);
  return iVar1 == 0x10;
}
