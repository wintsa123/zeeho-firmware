// 功能：按下标访问 0xf72df8 起的 20 字节记录，保留首字节高四位，设置低四位和偏移 4 至 16 的四个整字。
// 名称：FUN_00f27740
// 地址：0xf27740
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f27740(int param_1,byte param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;

  iVar1 = param_1 * 0x14 + DAT_00f27778;
  *(undefined4 *)(iVar1 + 0x1c) = param_4;
  *(undefined4 *)(iVar1 + 0x20) = param_5;
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xf0 | param_2 & 0xf;
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  *(undefined4 *)(iVar1 + 0x24) = param_6;
  return;
}
