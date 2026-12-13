// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80102e38
// 地址：0x80102e38
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80102e38(undefined4 param_1)

{
  ushort uVar1;
  char cVar2;
  code *UNRECOVERED_JUMPTABLE;

  DAT_80200254 = DAT_80200254 | 4;
  if ((_DAT_80207d58 == 0x900) || (DAT_80207d58 - 1 == (uint)DAT_80207d59)) {
    *_DAT_80037268 = *_DAT_80037268 | 0x200;
  }
  else {
    cVar2 = FUN_80032b0c((uint)DAT_80207d59 * 0x10 + -0x7fdf8348,param_1,0x10);
    uVar1 = _DAT_80207d58;
    _DAT_80207d58 = CONCAT11(cVar2 + '\x01',DAT_80207d58);
    if ((char)(cVar2 + '\x01') == '\n') {
      _DAT_80207d58 = uVar1 & 0xff;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80102eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
