// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a6、0x220、0x10b。
// 名称：FUN_80113090
// 地址：0x80113090
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113090(void)

{
  (*(code *)*puRam801130d8)(0x1a6,0x220);
  if (*(char *)(iRam801130dc + 0x10b) == '\0') {
    (*pcRam801130e8)(5,0xfe,0x615,0x23ac,1,uRam801130e4,*puRam801130e0);
  }
  return;
}
