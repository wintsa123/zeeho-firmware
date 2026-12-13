// 功能：功能未能确认；可见将 0 写入 *DAT_80113fd4 的操作。
// 名称：FUN_80113f80
// 地址：0x80113f80
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80113f80(void)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = (*DAT_80113fcc)();
  uVar2 = 0;
  if ((*DAT_80113fd0 & 4) != 0) {
    uVar2 = *DAT_80113fd4;
  }
  *DAT_80113fd4 = 0;
  *DAT_80113fd8 = uVar2 & 0xffff0000 | *DAT_80113fd8 & 0xffff;
  (*DAT_80113fdc)(0);
  (*DAT_80113fe0)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
