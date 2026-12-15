// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_010220e4
// address: 0x10220e4
// body: available
// range: 0x10220e4-0x1022147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * FUN_010220e4(int param_1,uint param_2,short *param_3,undefined2 param_4,ushort param_5)

{
  byte bVar1;
  undefined2 *puVar2;
  
  if (param_1 == 0) {
    param_2 = 0;
  }
  else if (param_5 >> 10 != 0x3f) {
    bVar1 = FUN_01022974(param_1,param_1 + DAT_01022150,param_2 + DAT_0102214c,3);
    param_2 = (uint)bVar1;
  }
  puVar2 = (undefined2 *)FUN_010288dc(param_2 + 4,DAT_01022148,0x27);
  *puVar2 = param_4;
  puVar2[1] = param_5;
  if (param_1 != 0) {
    FUN_010182d8(puVar2 + 2,param_1,param_2);
  }
  *param_3 = (short)param_2 + 4;
  return puVar2;
}

