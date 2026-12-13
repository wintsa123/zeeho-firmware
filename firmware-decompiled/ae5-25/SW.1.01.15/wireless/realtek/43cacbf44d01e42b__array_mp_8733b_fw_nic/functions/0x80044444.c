// 功能：功能未能确认；可见将 0 写入 *DAT_802017f8 的操作。
// 名称：FUN_80044444
// 地址：0x80044444
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80044444(undefined1 param_1)

{
  byte bVar1;
  int iVar2;

  if ((DAT_80206d94 & 4) != 0) {
    *DAT_802017f8 = 0;
  }
  iVar2 = FUN_8004b258(param_1,2);
  **(undefined4 **)(iVar2 + 0x17f4) = 4;
  bVar1 = (*DAT_80200248)(0x158,0,DAT_802051c0 >> 1);
  DAT_80206d94 = bVar1 | 4;
                    /* WARNING: Treating indirect jump as return */
  return;
}
