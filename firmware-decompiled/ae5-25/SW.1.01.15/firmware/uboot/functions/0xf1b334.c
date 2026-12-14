// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f57820，使用字符串 "%d Bytes ="，并访问全局量 DAT_00f61c7c。
// 名称：FUN_00f1b334
// 地址：0xf1b334
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1b334(undefined4 param_1)

{
  FUN_00f19ce4("%d Bytes = ",param_1);
  FUN_00f57820(param_1,0,&DAT_00f61c7c);
  return;
}
