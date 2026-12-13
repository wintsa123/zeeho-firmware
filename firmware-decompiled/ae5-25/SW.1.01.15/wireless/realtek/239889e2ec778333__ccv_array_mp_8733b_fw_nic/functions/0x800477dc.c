// 功能：功能未能确认；可见将 0 写入 *_DAT_802046e8 的操作。
// 名称：FUN_800477dc
// 地址：0x800477dc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800477dc(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  *_DAT_802046e8 = 0;
  _DAT_802046e8[1] = 0;
  _DAT_802046e8[2] = 0;
  _DAT_802046e8[3] = 0;
  _DAT_802046e8[4] = 0;
  _DAT_802046e8[5] = 0;
  if (*(char *)(_DAT_802046dc + 2) != '\0') {
    *(undefined1 *)(_DAT_802046dc + 3) = 0;
    iVar1 = _DAT_802046dc;
    iVar2 = 0;
    do {
      iVar4 = iVar1 + iVar2;
      *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) & 0xf8;
      iVar4 = iVar1 + iVar2;
      iVar2 = iVar2 + 1;
      *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) & 7;
    } while (iVar2 != 0xe);
  }
  pcVar3 = FUN_80040000;
  FUN_80049b30(FUN_80040000);
  FUN_80049b30(pcVar3 + 0x7ee1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
