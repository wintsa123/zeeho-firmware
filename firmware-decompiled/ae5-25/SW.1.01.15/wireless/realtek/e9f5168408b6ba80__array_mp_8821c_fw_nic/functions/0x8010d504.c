// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8010d504
// 地址：0x8010d504
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010d6a2) overlaps instruction at (ram,0x8010d6a0)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x8010d5e0) */
/* WARNING: Removing unreachable block (ram,0x8010d62e) */
/* WARNING: Removing unreachable block (ram,0x8010d60c) */
/* WARNING: Removing unreachable block (ram,0x8010d628) */
/* WARNING: Removing unreachable block (ram,0x8010d632) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010d504(void)

{
  undefined *puVar1;
  int iVar2;
  int extraout_v1;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  code *in_pc;

  if (((((DAT_8020837c & 1) == 0) || (DAT_80208396 == '\x04')) || (DAT_80208397 == '\x02')) ||
     ((DAT_8020837c & 2) != 0)) {
LAB_8010d59a:
    puVar1 = &DAT_80200000;
  }
  else {
    if ((DAT_8020837c & 0x80) == 0) {
      uRam80100fcf = 0x6c;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    func_0x800312d8(DAT_8020837f);
    if (*(char *)(extraout_v1 + 0x8397) == '\f') {
      uVar3 = 8;
    }
    else {
      if (*(char *)(extraout_v1 + 0x8397) != '\x04') goto LAB_8010d59a;
      uVar3 = 0;
    }
    in_pc = DAT_80207428;
    puVar1 = (undefined *)(*DAT_80207428)(uVar3,0,*(undefined1 *)(extraout_v1 + 0x837d));
  }
  if (((puVar1[0x7eeb] == '\0') && ((DAT_802044d8 & 1) != 0)) && ((puVar1[0x837c] & 1) != 0)) {
                    /* WARNING: Read-only address (ram,0x80100fcf) is written */
    iVar2 = (*DAT_802075e8)(2,DAT_802044d8 >> 1 & 0xf);
    in_pc = (code *)(*(uint *)(iVar2 + 0x7608) & 0xfffffffe);
  }
  (*in_pc)();
  puVar1 = &DAT_80200000;
  (*DAT_802075f0)();
  (*DAT_802075f4)(((_DAT_80208384 >> 10) -
                  ((byte)FUN_80100000[(((byte)puVar1[0x44d8] >> 1 & 0xf) + 0x7e8) * 2 + 3] & 0xf)) -
                  ((int)(*_DAT_8003e73c - 1) >> 5) & 0xff);
                    /* WARNING: Could not recover jumptable at 0x8010d6fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
