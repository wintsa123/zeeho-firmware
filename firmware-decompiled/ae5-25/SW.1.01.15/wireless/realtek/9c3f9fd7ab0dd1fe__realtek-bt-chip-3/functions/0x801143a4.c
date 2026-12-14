// 功能：功能未能确认。向 0x8012fa8e 写入字节，比较 v0 与 1，通过 0x801143f4 的字面量 0x800096a0 转交处理。
// 名称：FUN_801143a4
// 地址：0x801143a4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801143a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  int iVar1;

  iVar1 = (*pcRam801143f4)(param_1 + 8,uRam801143f0,6);
  *(bool *)(iRam801143f8 + 10) = iVar1 == 0;
  (*pcRam801143fc)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
