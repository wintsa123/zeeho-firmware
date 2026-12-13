// 功能：功能未能确认；可见对 *_DAT_80037408 执行掩码为 0xc0 的按位与操作。
// 名称：FUN_80103fac
// 地址：0x80103fac
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_80103fac(void)

{
  int iVar1;

  *_DAT_80037408 = *_DAT_80037408 & 0xc0;
  iVar1 = (*DAT_802074dc)(10);
                    /* WARNING: Treating indirect jump as return */
  return **(byte **)(iVar1 + 0x740c) >> 7 ^ 1;
}
