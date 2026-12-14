// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x17c、0x16a。
// 名称：FUN_801170d8
// 地址：0x801170d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801170d8(void)

{
  int iVar1;
  undefined2 *puVar2;

  puVar2 = puRam80117114;
  iVar1 = iRam80117110;
  *puRam80117114 = *(undefined2 *)(iRam80117110 + 0x18);
  puVar2[1] = *(undefined2 *)(iVar1 + 0x1a);
  puVar2[2] = *(undefined2 *)(iVar1 + 0x1c);
  puVar2[3] = *(undefined2 *)(iVar1 + 0x1e);
  *(undefined4 *)(iVar1 + 0x18) = uRam80117118;
  *(undefined4 *)(iVar1 + 0x1c) = uRam8011711c;
  *(undefined1 *)(iVar1 + 0x17c) = 1;
  (*pcRam80117120)(*(undefined1 *)(iVar1 + 0x16a));
  return;
}
