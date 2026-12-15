// 功能：功能未能确认；可见将 0 写入 _DAT_40000070 的操作。
// rea decompile_all
// name: FUN_10072bf4
// address: 0x10072bf4
// body: available
// range: 0x10072bf4-0x10072ca5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10072bf4(undefined4 *param_1)

{
  uint uVar1;
  char local_58 [80];
  
  param_1[8] = DAT_10072ca8;
  param_1[9] = DAT_10072cac;
  param_1[5] = DAT_10072cb0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  *(undefined1 *)((int)param_1 + 0x2d) = 7;
  *(undefined1 *)((int)param_1 + 0x2e) = 3;
  param_1[10] = DAT_10072cb4;
  *param_1 = DAT_10072cb8;
  param_1[7] = DAT_10072cbc;
  param_1[6] = DAT_10072cc0;
  param_1[1] = DAT_10072cc4;
  param_1[2] = DAT_10072cc8;
  param_1[3] = DAT_10072ccc;
  param_1[4] = DAT_10072cd0;
  *(undefined1 *)((int)param_1 + 0x2f) = 0xd8;
  *(undefined1 *)(param_1 + 0xc) = 0xc4;
  *(undefined1 *)((int)param_1 + 0x31) = 0xba;
  uVar1 = 0;
  do {
    local_58[uVar1] = (char)(uVar1 << 1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x28);
  for (; uVar1 < 0x50; uVar1 = uVar1 + 1 & 0xff) {
    local_58[uVar1] = (char)uVar1 * '\x02' + -0x4f;
  }
  FUN_1003813c(DAT_10072cd4,local_58,0x50);
  _DAT_40000070 = 0;
  _DAT_40000074 = 0x1020;
  *DAT_10072cd8 = *DAT_10072cd8 | 0xc00000;
  if ((code *)*DAT_10072cdc == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10072ca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*DAT_10072cdc)(param_1);
  return;
}

