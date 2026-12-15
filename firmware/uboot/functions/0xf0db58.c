// 功能：处理 version 命令，输出固件内的 U-Boot、编译器与链接器版本字符串。
// 名称：FUN_00f0db58
// 地址：0xf0db58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0db58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00f19ce4(&DAT_00f6244c,"U-Boot 2014.04 (Aug 11 2026 - 15:21:42)",param_3,param_4,param_4);
  FUN_00f19c9c(
              "arm-none-linux-gnueabi-gcc (Sourcery CodeBench Lite 2014.05-29) 4.8.3 20140320 (prerelease)\n"
              );
  FUN_00f19c9c("GNU ld (Sourcery CodeBench Lite 2014.05-29) 2.24.51.20140217\n");
  return 0;
}
