// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80112dda，根据条件分支处理，返回处理结果。
// 名称：FUN_80112dbc
// 地址：0x80112dbc
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined1 FUN_80112dbc(void)

{
  undefined1 *puVar1;
  int iVar2;

  puVar1 = puRam80112dec;
  if (*pcRam80112de8 == '\0') {
    iVar2 = (*pcRam80112df0)(2);
    *puVar1 = 0;
    if (iVar2 == 0) goto LAB_80112dda;
  }
  *puVar1 = 1;
LAB_80112dda:
  return *puRam80112dec;
}
