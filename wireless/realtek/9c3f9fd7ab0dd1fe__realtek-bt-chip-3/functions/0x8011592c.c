// 功能：检查状态字节中 0x1c 掩码是否等于 4，通过时向回调传入 0xff，按结果继续更新。
// 名称：FUN_8011592c
// 地址：0x8011592c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x80115938 的栈帧和返回段。
undefined4 FUN_8011592c(void)

{
  undefined4 uVar1;

  if ((*(byte *)(iRam80115968 + 1) & 0x1c) == 4) {
    uVar1 = (*pcRam8011596c)(0xff);
    (*pcRam80115974)(1,0xfa,0x337f,30000,1,uRam80115970,uVar1);
    return 0;
  }
  return 0;
}
