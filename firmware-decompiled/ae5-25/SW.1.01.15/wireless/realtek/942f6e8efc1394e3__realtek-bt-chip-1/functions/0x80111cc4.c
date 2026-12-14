// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x16e、0x11c。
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
