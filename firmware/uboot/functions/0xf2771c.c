// 功能：把输入低字节按顺序写入配置区 0xf72de4 +0x5。
// 名称：FUN_00f2771c
// 地址：0xf2771c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2771c(undefined1 param_1)

{
  *(undefined1 *)(DAT_00f27728 + 5) = param_1;
  return;
}
