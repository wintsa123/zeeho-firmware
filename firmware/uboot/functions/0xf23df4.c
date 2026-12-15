// 功能：读取 0x9c007a88 的位 0–7、0x9c007a88 的位 8–15，依次以字节写入输出指针。
// 名称：FUN_00f23df4
// 地址：0xf23df4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23df4(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = DAT_00f23e10;
  *param_1 = (char)*(undefined4 *)(DAT_00f23e10 + 0xa88);
  *param_2 = (char)((uint)*(undefined4 *)(iVar1 + 0xa88) >> 8);
  return;
}
