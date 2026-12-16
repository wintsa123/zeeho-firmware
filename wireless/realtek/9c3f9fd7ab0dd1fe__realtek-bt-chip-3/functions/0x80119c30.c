// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_80119c30
// 地址：0x80119c30
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined1 FUN_80119c30(void)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;

  puVar1 = puRam80119c60;
  if (*pcRam80119c5c == '\0') {
    iVar3 = (*pcRam80119c64)(2);
    bVar2 = iVar3 != 0;
  }
  else {
    bVar2 = true;
  }
  *puVar1 = bVar2;
  return *puVar1;
}
