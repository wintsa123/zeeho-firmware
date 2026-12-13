// 功能：功能未能确认；函数体调用了 FUN_80102884。
// 名称：FUN_80031f5c
// 地址：0x80031f5c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

undefined4 FUN_80031f5c(int param_1)

{
  DAT_80203099 = *(undefined1 *)(param_1 + 8);
  DAT_80202e32 = *(undefined1 *)(param_1 + 9);
  DAT_80203098 = *(undefined1 *)(param_1 + 10);
  DAT_8020309c = *(byte *)(param_1 + 0xb) & 0xf;
  DAT_8020309d = *(byte *)(param_1 + 0xb) >> 4;
  FUN_80102884();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
