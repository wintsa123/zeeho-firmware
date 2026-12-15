// 功能：按首字节选择 700 字节记录。状态为 0xf 且其余使能条件成立时清零第三参数所指字节并返回 1，否则返回 0。
// 名称：FUN_80111d5c
// 地址：0x80111d5c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80111d5c(byte *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;

  iVar1 = (uint)*param_1 * 700 + iRam80111da0;
  if ((((*(char *)(iVar1 + 0xb2) == '\x0f') && (*(char *)(iVar1 + 0xc1) == '\0')) &&
      (*(char *)(iRam80111da4 + 0x171) == '\0')) &&
     (((1 < *(byte *)(iRam80111da4 + 0x16e) && (*(char *)(iRam80111da8 + 0x10) != '\0')) &&
      (*pcRam80111dac == '\0')))) {
    *param_3 = 0;
    return 1;
  }
  return 0;
}
