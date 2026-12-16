// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x200。
// 名称：FUN_80112ce8
// 地址：0x80112ce8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80112ce8(void)

{
  byte bVar1;
  int iVar2;

  iVar2 = (*(code *)*puRam80112d28)();
  bVar1 = 0;
  if ((iVar2 == 0) || (bVar1 = *pbRam80112d2c + 1, *pbRam80112d2c < 10)) {
    *pbRam80112d2c = bVar1;
  }
  else {
    iVar2 = (*pcRam80112d30)();
    if ((iVar2 == 1) && (iVar2 = (*pcRam80112d34)(0x200), iVar2 != 0)) {
      (*pcRam80112d38)();
    }
  }
  return;
}
