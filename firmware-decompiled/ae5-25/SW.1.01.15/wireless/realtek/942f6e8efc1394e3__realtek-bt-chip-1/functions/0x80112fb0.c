// 功能：功能未能确认。比较 v0 与 4，通过 0x80112fe0 的字面量 0x80112f05 转交处理。
// 名称：FUN_80112fb0
// 地址：0x80112fb0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80112fb0(uint param_1,char param_2)

{
  param_1 = param_1 & 0xff;
  if ((param_1 < 4) && (*(char *)(iRam80112fdc + param_1) == '\x01')) {
    (*pcRam80112fe0)(param_1,(int)param_2);
  }
  return;
}
