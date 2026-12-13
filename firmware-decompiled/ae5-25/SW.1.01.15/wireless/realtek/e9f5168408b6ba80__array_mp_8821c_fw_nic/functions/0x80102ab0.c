// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80102ab0
// 地址：0x80102ab0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x80102bb2) overlaps instruction at (ram,0x80102bb0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80102ab0(undefined1 param_1)

{
  char extraout_v1;
  char extraout_v1_00;
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  DAT_80204545 = DAT_80204545 | 0x10;
  if ((DAT_80207ce8 & 1) == 0) {
    uVar1 = (uint)DAT_8020454d;
    if (uVar1 < 2) {
      (*DAT_802072b0)(0x154,0,uVar1 + DAT_8020454c);
      DAT_8020455f = extraout_v1 + DAT_8020454c;
    }
    else {
      (*DAT_802072b0)(0x154,0,(DAT_8020454c - 2) + uVar1 * 3);
      DAT_8020455f = (DAT_8020454c - 2) + extraout_v1_00 * '\x03';
    }
  }
  else if (DAT_80207cea != -1) {
    *_DAT_8003e344 = 0;
    *_DAT_8003e348 = 4;
    (*DAT_802072b0)(0x158,0,DAT_80207cea);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*DAT_80207428)(4,1,param_1);
                    /* WARNING: Could not recover jumptable at 0x80102bba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
