// 功能：功能未能确认；可见对 func_0x8003b5bc 的调用。
// 名称：FUN_8010ce68
// 地址：0x8010ce68
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010ce68(void)

{
  int iVar1;

  iVar1 = func_0x8003b5bc();
  iVar1 = (**(code **)(iVar1 + 0x7278))(0xff,0,0);
  if ((*(byte *)(iVar1 + 0x44d2) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x44d5) = 1;
  }
  if ((DAT_8020837c & 2) != 0) {
    DAT_80208396 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
