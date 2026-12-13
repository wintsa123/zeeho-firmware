// 功能：功能未能确认；可见对 func_0x8003c030、func_0x8003bffc 的调用。
// 名称：FUN_8010c364
// 地址：0x8010c364
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010c364(void)

{
  undefined1 uVar1;
  int extraout_v1;
  undefined8 uVar2;

  (*DAT_80207278)(0xff,0xff,0x22);
  if ((*(byte *)(extraout_v1 + 0x44d2) & 2) != 0) {
    *_DAT_8003e728 = *_DAT_8003e728 | 0x40;
    *(undefined1 *)(extraout_v1 + 0x44d5) = 3;
  }
  uVar1 = DAT_8020837e;
  if ((DAT_8020837c & 2) != 0) {
    uVar2 = func_0x8003c030(DAT_8020837e);
    DAT_80208396 = func_0x8003bffc(uVar1,((uint)((ulonglong)uVar2 >> 0x20) | (uint)uVar2) & 0xff);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
