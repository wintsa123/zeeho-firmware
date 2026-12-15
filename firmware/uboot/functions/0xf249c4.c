// 功能：读取 0x9c008018 的位 12–15，以字节写入输出指针。
// 名称：FUN_00f249c4
// 地址：0xf249c4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f249c4(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f249dc + 0x1018) & 0xffff) >> 0xc);
  return;
}
