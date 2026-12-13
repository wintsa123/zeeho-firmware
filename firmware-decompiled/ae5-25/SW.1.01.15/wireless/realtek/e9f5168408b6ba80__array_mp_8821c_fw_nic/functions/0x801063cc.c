// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801063cc
// 地址：0x801063cc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x801064f2) */
/* WARNING: Removing unreachable block (ram,0x80106512) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801063cc(int param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_s0;
  byte bVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;

  if ((*(short *)(unaff_s0 + 0xec2) == 0xf00) ||
     (*(byte *)(unaff_s0 + 0xec2) - 1 == (uint)*(byte *)(unaff_s0 + 0xec3))) {
    *_DAT_8003e36c = *_DAT_8003e36c;
  }
  else {
    uVar1 = (uint)*(byte *)(unaff_s0 + 0xec5);
    bVar3 = *(char *)(param_1 + 3) + 4;
    uVar4 = (uint)bVar3;
    if (uVar1 == 0) {
      uVar1 = (*DAT_80207250)(unaff_s0 + 0x42 + (uint)*(byte *)(unaff_s0 + 0xec3) * 0xe8,param_1,
                              uVar4);
      *(byte *)(unaff_s0 + 0xec5) = bVar3;
      if ((*(byte *)(unaff_s0 + 0xec2) == uVar1) &&
         (*(char *)(unaff_s0 + 0xec3) = (char)uVar1 + '\x01', *(char *)(unaff_s0 + 0xec3) == '\x10')
         ) {
        *(undefined1 *)(unaff_s0 + 0xec3) = 0;
      }
    }
    else if (((*(char *)(param_1 + 2) == '\0') && (uVar4 + uVar1 < 0xe3)) &&
            (iVar2 = (uint)*(byte *)(unaff_s0 + 0xec4) * 0xe8 + unaff_s0,
            *(char *)(iVar2 + 0x44) == '\0')) {
      *(char *)(iVar2 + 0x45) = *(char *)(iVar2 + 0x45) + -1;
      *(char *)(unaff_s0 + 0xec5) = *(char *)(unaff_s0 + 0xec5) + -1;
      iVar2 = (*DAT_80207250)(unaff_s0 + (uint)*(byte *)(unaff_s0 + 0xec4) * 0xe8 +
                              (uVar1 - 4 & 0xff) + 0x45,param_1,uVar4);
      iVar2 = iVar2 * 0xe8 + unaff_s0;
      *(byte *)(iVar2 + 0x45) = bVar3 + *(char *)(iVar2 + 0x45);
      *(byte *)(unaff_s0 + 0xec5) = bVar3 + *(char *)(unaff_s0 + 0xec5);
    }
    else {
      cRam80100ec3 = (*DAT_80207250)(0x8010d0b2,param_1,uVar4);
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec5) is written */
                    /* WARNING: Read-only address (ram,0x80100ec5) is written */
      cRam80100ec3 = cRam80100ec3 + '\x01';
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec3) is written */
                    /* WARNING: Read-only address (ram,0x80100ec3) is written */
                    /* WARNING: Read-only address (ram,0x80100ec3) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec4) is written */
                    /* WARNING: Read-only address (ram,0x80100ec4) is written */
      uRam80100ec4 = 0x31;
      bRam80100ec5 = bVar3;
    }
                    /* WARNING (jumptable): Read-only address (ram,0x80102ca9) is written */
                    /* WARNING: Read-only address (ram,0x80102ca9) is written */
    uRam80102ca9 = 0xf0;
    DAT_80200254 = DAT_80200254 | 4;
  }
                    /* WARNING: Could not recover jumptable at 0x8010654e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
