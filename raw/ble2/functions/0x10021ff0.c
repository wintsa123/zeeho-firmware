// 功能：功能未能确认。
// rea decompile_all
// name: FUN_10021ff0
// address: 0x10021ff0
// body: available
// range: 0x10021ff0-0x1002206d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_10021ff0(int param_1,short param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = (int)(short)((0x218 - param_2) + *(char *)(DAT_10022070 + param_1 * 2) * 100);
  if (iVar3 < 0x4a0) {
    if (iVar3 < DAT_10022074) {
      uVar1 = 0;
    }
    else {
      uVar4 = 0x12;
      uVar2 = 0;
      uVar5 = 0x25;
      do {
        iVar6 = (int)*(short *)(_FUN_10022078 + uVar4 * 4);
        if (iVar6 == iVar3 || iVar6 < iVar3) {
          uVar2 = uVar4;
          if (iVar6 == iVar3) goto LAB_1002203c;
        }
        else {
          uVar5 = uVar4;
        }
        uVar4 = uVar5 + uVar2 >> 1;
        if (uVar5 == uVar2) {
          uVar4 = uVar2;
          goto LAB_1002203c;
        }
      } while (uVar5 - uVar2 != 1);
      uVar4 = uVar5;
LAB_1002203c:
      if ((uVar4 == uVar2) ||
         (*(short *)(_FUN_10022078 + uVar4 * 4) - iVar3 <=
          iVar3 - *(short *)(_FUN_10022078 + uVar2 * 4))) {
        uVar2 = uVar4;
      }
      uVar1 = *(undefined1 *)(_FUN_10022078 + uVar2 * 4 + 2);
    }
  }
  else {
    uVar1 = 0x13;
  }
  return uVar1;
}

