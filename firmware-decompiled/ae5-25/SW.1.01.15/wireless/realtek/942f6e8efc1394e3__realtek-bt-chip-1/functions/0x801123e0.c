// 功能：功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x50 处的操作。
// 名称：FUN_801123e0
// 地址：0x801123e0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_801123e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0xff;
  if (*(short *)(param_1 + 8) == 0x2cd) {
    uVar3 = (uint)*(ushort *)(DAT_80112440 + 0xc);
    iVar1 = uVar3 * 700 + DAT_80112444;
    iVar2 = *(int *)(iVar1 + 0x50);
    if (iVar2 != -1) {
      *DAT_80112448 = '\x01';
      *DAT_8011244c = iVar2;
      *(undefined4 *)(iVar1 + 0x50) = 0xffffffff;
    }
  }
  (*DAT_80112450)(param_1);
  if ((*DAT_80112448 != '\0') && (*(short *)(param_1 + 8) == 0x2cd)) {
    (*DAT_80112454)(uVar3);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
