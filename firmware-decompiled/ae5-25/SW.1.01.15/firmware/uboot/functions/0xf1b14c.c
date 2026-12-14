// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58b4c，操作全局量 DAT_00f72c08，根据条件分支处理，返回处理结果。
// 名称：FUN_00f1b14c
// 地址：0xf1b14c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f1b14c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  if ((param_3 == 0) || (param_3 == 2)) {
    DAT_00f72c08 = FUN_00f58b4c(param_2,0,0x10,param_4,param_4);
  }
  return 0;
}
