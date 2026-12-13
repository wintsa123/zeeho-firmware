// 功能：功能未能确认；可见将 0x8020475c 写入 _DAT_802046d0 的操作。
// 名称：FUN_80047728
// 地址：0x80047728
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047728(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  _DAT_802046c0 = &DAT_8020472c;
  _DAT_802046c4 = &DAT_80204764;
  _DAT_802046c8 = &DAT_802047a8;
  _DAT_802046cc = &DAT_80204732;
  _DAT_802046d0 = 0x8020475c;
  _DAT_802046bc = 0x802046d8;
  iVar3 = -0x7fdfb928;
  (*DAT_80200174)(0x802046d8,0,0xf4);
  iVar1 = 0;
  do {
    puVar2 = (undefined4 *)((int)&DAT_80200968 + iVar1);
    iVar4 = iVar3 + iVar1;
    iVar1 = iVar1 + 4;
    *(undefined4 *)(iVar4 + 4) = *puVar2;
  } while (iVar1 != 0x50);
  _DAT_802046c4[2] = 1;
  *_DAT_802046c0 = 1;
  *_DAT_802046c4 = 1;
  *_DAT_802046c8 = 1;
  *_DAT_802046cc = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
