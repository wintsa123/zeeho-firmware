// 功能：功能未能确认；可见将 10 写入 *DAT_80113c88 的操作。
// 名称：FUN_80113c54
// 地址：0x80113c54
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113c54(void)

{
  undefined2 *puVar1;

  (*DAT_80113c84)();
  puVar1 = DAT_80113c88;
  *DAT_80113c88 = 10;
  puVar1[1] = 0x28;
  puVar1[2] = 0x50;
  puVar1[3] = 0x50;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  *(undefined2 *)(DAT_80113c8c + 0x16) = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}
