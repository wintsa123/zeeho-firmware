// 功能：功能未能确认；函数体调用了 FUN_1006a6e0。
// rea decompile_all
// name: FUN_10069740
// address: 0x10069740
// body: available
// range: 0x10069740-0x100697f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x100697d2) */
/* WARNING: Removing unreachable block (ram,0x100697d6) */

undefined4 FUN_10069740(int param_1,uint param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar8 = 0xff;
  uVar9 = 0;
  uVar10 = 0;
  iVar3 = FUN_1006a6e0(1);
  iVar4 = FUN_1006a6e0(2);
  iVar2 = DAT_100697fc;
  iVar5 = 0;
  uVar11 = 0;
  do {
    iVar6 = *(int *)(DAT_100697fc + iVar5 * 4);
    uVar7 = uVar11;
    if ((iVar6 != 0) && (iVar5 != param_1)) {
      uVar7 = (uint)*(byte *)(iVar6 + 0x1b);
      if (uVar7 <= uVar8) {
        uVar8 = uVar7;
      }
      if (uVar7 < uVar11) {
        uVar7 = uVar11;
      }
      uVar9 = *(byte *)(iVar6 + 0x26) + uVar9 & 0xff;
      uVar10 = *(byte *)(iVar6 + 0x1c) + uVar10 & 0xff;
    }
    iVar5 = iVar5 + 1;
    uVar11 = uVar7;
  } while (iVar5 < 2);
  if (uVar8 == 0xff) {
    uVar8 = param_2;
  }
  while( true ) {
    if ((iVar3 == 0) || (iVar4 == 0)) {
      if ((int)(*param_4 + uVar9 + uVar10 + param_3) <= (int)uVar8) {
        return 0;
      }
    }
    else if ((int)(*param_4 + uVar9 + uVar10 + param_3) < (int)uVar8) {
      return 0;
    }
    if (*param_4 == 0) break;
    cVar1 = *(char *)(*(int *)(iVar2 + param_1 * 4) + 0x18);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      return 0x12;
    }
    *param_4 = 0;
  }
  return 0x12;
}

