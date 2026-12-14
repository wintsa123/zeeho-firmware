// 功能：读取 0x9c007884 的位 3、0x9c007884 的位 4，依次以字节写入输出指针。
// 名称：FUN_00f2255c
// 地址：0xf2255c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2255c(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = DAT_00f2257c;
  *param_1 = (char)((*(uint *)(DAT_00f2257c + 0x884) & 0xf) >> 3);
  *param_2 = (char)((*(uint *)(iVar1 + 0x884) & 0x1f) >> 4);
  return;
}
