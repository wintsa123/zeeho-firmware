// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80059c4c
// 地址：0x80059c4c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80059dd8) overlaps instruction at (ram,0x80059dd6)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80059c4c(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte extraout_v1;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  code *in_pc;

  iVar2 = FUN_800457a8(param_1,0,*DAT_8020184c);
  bVar1 = *(byte *)(iVar2 + 0x6bc0);
  if (((((bVar1 & 1) != 0) && (*(char *)(iVar2 + 0x6bbd) != '\x04')) &&
      (*(char *)(iVar2 + 0x6bbe) != '\x02')) && ((bVar1 & 2) == 0)) {
    if ((bVar1 & 0x80) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = func_0x8004fbd4(*(undefined1 *)(iVar2 + 0x6bc3));
    if (*(char *)(iVar2 + 0x6bbe) == '\f') {
      uVar5 = 8;
    }
    else {
      if (*(char *)(iVar2 + 0x6bbe) != '\x04') goto code_r0x80059cec;
      uVar5 = 0;
    }
    FUN_80043ac0(uVar5,0,*(undefined1 *)(iVar2 + 0x6bc1));
  }
code_r0x80059cec:
  if (((DAT_80206bdc & 1) != 0) && ((DAT_80206bc0 & 1) != 0)) {
    if ((DAT_80206be1 & 0x40) != 0) {
      DAT_80206be1 = DAT_80206be1 | 0x20;
      iVar2 = FUN_80049b30(DAT_80200720);
      uVar3 = FUN_80049b30(*(undefined4 *)(iVar2 + 0x728));
      uVar4 = 0;
      while ((uVar4 < (uVar3 & 0xf) && ((*(byte *)(uVar4 * 0xc + -0x7fdf9419) & 7) != 2))) {
        uVar4 = uVar4 + 1 & 0xff;
      }
      DAT_80206bdc = DAT_80206bdc & 0xe1 | (byte)((uVar4 & 0xf) << 1);
      (*DAT_802001c4)(DAT_80206be8 & 0xf);
      DAT_80206be1 = extraout_v1 & 0xbf;
    }
    iVar2 = (*DAT_80200708)(2,DAT_80206bdc >> 1 & 0xf);
    in_pc = (code *)(*(uint *)(iVar2 + 0x734) & 0xfffffffe);
  }
  (*in_pc)();
  iVar2 = (*DAT_80200710)(6);
  FUN_800582b0(((_DAT_80206bc8 >> 10) -
               (uint)((byte)(&DAT_80206be8)[(DAT_80206bdc >> 1 & 0xf) * 0xc] >> 4)) -
               ((int)(**(byte **)(iVar2 + 0x1aa4) - 1) >> 5) & 0xff);
                    /* WARNING: Could not recover jumptable at 0x80059e24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
