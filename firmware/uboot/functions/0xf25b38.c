// 功能：读取 0x9c150048 的位 12–13，以字节写入输出指针。
// 名称：FUN_00f25b38
// 地址：0xf25b38
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25b38(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f25b4c + 0x48) & 0x3fff) >> 0xc);
  return;
}
