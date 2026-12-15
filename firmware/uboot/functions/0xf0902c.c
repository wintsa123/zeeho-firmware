// 功能：处理 reset 命令，输出重启提示后进入处理器复位流程。
// 名称：FUN_00f0902c
// 地址：0xf0902c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0902c(void)

{
  FUN_00f19c9c("resetting ...\n");
  FUN_00f08fe4(8,1);
  FUN_00f5825c(50000);
  FUN_00f08db0();
  FUN_00f05990(0);
  return 0;
}
