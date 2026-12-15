// 功能：功能未能确认；函数体调用了 FUN_01026a2c、FUN_0102a3dc。
// rea decompile_all
// name: FUN_01026b18
// address: 0x1026b18
// body: available
// range: 0x1026b18-0x1026b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01026b18(int param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  byte bStack_29;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 local_1c;
  
  local_28 = *DAT_01026b7c;
  uStack_24 = DAT_01026b7c[1];
  uStack_20 = DAT_01026b7c[2];
  local_1c = *(undefined2 *)(DAT_01026b7c + 3);
  if ((param_3 != 0) && (uVar1 = (uint)*param_2, uVar1 < 0xf)) {
    if ((int)((uint)*(byte *)(param_1 + 0x22) << 0x1e) < 0) {
      if (uVar1 != 5) {
        FUN_01026a2c(param_1,9);
      }
    }
    else if ((&bStack_29)[uVar1] == param_3) {
      FUN_0102a3dc(DAT_01026b80,param_1,param_2,param_3);
      FUN_01026000(param_1,param_2 + 1,uVar1);
    }
    else {
      FUN_01025960(param_1,uVar1);
    }
  }
  return;
}

