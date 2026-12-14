// 功能：按下标访问 0xf72df8 起的 20 字节记录，设置首字节高四位及后续三个字节，保留低四位。
// 名称：FUN_00f277c8
// 地址：0xf277c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f277c8(int param_1,char param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5)

{
  int iVar1;

  iVar1 = param_1 * 0x14 + DAT_00f277f8;
  *(undefined1 *)(iVar1 + 0x16) = param_4;
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xf | param_2 << 4;
  *(undefined1 *)(iVar1 + 0x15) = param_3;
  *(undefined1 *)(iVar1 + 0x17) = param_5;
  return;
}
