// 功能：功能未能确认。读取 0x80120710 的字，写入 v0+0x0 指向的半字，比较 v1 与 1，通过 0x80119798 的字面量 0x8000f261 转交处理。
// 名称：FUN_80119716
// 地址：0x80119716
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119716(int param_1)

{
  int in_v0;
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(in_v0 + 4);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(char *)(param_1 + 3) == '\x01') {
    (*(code *)*puRam8011979c)(uVar1 >> 8 & 1,(int)uVar1 >> 1 & 0x3fU | 0x40,1,uVar2 & 0xffff);
  }
  else if (*(char *)(param_1 + 3) == '\x03') {
    *(short *)((uVar1 & 0xffff) + iRam801197a8) = (short)uVar2;
  }
  else {
    (*pcRam80119798)();
  }
  (*pcRam801197a4)(2,0xfe,0x185b,0x2f25,2,uRam801197a0,*(undefined1 *)(param_1 + 3),uVar2);
  return;
}
