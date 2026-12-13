// 功能：功能未能确认；可见将 0 写入 DAT_80204949 的操作。
// 名称：FUN_80057e74
// 地址：0x80057e74
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80057e74(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;

  DAT_80204949 = 0;
  DAT_80204948 = 1;
  _DAT_8020494a = 0x30;
  iVar1 = 0x30;
  (*DAT_80200178)(0x8020494c,&DAT_80202d10,0x30);
  FUN_80057bfc(param_1,&DAT_80204948,iVar1 + 4U & 0xff,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
