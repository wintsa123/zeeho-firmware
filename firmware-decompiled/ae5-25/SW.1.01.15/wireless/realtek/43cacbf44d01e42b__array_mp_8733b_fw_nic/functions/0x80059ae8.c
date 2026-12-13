// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80059ae8
// 地址：0x80059ae8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80059c74) overlaps instruction at (ram,0x80059c72)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80059ae8(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte extraout_v1;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  code *in_pc;

  iVar2 = FUN_800457a8(param_1,0,*DAT_80201844);
  bVar1 = *(byte *)(iVar2 + 0x6ba8);
  if (((((bVar1 & 1) != 0) && (*(char *)(iVar2 + 0x6ba5) != '\x04')) &&
      (*(char *)(iVar2 + 0x6ba6) != '\x02')) && ((bVar1 & 2) == 0)) {
    if ((bVar1 & 0x80) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = func_0x8004fbb4(*(undefined1 *)(iVar2 + 0x6bab));
    if (*(char *)(iVar2 + 0x6ba6) == '\f') {
      uVar5 = 8;
    }
    else {
      if (*(char *)(iVar2 + 0x6ba6) != '\x04') goto code_r0x80059b88;
      uVar5 = 0;
    }
    FUN_80043ac0(uVar5,0,*(undefined1 *)(iVar2 + 0x6ba9));
  }
code_r0x80059b88:
  if (((DAT_80206bc4 & 1) != 0) && ((DAT_80206ba8 & 1) != 0)) {
    if ((DAT_80206bc9 & 0x40) != 0) {
      DAT_80206bc9 = DAT_80206bc9 | 0x20;
      iVar2 = FUN_80049b30(DAT_80200720);
      uVar3 = FUN_80049b30(*(undefined4 *)(iVar2 + 0x728));
      uVar4 = 0;
      while ((uVar4 < (uVar3 & 0xf) && ((*(byte *)(uVar4 * 0xc + -0x7fdf9431) & 7) != 2))) {
        uVar4 = uVar4 + 1 & 0xff;
      }
      DAT_80206bc4 = DAT_80206bc4 & 0xe1 | (byte)((uVar4 & 0xf) << 1);
      (*DAT_802001c4)(DAT_80206bd0 & 0xf);
      DAT_80206bc9 = extraout_v1 & 0xbf;
    }
    iVar2 = (*DAT_80200708)(2,DAT_80206bc4 >> 1 & 0xf);
    in_pc = (code *)(*(uint *)(iVar2 + 0x734) & 0xfffffffe);
  }
  (*in_pc)();
  iVar2 = (*DAT_80200710)(6);
  FUN_8005814c(((_DAT_80206bb0 >> 10) -
               (uint)((byte)(&DAT_80206bd0)[(DAT_80206bc4 >> 1 & 0xf) * 0xc] >> 4)) -
               ((int)(**(byte **)(iVar2 + 0x1a9c) - 1) >> 5) & 0xff);
                    /* WARNING: Could not recover jumptable at 0x80059cc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
