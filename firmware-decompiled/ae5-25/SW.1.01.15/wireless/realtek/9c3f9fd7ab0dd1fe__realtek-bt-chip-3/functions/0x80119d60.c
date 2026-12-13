// 功能：功能未能确认；可见将 10 写入 *DAT_80119d94 的操作。
// 名称：FUN_80119d60
// 地址：0x80119d60
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119d60(void)

{
  undefined2 *puVar1;

  (*DAT_80119d90)();
  puVar1 = DAT_80119d94;
  *DAT_80119d94 = 10;
  puVar1[1] = 0x28;
  puVar1[2] = 0x50;
  puVar1[3] = 0x50;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  *(undefined2 *)(DAT_80119d98 + 0x16) = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}
