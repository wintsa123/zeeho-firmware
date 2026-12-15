// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_00085330
// address: 0x85330
// body: available
// range: 0x85330-0x85339 inclusive
// range: 0x85340-0x8556d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00085330(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  iVar5 = *DAT_0008533c;
  piVar1 = (int *)FUN_00088e14();
  piVar2 = (int *)FUN_00088e1c(param_1,iVar5 + 0x7c);
  iVar5 = piVar2[5] + 0x76c;
  if (((piVar2[5] & 3U) == 0) &&
     (uVar8 = DAT_00085570 * iVar5 + DAT_00085574,
     DAT_00085570 + 0x3fffffffU < (uVar8 >> 2 | uVar8 * 0x40000000))) {
    iVar10 = 0x30;
  }
  else {
    uVar8 = DAT_00085570 * iVar5 + DAT_00085574;
    iVar10 = (uint)((uVar8 >> 4 | uVar8 * 0x10000000) <= DAT_00085578) * 0x30;
  }
  iVar10 = iVar10 + DAT_0008557c;
  FUN_000876a8();
  FUN_000876c0();
  if (*DAT_00085580 == 0) {
    piVar2[8] = 0;
  }
  else {
    if ((piVar1[1] == iVar5) || (iVar5 = FUN_0008750c(iVar5), iVar5 != 0)) {
      if (*piVar1 == 0) {
        uVar8 = *param_1;
        uVar9 = param_1[1];
        iVar5 = piVar1[9];
        if ((int)((uVar9 - iVar5) - (uint)(uVar8 < (uint)piVar1[8])) < 0 ==
            (SBORROW4(uVar9,iVar5) != SBORROW4(uVar9 - iVar5,(uint)(uVar8 < (uint)piVar1[8]))))
        goto LAB_0008550a;
        uVar3 = piVar1[0x12];
        iVar5 = piVar1[0x13];
        piVar2[8] = (uint)((int)((uVar9 - iVar5) - (uint)(uVar8 < uVar3)) < 0 !=
                          (SBORROW4(uVar9,iVar5) != SBORROW4(uVar9 - iVar5,(uint)(uVar8 < uVar3))));
        if ((int)((uVar9 - iVar5) - (uint)(uVar8 < uVar3)) < 0 ==
            (SBORROW4(uVar9,iVar5) != SBORROW4(uVar9 - iVar5,(uint)(uVar8 < uVar3))))
        goto LAB_000853f8;
      }
      else {
        uVar8 = *param_1;
        uVar9 = param_1[1];
        iVar5 = piVar1[9];
        if (((int)((uVar9 - iVar5) - (uint)(uVar8 < (uint)piVar1[8])) < 0 !=
             (SBORROW4(uVar9,iVar5) != SBORROW4(uVar9 - iVar5,(uint)(uVar8 < (uint)piVar1[8])))) ||
           (iVar5 = piVar1[0x13],
           (int)((uVar9 - iVar5) - (uint)(uVar8 < (uint)piVar1[0x12])) < 0 ==
           (SBORROW4(uVar9,iVar5) != SBORROW4(uVar9 - iVar5,(uint)(uVar8 < (uint)piVar1[0x12]))))) {
          piVar2[8] = 0;
          goto LAB_000853f8;
        }
LAB_0008550a:
        piVar2[8] = 1;
      }
      iVar5 = piVar1[0x14];
      goto LAB_000853fa;
    }
    piVar2[8] = -1;
  }
LAB_000853f8:
  iVar5 = piVar1[10];
LAB_000853fa:
  iVar6 = ((int)((ulonglong)((longlong)DAT_00085584 * (longlong)iVar5) >> 0x20) + iVar5 >> 0xb) -
          (iVar5 >> 0x1f);
  iVar5 = iVar5 + iVar6 * -0xe10;
  iVar4 = ((int)((ulonglong)((longlong)DAT_00085588 * (longlong)iVar5) >> 0x20) + iVar5 >> 5) -
          (iVar5 >> 0x1f);
  iVar7 = piVar2[1] - iVar4;
  iVar5 = *piVar2 - (iVar5 + iVar4 * -0x3c);
  iVar6 = piVar2[2] - iVar6;
  *piVar2 = iVar5;
  piVar2[1] = iVar7;
  piVar2[2] = iVar6;
  if (iVar5 < 0x3c) {
    if (iVar5 < 0) {
      iVar7 = iVar7 + -1;
      *piVar2 = iVar5 + 0x3c;
      piVar2[1] = iVar7;
    }
  }
  else {
    iVar7 = iVar7 + 1;
    *piVar2 = iVar5 + -0x3c;
    piVar2[1] = iVar7;
  }
  if (iVar7 < 0x3c) {
    if (iVar7 < 0) {
      iVar6 = iVar6 + -1;
      piVar2[1] = iVar7 + 0x3c;
      piVar2[2] = iVar6;
    }
  }
  else {
    iVar6 = iVar6 + 1;
    piVar2[1] = iVar7 + -0x3c;
    piVar2[2] = iVar6;
  }
  if (iVar6 < 0x18) {
    if (iVar6 < 0) {
      iVar5 = piVar2[6] + -1;
      if (iVar5 < 0) {
        iVar5 = 6;
      }
      piVar2[6] = iVar5;
      iVar5 = piVar2[3];
      piVar2[2] = iVar6 + 0x18;
      piVar2[3] = iVar5 + -1;
      piVar2[7] = piVar2[7] + -1;
      if (iVar5 + -1 == 0) {
        iVar5 = piVar2[4] + -1;
        if (iVar5 < 0) {
          uVar8 = piVar2[5] + 0x76b;
          piVar2[4] = 0xb;
          piVar2[5] = piVar2[5] + -1;
          if (((uVar8 & 3) == 0) &&
             (uVar9 = DAT_00085570 * uVar8 + DAT_00085574,
             DAT_00085570 + 0x3fffffffU < (uVar9 >> 2 | uVar9 * 0x40000000))) {
            iVar5 = 0x16d;
          }
          else {
            uVar8 = DAT_00085570 * uVar8 + DAT_00085574;
            iVar5 = ((uVar8 >> 4 | uVar8 * 0x10000000) <= DAT_00085578) + 0x16c;
          }
          piVar2[7] = iVar5;
          iVar5 = 0x2c;
        }
        else {
          piVar2[4] = iVar5;
          iVar5 = iVar5 * 4;
        }
        piVar2[3] = *(int *)(iVar10 + iVar5);
        FUN_000876b4();
        return piVar2;
      }
    }
  }
  else {
    iVar5 = piVar2[6] + 1;
    if (6 < iVar5) {
      iVar5 = 0;
    }
    piVar2[7] = piVar2[7] + 1;
    piVar2[6] = iVar5;
    iVar5 = piVar2[4];
    iVar4 = piVar2[3] + 1;
    piVar2[2] = iVar6 + -0x18;
    piVar2[3] = iVar4;
    iVar10 = *(int *)(iVar10 + iVar5 * 4);
    if (iVar10 < iVar4) {
      piVar2[3] = iVar4 - iVar10;
      if (iVar5 == 0xb) {
        piVar2[4] = 0;
        piVar2[5] = piVar2[5] + 1;
        piVar2[7] = 0;
      }
      else {
        piVar2[4] = iVar5 + 1;
      }
    }
  }
  FUN_000876b4();
  return piVar2;
}

