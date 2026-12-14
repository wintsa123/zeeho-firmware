// 功能：从 0x9c007a00 的低字节和次低字节分别右移指定下标，取最低位写入两个输出字节。
// 名称：FUN_00f239a8
// 地址：0xf239a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f239a8(uint param_1,byte *param_2,byte *param_3)

{
  int iVar1;

  iVar1 = DAT_00f239d8;
  *param_2 = (byte)((int)(*(uint *)(DAT_00f239d8 + 0xa00) & 0xff) >> (param_1 & 0xff)) & 1;
  *param_3 = (byte)((int)((*(uint *)(iVar1 + 0xa00) & 0xffff) >> 8) >> (param_1 & 0xff)) & 1;
  return;
}
