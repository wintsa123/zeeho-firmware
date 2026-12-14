// 功能：功能未能确认。向 0x8012fa87 写入字节，按 v0 是否为零选择路径，通过 0x80114424 的字面量 0x8004be19 转交处理。
// 名称：FUN_80114400
// 地址：0x80114400
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80114400(int param_1)

{
  int iVar1;

  iVar1 = (*pcRam80114424)();
  if (iVar1 == 0) {
    *(byte *)(iRam80114428 + 3) = (byte)(-(uint)*(byte *)(param_1 + 3) >> 0x1f);
  }
  return;
}
