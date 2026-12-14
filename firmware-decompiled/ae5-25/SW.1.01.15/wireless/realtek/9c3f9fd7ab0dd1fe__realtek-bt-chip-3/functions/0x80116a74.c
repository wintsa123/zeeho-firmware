// 功能：功能未能确认。读取 0x8012de10 的字节，按 a0 是否为零选择路径，在 0x80116a98 经 v0 转交处理。
// 名称：FUN_80116a74
// 地址：0x80116a74
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80116a74(void)

{
  ushort uVar1;

  uVar1 = *puRam80116ab4 & 0xfdbf;
  if (*(char *)(iRam80116ab8 + 0x10) == '\0') {
    uVar1 = uVar1 | 0x240;
  }
  (*(code *)*puRam80116abc)(0x11c,uVar1);
  return;
}
