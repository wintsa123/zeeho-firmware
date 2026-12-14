// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_80113bdc
// 地址：0x80113bdc
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113bdc(void)

{
  int iVar1;
  code *pcVar2;

  if (*(char *)(iRam80113c2c + 0x10) == '\0') {
    pcVar2 = pcRam80113c34;
  }
  else {
    pcVar2 = pcRam80113c30;
  }
  (*pcVar2)(0x10);
  iVar1 = iRam80113c2c;
  (*(code *)*puRam80113c38)(400,0);
  (*pcRam80113c3c)(*(undefined2 *)(iVar1 + 8));
  (*pcRam80113c40)();
  (*pcRam80113c44)();
  (*pcRam80113c4c)(0x27,uRam80113c48);
  (*pcRam80113c50)(*(undefined2 *)(iVar1 + 10));
  return;
}
