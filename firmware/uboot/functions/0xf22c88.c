// 功能：读取 0x9c007900 的位 9–11、0x9c007900 的位 12–14，依次以字节写入输出指针。
// 名称：FUN_00f22c88
// 地址：0xf22c88
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22c88(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = DAT_00f22ca8;
  *param_1 = (char)((*(uint *)(DAT_00f22ca8 + 0x900) & 0xfff) >> 9);
  *param_2 = (char)((*(uint *)(iVar1 + 0x900) & 0x7fff) >> 0xc);
  return;
}
