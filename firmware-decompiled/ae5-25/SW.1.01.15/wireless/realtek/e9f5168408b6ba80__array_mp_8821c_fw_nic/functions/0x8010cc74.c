// 功能：功能未能确认；可见对 func_0x8003b508 的调用。
// 名称：FUN_8010cc74
// 地址：0x8010cc74
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010cc74(void)

{
  int iVar1;

  iVar1 = func_0x8003b508();
  if ((*(byte *)(iVar1 + 0x44d2) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x44d5) = 2;
  }
  if ((DAT_8020837c & 2) != 0) {
    DAT_80208396 = 2;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
