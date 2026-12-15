// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_1001db04
// address: 0x1001db04
// body: available
// range: 0x1001db04-0x1001dbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1001db04(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_10028c44(DAT_1001dbb8,DAT_1001dbb4,DAT_1001dbb0,param_4,param_4);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_3 == 0) {
    FUN_10028c44(DAT_1001dbb8,DAT_1001dbc8,DAT_1001dbb0,param_4,param_4);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(uint *)(param_1 + 0x38) < (uint)(param_2 + param_4)) {
    FUN_10028c44(DAT_1001dbbc,DAT_1001dbb0,0x1d4,*(uint *)(param_1 + 0x38),param_4);
    FUN_10028c44(DAT_1001dbcc);
    FUN_10028d78(DAT_1001dbc4);
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_1001d940();
    if (iVar1 == 0) {
      FUN_10028c44(DAT_1001dbbc,DAT_1001dbb0,0x1db);
      FUN_10028c44(DAT_1001dbd0,param_1 + 0x1c,param_1 + 4);
      FUN_10028d78(DAT_1001dbc4);
      iVar1 = -1;
    }
    else {
      iVar1 = (**(code **)(iVar1 + 0x2c))(*(int *)(param_1 + 0x34) + param_2,param_3,param_4);
      if (iVar1 < 0) {
        FUN_10028c44(DAT_1001dbbc,DAT_1001dbb0,0x1e2);
        FUN_10028c44(DAT_1001dbc0,param_1 + 0x1c);
        FUN_10028d78(DAT_1001dbc4);
        return iVar1;
      }
    }
  }
  return iVar1;
}

