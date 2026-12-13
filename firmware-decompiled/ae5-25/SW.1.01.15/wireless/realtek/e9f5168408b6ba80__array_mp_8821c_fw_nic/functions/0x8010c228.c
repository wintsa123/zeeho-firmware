// 功能：功能未能确认；可见将 3 写入 DAT_80208396 的操作。
// 名称：FUN_8010c228
// 地址：0x8010c228
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010c228(void)

{
  int iVar1;

  iVar1 = (*DAT_80207278)(0xff,0xff,0x21);
  if ((*(byte *)(iVar1 + 0x44d2) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x44d5) = 3;
  }
  if ((DAT_8020837c & 2) != 0) {
    DAT_80208396 = 3;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
