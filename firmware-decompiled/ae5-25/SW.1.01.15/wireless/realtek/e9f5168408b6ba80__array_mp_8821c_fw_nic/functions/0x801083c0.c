// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801083c0
// 地址：0x801083c0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801083c0(void)

{
  undefined *puVar1;
  ushort uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;

  puVar1 = &DAT_800383c1;
  *_DAT_8003e2b0 = &DAT_800383c1;
  uVar2 = 0;
  do {
    uVar3 = (uint)puVar1 ^ 1;
    FUN_8003837c();
    if (uVar3 == 0) break;
    if (uVar2 == 5000) {
      *_DAT_8003e36c = *_DAT_8003e36c | 0x1000;
      *_DAT_8003e7b8 = 0xfd;
      break;
    }
    uVar2 = uVar2 + 1;
    uVar3 = (uint)(uVar2 < 0x33);
    puVar1 = (undefined *)(*DAT_802074dc)(0x14);
  } while ((uVar3 != 0) || (puVar1 = (undefined *)(*_DAT_8003e77c & 8), (*_DAT_8003e77c & 8) == 0));
  *_DAT_8003e7b8 = 0xfe;
  *_DAT_8003e2b0 = &DAT_800383c2;
                    /* WARNING: Could not recover jumptable at 0x8010845a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
