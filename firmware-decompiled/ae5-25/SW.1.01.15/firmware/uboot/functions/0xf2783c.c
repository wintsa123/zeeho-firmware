// 功能：把输入低字节按顺序写入配置区 0xf72de4 +0x6。
// 名称：FUN_00f2783c
// 地址：0xf2783c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2783c(undefined1 param_1)

{
  *(undefined1 *)(DAT_00f27848 + 6) = param_1;
  return;
}
