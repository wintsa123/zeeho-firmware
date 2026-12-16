// 功能：从 0xf72df8 起的 20 字节记录按下标输出首字节高四位和后续三个字节。
// 名称：FUN_00f277fc
// 地址：0xf277fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f277fc(int param_1,byte *param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined1 *param_5)

{
  int iVar1;

  iVar1 = param_1 * 0x14 + DAT_00f27838;
  *param_2 = *(byte *)(iVar1 + 0x14) >> 4;
  *param_3 = *(undefined1 *)(iVar1 + 0x15);
  *param_4 = *(undefined1 *)(iVar1 + 0x16);
  *param_5 = *(undefined1 *)(iVar1 + 0x17);
  return;
}
