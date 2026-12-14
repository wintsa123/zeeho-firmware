// 功能：把输入低字节按顺序写入配置区 0xf72de4 +0x10。
// 名称：FUN_00f276d4
// 地址：0xf276d4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f276d4(undefined1 param_1)

{
  *(undefined1 *)(DAT_00f276e0 + 0x10) = param_1;
  return;
}
