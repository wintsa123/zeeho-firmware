// 功能：读取 0x9c008024 的位 0，以字节写入输出指针。
// 名称：FUN_00f24e8c
// 地址：0xf24e8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24e8c(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f24ea4 + 0x1024) & 1;
  return;
}
