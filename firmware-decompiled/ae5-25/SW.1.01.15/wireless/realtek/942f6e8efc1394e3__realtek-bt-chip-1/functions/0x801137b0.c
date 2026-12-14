// 功能：功能未能确认。读取 0x8012f814 的字节，写入 v1+0x0 指向的字节，按 a0 是否为零选择路径，通过 0x801137d8 的字面量 0x8000f761 转交处理。
// 名称：FUN_801137b0
// 地址：0x801137b0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801137b0(char param_1)

{
  undefined4 uVar1;

  uVar1 = uRam801137d4;
  if (*pcRam801137d0 != param_1) {
    *pcRam801137d0 = param_1;
    (*pcRam801137d8)(0x27,uVar1);
  }
  return;
}
