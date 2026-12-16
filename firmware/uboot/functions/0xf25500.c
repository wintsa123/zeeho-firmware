// 功能：读取 0x9c150024 的位 0–5、0x9c150024 的位 8–15、0x9c150024 的位 16–23，依次以字节写入输出指针。
// 名称：FUN_00f25500
// 地址：0xf25500
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25500(byte *param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;

  iVar1 = DAT_00f2552c;
  *param_1 = (byte)*(undefined4 *)(DAT_00f2552c + 0x24) & 0x3f;
  *param_2 = (char)((uint)*(undefined4 *)(iVar1 + 0x24) >> 8);
  *param_3 = (char)((uint)*(undefined4 *)(iVar1 + 0x24) >> 0x10);
  return;
}
