// 功能：功能未能确认；可见对 DAT_80204541 执行掩码为 0x80 的按位或操作。
// 名称：FUN_8010a0ec
// 地址：0x8010a0ec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010a0ec(void)

{
  int iVar1;

  DAT_80204541 = DAT_80204541 | 0x80;
  *_DAT_8003e860 = DAT_80204550;
  *_DAT_8003e474 = *_DAT_8003e474 | 0x10;
  iVar1 = FUN_8003a020(1);
  **(undefined4 **)(iVar1 + -0x1820) = 0;
  *_DAT_8003e85c = *_DAT_8003e85c | 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
