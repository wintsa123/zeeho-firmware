// 功能：功能未能确认；可见将 0 写入 *_DAT_80037268 的操作。
// 名称：FUN_80031598
// 地址：0x80031598
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80031598(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *_DAT_800372b0 >> 0x14 & 3;
  uVar1 = *_DAT_800372b4 >> 0xc & 3;
  if (uVar3 == 1) {
    uVar3 = 0x14;
    if (1 < uVar1) goto LAB_800315e6;
    iVar2 = 0x28;
  }
  else {
    if (uVar3 == 0) {
      uVar3 = 0x28;
      if (uVar1 < 2) {
        uVar3 = 0x50;
      }
      goto LAB_800315e6;
    }
    uVar3 = 10;
    if (1 < uVar1) goto LAB_800315e6;
    iVar2 = 0x14;
  }
  uVar3 = iVar2 << uVar1 & 0xff;
LAB_800315e6:
  iVar2 = FUN_801018f0(uVar3);
  *(undefined1 *)(iVar2 + 0x7e63) = 0;
  *_DAT_80037268 = 0;
  *_DAT_800371f8 = 0;
  *_DAT_80037264 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}
