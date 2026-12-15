// 功能：功能未能确认；可见将 0 写入 *DAT_100063c0 的操作。
// rea decompile_all
// name: FUN_1000635c
// address: 0x1000635c
// body: available
// range: 0x1000635c-0x100063b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000635c(undefined4 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 local_14 [2];
  
  local_14[0] = *DAT_100063bc;
  iVar3 = FUN_10004f14();
  if (iVar3 == 1) {
    FUN_10006168(3,3,local_14);
  }
  puVar2 = DAT_100063c0;
  *DAT_100063c0 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *(undefined2 *)(puVar2 + 4) = 0;
  FUN_100061cc(puVar2);
  FUN_10001790(DAT_100063c8,3,0xad,DAT_100063c4,puVar2);
  FUN_10006168(0x13,9,puVar2);
  uVar1 = *DAT_100063cc;
  *param_1 = DAT_100063d0;
  *param_2 = uVar1;
  return;
}

