// 功能：把输入低字节按顺序写入配置区 0xf72de4 +0x8a。
// 名称：FUN_00f28b18
// 地址：0xf28b18
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f28b18(undefined1 param_1)

{
  *(undefined1 *)(DAT_00f28b24 + 0x8a) = param_1;
  return;
}
