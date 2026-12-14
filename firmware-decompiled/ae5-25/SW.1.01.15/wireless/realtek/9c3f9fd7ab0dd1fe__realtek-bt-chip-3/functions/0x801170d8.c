// 功能：功能未能确认。向 0x8012fa60 写入半字，向 0x8012572c 写入字节，通过 0x80117120 的字面量 0x8003dd1d 转交处理。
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
