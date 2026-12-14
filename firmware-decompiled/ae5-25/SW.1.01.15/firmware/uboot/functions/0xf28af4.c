// 功能：把输入低字节按顺序写入配置区 0xf72de4 +0x89。
// 名称：FUN_00f28af4
// 地址：0xf28af4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f28af4(undefined1 param_1)

{
  *(undefined1 *)(DAT_00f28b00 + 0x89) = param_1;
  return;
}
