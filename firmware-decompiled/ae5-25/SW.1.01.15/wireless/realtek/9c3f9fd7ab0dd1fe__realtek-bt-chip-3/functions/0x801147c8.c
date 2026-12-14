// 功能：功能未能确认。比较 v0 与 2，通过 0x80114808 的字面量 0x8000c37d 转交处理。
// 名称：FUN_801147c8
// 地址：0x801147c8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_801147c8(undefined4 param_1,byte *param_2)

{
  undefined4 uVar1;

  (*pcRam80114808)(0x400);
  uVar1 = 0;
  if (*param_2 != 2) {
    uVar1 = uRam8011480c;
  }
  (*pcRam80114810)(0x400,uVar1);
  if (*param_2 < 2) {
    (*pcRam80114814)(10,-(uint)*param_2 >> 0x1f);
  }
  return 1;
}
