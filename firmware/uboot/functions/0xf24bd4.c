// 功能：读取 0x9c008024 的位 13，以字节写入输出指针。
// 名称：FUN_00f24bd4
// 地址：0xf24bd4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24bd4(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f24bec + 0x1024) & 0x3fff) >> 0xd);
  return;
}
