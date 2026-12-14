// 功能：功能未能确认。读取 0x801204d4 的字，写入 v1+0x0 指向的字节，比较 v0 与 10，通过 0x80112d30 的字面量 0x80112ca5 转交处理。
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
