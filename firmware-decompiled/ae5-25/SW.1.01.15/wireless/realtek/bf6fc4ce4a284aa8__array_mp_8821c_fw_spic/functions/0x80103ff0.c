// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80103ff0
// 地址：0x80103ff0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80103ff0(void)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = 0x80033ff1;
  *_DAT_800371f8 = 0x80033ff1;
  uVar2 = 0;
  do {
    uVar1 = uVar1 ^ 1;
    func_0x80033fac();
    if (uVar1 == 0) break;
    if (uVar2 == 5000) {
      *_DAT_80037268 = *_DAT_80037268 | 0x1000;
      *_DAT_80037410 = 0xfd;
      break;
    }
    uVar2 = uVar2 + 1;
    uVar3 = (uint)(uVar2 < 0x33);
    uVar1 = (*DAT_802074dc)(0x14);
  } while ((uVar3 != 0) || (uVar1 = *_DAT_80037414 & 8, (*_DAT_80037414 & 8) == 0));
  *_DAT_80037410 = 0xfe;
  *_DAT_800371f8 = 0x80033ff2;
                    /* WARNING: Could not recover jumptable at 0x8010408a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
