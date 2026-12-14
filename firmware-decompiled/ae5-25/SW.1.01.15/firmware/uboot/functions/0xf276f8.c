// 功能：把输入低字节按顺序写入配置区 0xf72de4 +0x4。
// 名称：FUN_00f276f8
// 地址：0xf276f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f276f8(undefined1 param_1)

{
  *(undefined1 *)(DAT_00f27704 + 4) = param_1;
  return;
}
