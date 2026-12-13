// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801037b4
// 地址：0x801037b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801037b4(void)

{
  uint in_v0;
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((in_v0 != 0) ||
     (((FUN_800329d8(), *_DAT_8003e360 == '\0' && (*_DAT_8003e364 == '\0')) &&
      (in_v0 = *_DAT_8003e368 & 2, (*_DAT_8003e368 & 2) != 0)))) {
    uVar1 = in_v0 ^ 1;
    FUN_80032430();
    if (uVar1 == 0) {
      func_0x8003dbc8();
    }
    else {
      *_DAT_8003e36c = *_DAT_8003e36c | _DAT_8003e370;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80103816. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
