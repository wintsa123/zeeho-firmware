// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010c96c
// 地址：0x8010c96c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010ca80) overlaps instruction at (ram,0x8010ca7e)
    */
/* WARNING: Removing unreachable block (ram,0x8010ca4e) */

void FUN_8010c96c(void)

{
  int iVar1;
  undefined *extraout_v1;
  undefined *puVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  code *in_pc;

  if (((((DAT_8020837c & 1) == 0) || (DAT_80208396 == '\x04')) || (DAT_80208397 == '\x02')) ||
     ((DAT_8020837c & 2) != 0)) {
LAB_8010c9d0:
    puVar2 = &DAT_80200000;
  }
  else {
    iVar1 = func_0x8003c870();
    if (iVar1 == 8) {
      uVar3 = 0xc;
    }
    else {
      if (iVar1 != 0) goto LAB_8010c9d0;
      uVar3 = 4;
    }
    in_pc = DAT_80207428;
    (*DAT_80207428)(uVar3,0,DAT_8020837d);
    puVar2 = extraout_v1;
  }
  if (((puVar2[0x7eeb] == '\0') && ((DAT_802044d8 & 1) != 0)) && ((puVar2[0x837c] & 1) != 0)) {
                    /* WARNING (jumptable): Read-only address (ram,0x80100fd0) is written */
                    /* WARNING: Read-only address (ram,0x80100fd0) is written */
                    /* WARNING: Read-only address (ram,0x80100fd0) is written */
    uRam80100fd0 = 0xff;
                    /* WARNING (jumptable): Read-only address (ram,0x80100fcf) is written */
                    /* WARNING: Read-only address (ram,0x80100fcf) is written */
    uRam80100fcf = 0x6c;
                    /* WARNING (jumptable): Read-only address (ram,0x80100fce) is written */
                    /* WARNING: Read-only address (ram,0x80100fce) is written */
    uRam80100fce = 0;
    DAT_802044dc = 0;
    DAT_802044db = DAT_8020453a;
    iVar1 = func_0x8003b1c8(0xb);
    iVar1 = (*DAT_802075e8)(2,*(byte *)(iVar1 + 0x44d8) >> 1 & 0xf);
    in_pc = (code *)(*(uint *)(iVar1 + 0x7608) & 0xfffffffe);
  }
  (*in_pc)();
  (*DAT_802075f0)(6);
                    /* WARNING: Could not recover jumptable at 0x8010ca86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
