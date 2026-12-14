// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f1deb8、FUN_00f57d7c、FUN_00f2fb3c，使用字符串 "Error:"。
// 名称：FUN_00f2ffa8
// 地址：0xf2ffa8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f2ffa8(undefined4 param_1)

{
  undefined4 local_54;
  undefined1 auStack_50 [68];

  FUN_00f57fa0(auStack_50,0,0x40);
  FUN_00f1deb8(&local_54);
  FUN_00f57d7c(auStack_50,param_1);
  FUN_00f2fb3c(local_54,0,0,0xff7faf00,"Error:");
  FUN_00f2fb3c(local_54,0x160,0,0xff7faf00,auStack_50);
  return;
}
