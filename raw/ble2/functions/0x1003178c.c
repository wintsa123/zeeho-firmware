// 功能：功能未能确认。
// rea decompile_all
// name: FUN_1003178c
// address: 0x1003178c
// body: available
// range: 0x1003178c-0x10031873 inclusive
// range: 0x10034150-0x10034153 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003178c(void)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  piVar4 = DAT_10031888;
  piVar3 = DAT_10031884;
  puVar2 = DAT_1003187c;
  puVar1 = DAT_10031878;
  uVar9 = *DAT_10031874;
  uVar8 = *DAT_10031878;
  if (uVar9 < uVar8) {
    uVar6 = 0x1400 - uVar8;
  }
  else {
    uVar6 = uVar9 - uVar8;
  }
  if ((uVar6 == 0) || (*DAT_1003187c == 0)) {
    return;
  }
  if (uVar6 < *DAT_1003187c) {
    iVar10 = *DAT_10031884;
    iVar11 = *DAT_10031880;
    thunk_FUN_1002a468(iVar11 + iVar10,*DAT_10031888 + uVar8);
    uVar8 = uVar8 + uVar6;
    iVar10 = iVar10 + uVar6;
    if (uVar8 < 0x1400) {
      uVar7 = *puVar2;
      *puVar1 = uVar8;
      *piVar3 = iVar10;
      *puVar2 = uVar7 - uVar6;
      if (uVar8 != 0) {
        return;
      }
    }
    else {
      *puVar1 = 0;
      uVar8 = *puVar2;
      *piVar3 = iVar10;
      *puVar2 = uVar8 - uVar6;
    }
    if (uVar9 < *puVar2) {
      thunk_FUN_1002a468(iVar11 + iVar10,*piVar4,uVar9);
      uVar8 = *puVar2;
      *puVar1 = uVar9;
      *piVar3 = uVar9 + iVar10;
      *puVar2 = uVar8 - uVar9;
      return;
    }
    thunk_FUN_1002a468(iVar11 + iVar10,*piVar4,*puVar2);
    uVar5 = DAT_1003188c;
    *puVar1 = *puVar2;
  }
  else {
    thunk_FUN_1002a468(*DAT_10031880 + *DAT_10031884,*DAT_10031888 + uVar8,*DAT_1003187c);
    uVar5 = DAT_1003188c;
    if (uVar8 + *puVar2 < 0x1400) {
      *puVar1 = uVar8 + *puVar2;
    }
    else {
      *puVar1 = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10034150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10034154)(uVar5);
  return;
}

