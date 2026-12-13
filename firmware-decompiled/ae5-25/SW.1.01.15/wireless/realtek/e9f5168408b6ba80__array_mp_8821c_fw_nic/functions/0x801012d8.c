// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801012d8
// 地址：0x801012d8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801012d8(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*_DAT_8003e3bc != '\0') {
    *_DAT_8003e3bc = '\0';
    *_DAT_8003e348 = 2;
    if ((DAT_80204541 & 2) == 0) {
      DAT_8020454d = DAT_8020454d + 1;
      DAT_80204545 = DAT_80204545 & 0xef;
      if (DAT_802045ac < DAT_8020454d) {
        uVar1 = (uint)DAT_80207578 ^ 1;
        (*DAT_80207578)(DAT_80207ee5);
        if (uVar1 == 0) {
          DAT_80204541 = DAT_80204541 & 0xdf;
        }
      }
    }
    else {
      DAT_80204541 = DAT_80204541 & 0xfd;
      DAT_80204545 = DAT_80204545 & 0xfd;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80101374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
