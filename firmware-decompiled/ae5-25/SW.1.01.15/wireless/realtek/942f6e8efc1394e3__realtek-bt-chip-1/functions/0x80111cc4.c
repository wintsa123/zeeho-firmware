// 功能：功能未能确认。读取 0x80126b3a 的字节，写入 a0+0x10 指向的字节，按 v0 是否为零选择路径，在 0x80111d0e 经 v0 转交处理。
// 名称：FUN_80111cc4
// 地址：0x80111cc4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80111cc4(void)

{
  byte bVar1;
  byte bVar2;
  undefined2 uStack_10;

  if (*(char *)(iRam80111d18 + 0x16e) != '\0') {
    bVar1 = (byte)*puRam80111d1c;
    bVar2 = (byte)((ushort)*puRam80111d1c >> 8);
    if (*(char *)(iRam80111d20 + 0x10) == '\0') {
      bVar1 = bVar1 | 0x40;
      bVar2 = bVar2 | 2;
    }
    else {
      bVar1 = bVar1 & 0xbf;
      bVar2 = bVar2 & 0xfd;
    }
    uStack_10 = CONCAT11(bVar2,bVar1);
    (*(code *)*puRam80111d24)(0x11c,uStack_10);
  }
  return;
}
