// 功能：功能未能确认；可见将 0 写入 *DAT_100736a8 的操作。
// rea decompile_all
// name: FUN_10073620
// address: 0x10073620
// body: available
// range: 0x10073620-0x100736a7 inclusive
// range: 0x100737d0-0x1007385d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1007385a to 0x1003828e <EXTERNAL>::thunk_EXT_FUN_1fffe176 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10073620(int param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  puVar1 = DAT_100736a8;
  *DAT_100736a8 = 0;
  puVar2 = DAT_100736b0;
  *DAT_100736b0 = DAT_100736ac;
  puVar2[1] = DAT_100736b4;
  puVar2[2] = DAT_100736b8;
  if (*(code **)(puVar1 + 4) != (code *)0x0) {
    (**(code **)(puVar1 + 4))();
  }
  FUN_10072bf4(DAT_100736b0 + -0xd);
  FUN_1003be14(*puVar1);
  FUN_1004053c(*puVar1);
  FUN_100731d8();
  FUN_10073148(*puVar1);
  FUN_10073480(*puVar1);
  FUN_10073b84(1);
  if (((param_1 != 0) && (param_1 != -0x5a5a5a5b)) && (param_1 != -0x3c3c3c3d)) {
    puVar4 = (undefined1 *)FUN_100489c0(0x1103,0,0x10,1);
    if (param_1 == -0xd0d0d0e) {
      *puVar4 = 1;
    }
    FUN_10046b9c();
  }
  FUN_1003b1b4(*puVar1);
  FUN_1003b494(*puVar1);
  *puVar1 = 1;
  uVar5 = thunk_EXT_FUN_1fffe168();
  FUN_10048cd8();
  pcVar3 = DAT_10073860;
  FUN_1003b1b4(*DAT_10073860);
  FUN_1003b494(*pcVar3);
  FUN_1003be14(*pcVar3);
  FUN_1004053c(*pcVar3);
  FUN_10073480(*pcVar3);
  if (*pcVar3 == '\x01') {
    thunk_FUN_1006a4bc();
  }
  if (*pcVar3 == '\x02') {
    FUN_1007325c();
  }
  FUN_10073148(*pcVar3);
  FUN_1003a28c(*pcVar3);
  FUN_10073e44(*pcVar3);
  FUN_100744e0(*pcVar3);
  FUN_10073f00(*pcVar3);
  FUN_10073c1c(*pcVar3);
  FUN_10074660(*pcVar3);
  FUN_10073b84(1);
  FUN_10048738();
  if (*pcVar3 == '\x02') {
    (*(code *)*DAT_10073864)();
  }
  *pcVar3 = '\x02';
  thunk_EXT_FUN_1fffe176(uVar5);
  return;
}

