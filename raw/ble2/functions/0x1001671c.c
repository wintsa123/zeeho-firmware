// 功能：功能未能确认；函数体调用了 FUN_100154ac、FUN_10015698。
// rea decompile_all
// name: FUN_1001671c
// address: 0x1001671c
// body: available
// range: 0x1001671c-0x100167af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_1001671c(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_38 [2];
  ushort local_30;
  
  local_38[0] = *DAT_100167b0;
  iVar3 = 0;
  do {
    while( true ) {
      while( true ) {
        do {
          if (local_38[0] == 0) {
            return 0;
          }
          FUN_100154ac(local_38);
          uVar2 = (uint)local_30;
          if (uVar2 == 0) {
            return 0;
          }
        } while (uVar2 < param_1);
        if (param_2 < uVar2) {
          return 0;
        }
        iVar1 = FUN_10015698(local_38,param_3);
        if (iVar1 == 0) break;
        iVar3 = iVar1;
      }
      iVar1 = FUN_10015698(local_38,0x2800);
      if (((iVar1 == 0) && (iVar1 = FUN_10015698(local_38,0x2801), iVar1 == 0)) &&
         (iVar1 = FUN_10015698(local_38,0x2803), iVar1 == 0)) break;
      if (iVar3 != 0) {
        return 0;
      }
LAB_10016796:
      iVar3 = 0;
    }
    if (iVar3 == 0) goto LAB_10016796;
    iVar1 = FUN_10015698(local_38,param_4);
    if (iVar1 != 0) {
      return local_30;
    }
  } while( true );
}

