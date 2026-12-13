// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010a020
// 地址：0x8010a020
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010a020(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  *_DAT_8003e2b0 = 0x8003a021;
  uVar1 = 0;
  do {
    if ((*_DAT_8003e858 >> 0xf & 1) == (param_1 & 0xff)) break;
    if (uVar1 == 5000) {
      *_DAT_8003e36c = *_DAT_8003e36c | 0x10;
      break;
    }
    uVar1 = uVar1 + 1;
    uVar2 = (uint)(uVar1 < 0x33);
    (*DAT_802074dc)(0x14);
  } while ((uVar2 != 0) || ((*_DAT_8003e77c & 1) == 0));
  *_DAT_8003e2b0 = 0x8003a022;
                    /* WARNING: Could not recover jumptable at 0x8010a0b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
