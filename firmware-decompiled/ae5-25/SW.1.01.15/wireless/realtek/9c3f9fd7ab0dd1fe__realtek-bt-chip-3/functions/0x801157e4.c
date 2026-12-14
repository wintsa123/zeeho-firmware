// 功能：以首字节索引 700 字节记录，记录状态为 0xf 且全局与记录条件允许时清零第三参数所指字节，返回是否命中。
// 名称：FUN_801157e4
// 地址：0x801157e4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined1 FUN_801157e4(byte *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = iRam8011582c + (uint)*param_1 * 700;
  uVar1 = 0;
  if ((((*(char *)(iVar2 + 0xb2) == '\x0f') && (1 < *(byte *)(iRam80115830 + 0x16e))) &&
      (uVar1 = 0, *(char *)(iRam80115834 + 0x10) != '\0')) &&
     (uVar1 = 0,
     (*(char *)(iRam80115830 + 0x171) == '\0' && *pcRam80115838 == '\0') &&
     *(char *)(iVar2 + 0xc1) == '\0')) {
    *param_3 = 0;
    uVar1 = 1;
  }
  return uVar1;
}
