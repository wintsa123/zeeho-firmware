// 功能：功能未能确认；可见将 0x80204774 写入 _DAT_802046e8 的操作。
// 名称：FUN_80047728
// 地址：0x80047728
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047728(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  _DAT_802046d8 = &DAT_80204744;
  _DAT_802046dc = &DAT_8020477c;
  _DAT_802046e0 = &DAT_802047c0;
  _DAT_802046e4 = &DAT_8020474a;
  _DAT_802046e8 = 0x80204774;
  _DAT_802046d4 = 0x802046f0;
  iVar3 = -0x7fdfb910;
  (*DAT_80200174)(0x802046f0,0,0xf4);
  iVar1 = 0;
  do {
    puVar2 = (undefined4 *)((int)&DAT_80200970 + iVar1);
    iVar4 = iVar3 + iVar1;
    iVar1 = iVar1 + 4;
    *(undefined4 *)(iVar4 + 4) = *puVar2;
  } while (iVar1 != 0x50);
  _DAT_802046dc[2] = 1;
  *_DAT_802046d8 = 1;
  *_DAT_802046dc = 1;
  *_DAT_802046e0 = 1;
  *_DAT_802046e4 = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
