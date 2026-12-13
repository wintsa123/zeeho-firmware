// 功能：功能未能确认；可见将 0xff 写入 iVar2 偏移 8 处的操作。
// 名称：FUN_80113cc8
// 地址：0x80113cc8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113cc8(void)

{
  uint uVar1;
  int iVar2;

  (*DAT_80113cfc)();
  uVar1 = 0;
  do {
    iVar2 = DAT_80113d00 + uVar1 * 6;
    *(undefined2 *)(iVar2 + 8) = 0xff;
    *(undefined2 *)(iVar2 + 10) = 0xffff;
    *(undefined1 *)(iVar2 + 0xc) = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
                    /* WARNING: Treating indirect jump as return */
  return;
}
