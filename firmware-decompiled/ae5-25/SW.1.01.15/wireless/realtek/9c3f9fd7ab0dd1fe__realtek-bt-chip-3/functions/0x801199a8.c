// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a6、0x2a0、0x10b。
// 名称：FUN_801199a8
// 地址：0x801199a8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801199a8(void)

{
  (*(code *)*puRam801199f0)(0x1a6,0x2a0);
  if (*(char *)(iRam801199f4 + 0x10b) == '\0') {
    (*pcRam80119a00)(5,0xfe,0x8dc,0x23ac,1,uRam801199fc,*puRam801199f8);
  }
  return;
}
