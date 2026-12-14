// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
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
