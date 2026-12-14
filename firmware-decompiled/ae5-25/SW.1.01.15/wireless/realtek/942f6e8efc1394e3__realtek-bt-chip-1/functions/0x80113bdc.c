// 功能：功能未能确认。读取 0x8012d7b4 的字节，按 v0 是否为零选择路径，通过 0x80113c3c 的字面量 0x8008a8f1 转交处理。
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
