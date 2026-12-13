// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x17c 处的操作。
// 名称：FUN_801170d8
// 地址：0x801170d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801170d8(void)

{
  int iVar1;
  undefined2 *puVar2;

  puVar2 = DAT_80117114;
  iVar1 = DAT_80117110;
  *DAT_80117114 = *(undefined2 *)(DAT_80117110 + 0x18);
  puVar2[1] = *(undefined2 *)(iVar1 + 0x1a);
  puVar2[2] = *(undefined2 *)(iVar1 + 0x1c);
  puVar2[3] = *(undefined2 *)(iVar1 + 0x1e);
  *(undefined4 *)(iVar1 + 0x18) = DAT_80117118;
  *(undefined4 *)(iVar1 + 0x1c) = DAT_8011711c;
  *(undefined1 *)(iVar1 + 0x17c) = 1;
  (*DAT_80117120)(*(undefined1 *)(iVar1 + 0x16a));
                    /* WARNING: Treating indirect jump as return */
  return;
}
