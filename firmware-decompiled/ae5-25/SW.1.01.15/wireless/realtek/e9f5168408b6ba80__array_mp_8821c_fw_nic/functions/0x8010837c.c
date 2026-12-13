// 功能：功能未能确认；可见对 *_DAT_8003e7b0 执行掩码为 0xc0 的按位与操作。
// 名称：FUN_8010837c
// 地址：0x8010837c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_8010837c(void)

{
  int iVar1;

  *_DAT_8003e7b0 = *_DAT_8003e7b0 & 0xc0;
  iVar1 = (*DAT_802074dc)(10);
                    /* WARNING: Treating indirect jump as return */
  return **(byte **)(iVar1 + -0x184c) >> 7 ^ 1;
}
