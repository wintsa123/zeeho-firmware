// 功能：功能未能确认。比较 a1 与 1，通过 0x80119c28 的字面量 0x80119ba1 转交处理。
// 名称：FUN_80119bf4
// 地址：0x80119bf4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119bf4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    (*pcRam80119c28)(*(undefined4 *)(param_1 + 0x14),param_3);
  }
  (*pcRam80119c2c)(param_1,param_2,param_3,param_4);
  return;
}
