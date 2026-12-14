// 功能：功能未能确认。向 0x8012ddf0 写入半字，向 0x8012de16 写入半字，通过 0x80119d90 的字面量 0x800882ad 转交处理。
// 名称：FUN_80119d60
// 地址：0x80119d60
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119d60(void)

{
  undefined2 *puVar1;

  (*pcRam80119d90)();
  puVar1 = puRam80119d94;
  *puRam80119d94 = 10;
  puVar1[1] = 0x28;
  puVar1[2] = 0x50;
  puVar1[3] = 0x50;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  *(undefined2 *)(iRam80119d98 + 0x16) = 0;
  return;
}
