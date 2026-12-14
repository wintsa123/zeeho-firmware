// 功能：功能未能确认。读写 0x8012d7a8 的半字，向 0x8012d7c0 写入半字，按 v0 是否为零选择路径，通过 0x80113bc0 的字面量 0x8008abc9 转交处理。
// 名称：FUN_80113b20
// 地址：0x80113b20
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113b20(void)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  bool bStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_18;

  uVar1 = (*pcRam80113bc0)();
  bStack_1c = false;
  if ((uVar1 & 1) != 0) {
    bStack_1c = *(int *)(iRam80113bc4 + 4) != 0;
    if (bStack_1c) {
      *(undefined2 *)(iRam80113bc4 + 6) = *(undefined2 *)(iRam80113bc4 + 4);
    }
    *(undefined2 *)(iRam80113bc4 + 4) = 0;
  }
  uStack_18 = (*pcRam80113bc8)(uVar1);
  iVar2 = iRam80113bc4;
  uStack_1b = (uVar1 & 4) != 0;
  if ((bool)uStack_1b) {
    *(undefined1 *)(iRam80113bc4 + 0x41) = 0;
    *(undefined2 *)(iVar2 + 0x1a) = 0xffff;
  }
  iVar2 = iRam80113bc4;
  uStack_1a = (uVar1 & 8) != 0;
  if ((bool)uStack_1a) {
    *(undefined1 *)(iRam80113bc4 + 0x42) = 0;
    *(undefined2 *)(iVar2 + 0x1c) = 0xffff;
  }
  (*pcRam80113bcc)(auStack_20);
  iVar2 = (*pcRam80113bd0)(auStack_20);
  (*pcRam80113bd4)(auStack_20);
  if (iVar2 != 0) {
    (*pcRam80113bd8)(0x27,iVar2);
  }
  return;
}
