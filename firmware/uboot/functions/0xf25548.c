// 功能：读取 0x9c150028 的位 0–5、0x9c150028 的位 8–23，依次以字节、半字写入输出指针。
// 名称：FUN_00f25548
// 地址：0xf25548
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25548(byte *param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = DAT_00f25568;
  *param_1 = (byte)*(undefined4 *)(DAT_00f25568 + 0x28) & 0x3f;
  *param_2 = (short)((uint)*(undefined4 *)(iVar1 + 0x28) >> 8);
  return;
}
