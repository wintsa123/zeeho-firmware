// 功能：功能未能确认；可见对 func_0x8003b5bc、func_0x8003c030 的调用。
// 名称：FUN_8010cdec
// 地址：0x8010cdec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010cdec(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = func_0x8003b5bc();
  iVar2 = (**(code **)(iVar2 + 0x7278))(0xff,0x6f,0x24);
  if ((*(byte *)(iVar2 + 0x44d2) & 2) != 0) {
    *_DAT_8003e728 = *_DAT_8003e728 & 0xbf;
    *(undefined1 *)(iVar2 + 0x44d5) = 4;
  }
  uVar1 = DAT_8020837e;
  if ((DAT_8020837c & 2) != 0) {
    uVar4 = 0xbf;
    uVar3 = func_0x8003c030(DAT_8020837e,0xbf);
    DAT_80208396 = func_0x8003bffc(uVar1,uVar4 & uVar3);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
