// 功能：读取 0x9c007ad4 的位 0–10，以半字写入输出指针。
// 名称：FUN_00f24218
// 地址：0xf24218
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24218(ushort *param_1)

{
  *param_1 = (ushort)*(undefined4 *)(DAT_00f2422c + 0xad4) & 0x7ff;
  return;
}
