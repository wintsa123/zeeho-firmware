// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e69540，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e697b8
// 地址：0x2e697b8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e697b8(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x30) = 0;
  if (param_2 != 0) {
    param_2 = param_2 + 0x1c;
  }
  FUN_ram_02e69540(param_1,param_2);
  return;
}
