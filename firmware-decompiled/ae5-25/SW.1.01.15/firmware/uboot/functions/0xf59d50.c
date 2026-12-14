// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e48、FUN_00f59ddc，根据条件分支处理。
// 名称：FUN_00f59d50
// 地址：0xf59d50
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f59d50(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_4 == 0 && param_3 == 0) {
    FUN_00f58e48(8);
    return;
  }
  FUN_00f59ddc();
  return;
}
