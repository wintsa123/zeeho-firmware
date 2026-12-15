// 功能：功能未能确认。
// rea decompile_all
// name: FUN_1002f73c
// address: 0x1002f73c
// body: available
// range: 0x1002f73c-0x1002f771 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f73c(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int unaff_r4;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar3 = (undefined2 *)(param_1 * 4);
  *puVar3 = (short)puVar3;
  uVar2 = s_btstack_crypto_ccm_handle_x1_1002f858._12_4_;
  uVar4 = *(undefined4 *)(s_btstack_crypto_ccm_handle_x1_1002f858._12_4_ + 0x60);
  bVar1 = s_btstack_crypto_ccm_handle_x1_1002f858[0xc];
  *(byte *)(unaff_r4 + 0x118) = bVar1;
  *(byte *)(uVar2 + 0x11) = (byte)uVar4 | bVar1;
                    /* WARNING: Could not recover jumptable at 0x1002f772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((int)puVar3 >> 0x20,*(undefined4 *)(uVar2 + 0xb8),param_3 + 0x28);
  return;
}

