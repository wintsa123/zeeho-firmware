// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801061b8
// 地址：0x801061b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801061b8(undefined4 param_1)

{
  ushort uVar1;
  char cVar2;
  code *UNRECOVERED_JUMPTABLE;

  DAT_80200254 = DAT_80200254 | 4;
  if ((_DAT_80207d94 == 0x900) || (DAT_80207d94 - 1 == (uint)DAT_80207d95)) {
    *_DAT_8003e36c = *_DAT_8003e36c | 0x200;
  }
  else {
    cVar2 = FUN_800352cc((uint)DAT_80207d95 * 0x10 + -0x7fdf830c,param_1,0x10);
    uVar1 = _DAT_80207d94;
    _DAT_80207d94 = CONCAT11(cVar2 + '\x01',DAT_80207d94);
    if ((char)(cVar2 + '\x01') == '\n') {
      _DAT_80207d94 = uVar1 & 0xff;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80106232. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
