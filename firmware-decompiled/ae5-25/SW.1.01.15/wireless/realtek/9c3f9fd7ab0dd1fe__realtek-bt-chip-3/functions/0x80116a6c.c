// 功能：功能未能确认。在进入 0x80116a74 的共用段前检查条件，读取 0x8012571e 的字节，按 v0 是否为零选择路径，在 0x80116a98 经 v0 转交处理。
// 名称：FUN_80116a6c
// 地址：0x80116a6c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x80116a74 的栈帧和返回段。
void FUN_80116a6c(void)

{
  ushort uVar1;

  if (*(char *)(iRam80116ab0 + 0x16e) == '\0') {
    return;
  }
  uVar1 = *puRam80116ab4 & 0xfdbf;
  if (*(char *)(iRam80116ab8 + 0x10) == '\0') {
    uVar1 = uVar1 | 0x240;
  }
  (*(code *)*puRam80116abc)(0x11c,uVar1);
  return;
}
