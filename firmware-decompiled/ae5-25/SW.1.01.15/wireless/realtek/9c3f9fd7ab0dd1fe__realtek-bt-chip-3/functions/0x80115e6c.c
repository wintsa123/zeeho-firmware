// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_80115e6c
// 地址：0x80115e6c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80115e6c(void)

{
  int iVar1;

  if (((*pbRam80115ea4 & 1) != 0) && (*(int *)(pbRam80115ea4 + 8) != 0)) {
    (*pcRam80115ea8)();
  }
  iVar1 = iRam80115eac;
  if (*(char *)(iRam80115eac + 3) != '\0') {
    (*pcRam80115eb0)(*(undefined1 *)(iRam80115eac + 2));
    *(bool *)(iVar1 + 2) = *(char *)(iVar1 + 2) == '\0';
  }
  return;
}
