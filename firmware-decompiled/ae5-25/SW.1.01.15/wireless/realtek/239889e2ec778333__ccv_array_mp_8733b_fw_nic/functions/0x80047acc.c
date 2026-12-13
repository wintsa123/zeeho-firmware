// 功能：功能未能确认；可见将 0 写入 DAT_802046ec 的操作。
// 名称：FUN_80047acc
// 地址：0x80047acc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047acc(void)

{
  int iVar1;

  iVar1 = 2;
  DAT_802046ec = DAT_802046ec + 1;
  if (*(byte *)(_DAT_802046d8 + 2) < DAT_802046ec) {
    DAT_802046ec = 0;
    iVar1 = 3;
  }
  (*DAT_8020024c)(iVar1,0,*(undefined2 *)(_DAT_802046e4 + iVar1 * 4 + 2),1,0);
  FUN_8004785c();
                    /* WARNING: Treating indirect jump as return */
  return;
}
