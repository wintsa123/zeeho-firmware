// 功能：功能未能确认。读写 0xb5000030 的字，按 v1 是否为零选择路径，通过 0x80113fcc 的字面量 0x800094e4 转交处理。
// 名称：FUN_80113f80
// 地址：0x80113f80
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113f80(void)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = (*pcRam80113fcc)();
  uVar2 = 0;
  if ((*puRam80113fd0 & 4) != 0) {
    uVar2 = *puRam80113fd4;
  }
  *puRam80113fd4 = 0;
  *puRam80113fd8 = uVar2 & 0xffff0000 | *puRam80113fd8 & 0xffff;
  (*pcRam80113fdc)(0);
  (*pcRam80113fe0)(uVar1);
  return;
}
