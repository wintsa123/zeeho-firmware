// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5520a、FUN_ram_02d5523e、FUN_ram_02d551a4，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d563ee
// 地址：0x2d563ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d563ee(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char local_15;
  undefined2 local_14;
  undefined2 local_12;

  local_15 = '\0';
  FUN_ram_02d5520a(param_2,&local_15);
  if ((local_15 == '\x01') || (param_4 != 1)) {
    return 0xffffffff;
  }
  local_14 = 0;
  local_12 = 0;
  FUN_ram_02d5523e(param_2,&local_14);
  FUN_ram_02d5523e(param_3,&local_12);
  FUN_ram_02d551a4(param_2,local_12);
  FUN_ram_02d551a4(param_3,local_14);
  return 0;
}
