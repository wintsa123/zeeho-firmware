// 功能：功能未能确认；根据 *(undefined2 *)(iVar12 + 4) 分派处理分支。
// rea decompile_all
// name: FUN_10047394
// address: 0x10047394
// body: available
// range: 0x10047394-0x100473f3 inclusive
// range: 0x100473fc-0x10047481 inclusive
// range: 0x10047488-0x100474c7 inclusive
// range: 0x100474d0-0x1004762d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047394(void)

{
  char *pcVar1;
  short sVar2;
  undefined2 uVar3;
  int *piVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined1 uVar9;
  undefined4 extraout_r2;
  uint uVar10;
  char cVar11;
  int iVar12;
  undefined2 *puVar13;
  int iVar14;
  code *pcVar15;
  undefined1 auStackY_a0 [128];
  
  iVar7 = DAT_10047484;
  iVar12 = *(int *)(DAT_10047484 + 0x1c);
  uVar6 = thunk_EXT_FUN_1fffe168();
  if (*(short *)(iVar12 + 4) == 0x1104) {
    cVar11 = *(char *)(iVar12 + 0xc);
    if (((cVar11 == '\x02') || (cVar11 == '\r')) || (cVar11 == '\x0f')) {
      if (*(char *)(iVar7 + 0x24) != '\0') {
        *(char *)(iVar7 + 0x24) = *(char *)(iVar7 + 0x24) + -1;
      }
    }
    else if ((cVar11 == '\x15') && (*(char *)(iVar7 + 0x23) != '\0')) {
      *(char *)(iVar7 + 0x23) = *(char *)(iVar7 + 0x23) + -1;
    }
  }
  *(undefined1 *)(iVar7 + 0x20) = 1;
  switch(*(undefined2 *)(iVar12 + 4)) {
  case 0x1106:
    FUN_1003b2c2(DAT_10047484 + 8);
    uVar10 = *(ushort *)(iVar12 + 0xc) & 0xfff;
    if (uVar10 < 0xe) {
      FUN_1003aa00(*(undefined2 *)(iVar12 + 0x10));
    }
    if ((uVar10 - 0x80 < 5) && (*(uint *)(iVar12 + 0x10) != 0)) {
      FUN_1003ac78(*(uint *)(iVar12 + 0x10) & 0xffff);
    }
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    FUN_100401c4();
    break;
  case 0x1107:
    iVar12 = FUN_1003b2c2(DAT_10047484 + 0x10);
    if (*(short *)(iVar12 + 0x10) == 0) {
      FUN_10048764(*(undefined4 *)(iVar12 + 0x14));
    }
    else {
      FUN_1003af8c(((*(ushort *)(iVar12 + 0xc) & 0xfff) >> 8) - 1 & 0xff);
    }
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    FUN_10040274();
  }
  if (*(int *)(iVar7 + 0x1c) != 0) {
    iVar12 = FUN_1003b2c2(DAT_10047484);
  }
  thunk_FUN_10048764(iVar12);
  thunk_EXT_FUN_1fffe176(uVar6);
  piVar4 = DAT_10047630;
  iVar7 = *DAT_10047630;
  uVar6 = extraout_r2;
  if (((iVar7 == 0) && ((iVar7 = FUN_100401fc(), iVar7 == 0 || (iVar7 = piVar4[4], iVar7 == 0)))) &&
     ((iVar7 = FUN_100401d8(), iVar7 == 0 || (iVar7 = DAT_10047630[2], iVar7 == 0)))) {
    return;
  }
  piVar4[7] = iVar7;
  iVar12 = DAT_10047634;
  piVar8 = (int *)0x0;
  uVar10 = 0;
  cVar11 = '\0';
  switch(*(undefined2 *)(iVar7 + 4)) {
  case 0x1101:
    sVar2 = *(short *)(iVar7 + 8);
    if (((sVar2 != -0x3ef) && (sVar2 != 0xc03)) && (sVar2 != 0xc35)) {
      *(char *)((int)piVar4 + 0x21) = *(char *)((int)piVar4 + 0x21) + '\x01';
    }
    piVar8 = (int *)FUN_1003ee8c();
    break;
  case 0x1102:
    *(char *)((int)piVar4 + 0x21) = *(char *)((int)piVar4 + 0x21) + '\x01';
    piVar8 = (int *)(iVar7 + 7);
    uVar3 = *(undefined2 *)(iVar7 + 8);
    *(undefined1 *)piVar8 = 0xf;
    *(undefined1 *)(iVar7 + 8) = 4;
    *(undefined1 *)(iVar7 + 9) = *(undefined1 *)(iVar7 + 0xc);
    if (*(char *)((int)piVar4 + 0x21) < '\x01') {
      uVar9 = 0;
    }
    else {
      uVar9 = *(undefined1 *)((int)piVar4 + 0x21);
    }
    *(undefined1 *)(iVar7 + 10) = uVar9;
    FUN_1003ba6c(iVar7 + 0xb,uVar3);
    break;
  case 0x1103:
    piVar8 = (int *)FUN_1003ef30();
    break;
  case 0x1104:
    iVar14 = iVar7 + 0xc;
    uVar3 = *(undefined2 *)(iVar7 + 10);
    piVar8 = (int *)(iVar7 + 10);
    iVar12 = FUN_1004523c(*(undefined1 *)(iVar7 + 0xc));
    if ((iVar12 != 0) && (pcVar15 = *(code **)(iVar12 + 4), pcVar15 != (code *)0x0)) {
      if (*(char *)(iVar12 + 2) == '\0') {
        uVar10 = FUN_1003b6e4(iVar14,iVar14,auStackY_a0 + 0x84,uVar3,pcVar15);
      }
      else {
        bVar5 = (*pcVar15)(iVar14,iVar14,auStackY_a0 + 0x84,uVar3);
        uVar10 = (uint)bVar5;
      }
      if (uVar10 == 0) {
        *(undefined1 *)piVar8 = 0x3e;
        *(char *)(iVar7 + 0xb) = (char)uVar3;
      }
    }
    break;
  default:
    goto LAB_1003e71c;
  case 0x1106:
    if (*(int *)(iVar7 + 0x10) == 0) {
      piVar8 = DAT_10047630 + 6;
    }
    else {
      piVar8 = (int *)(*(int *)(iVar7 + 0x10) + DAT_10047634 + -4);
    }
    FUN_1003ba6c(piVar8,*(undefined2 *)(iVar7 + 0xc));
    FUN_1003ba6c((undefined1 *)((int)piVar8 + 2),*(undefined2 *)(iVar7 + 0xe));
    uVar10 = (uint)(ushort)(*(short *)((int)piVar8 + 2) + 4);
    cVar11 = '\x02';
    goto LAB_1003e71c;
  case 0x1107:
    puVar13 = (undefined2 *)(iVar7 + 0xc);
    if (*(short *)(iVar7 + 0x10) == 0) {
      iVar12 = FUN_10048888(*(byte *)(iVar7 + 0xe) + 4,0,0,DAT_10047634,uVar6);
      *(undefined1 *)(iVar12 + 1) = *(undefined1 *)puVar13;
      *(char *)(iVar12 + 2) = (char)((ushort)*puVar13 >> 8);
      *(undefined1 *)(iVar12 + 3) = *(undefined1 *)(iVar7 + 0xe);
      *(int *)(iVar7 + 0x14) = iVar12;
      piVar8 = (int *)(iVar12 + 1);
    }
    else {
      uVar10 = (uint)(ushort)(*(short *)(iVar7 + 0x10) - 3);
      piVar8 = (int *)(uVar10 + DAT_10047634);
      FUN_1003ba6c(piVar8,*puVar13);
      *(undefined1 *)((uVar10 + 2 & 0xffff) + iVar12) = *(undefined1 *)(iVar7 + 0xe);
    }
    cVar11 = '\x03';
    uVar10 = *(byte *)((int)piVar8 + 2) + 3;
    goto LAB_1003e71c;
  }
  cVar11 = '\x04';
  uVar10 = *(byte *)((int)piVar8 + 1) + 2;
LAB_1003e71c:
  *(undefined1 *)(piVar4 + 8) = 0;
  iVar7 = DAT_10047638;
  if ((code *)*DAT_1003e774 != (code *)0x0) {
    (*(code *)*DAT_1003e774)(1);
  }
  FUN_100737b4(2);
  pcVar1 = (char *)((int)piVar8 + -1);
  *pcVar1 = cVar11;
  piVar4 = DAT_1003e778;
  if (((cVar11 == '\x01') || (cVar11 == '\x02')) || ((cVar11 == '\x03' || (cVar11 == '\x04')))) {
    DAT_1003e778[4] = (int)pcVar1;
    *(short *)(piVar4 + 6) = (short)uVar10;
    piVar4[5] = iVar7;
    if ((char)piVar4[7] == -1) {
      *(undefined1 *)(piVar4 + 7) = 0;
                    /* WARNING: Could not recover jumptable at 0x1003e76e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar4 + 4))(pcVar1,uVar10 + 1,DAT_1003e77c);
      return;
    }
  }
  return;
}

