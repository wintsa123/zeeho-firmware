// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0007b568
// address: 0x7b568
// body: available
// range: 0x7b568-0x7b583 inclusive
// range: 0x7b588-0x7b723 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007b568(uint param_1)

{
  int iVar1;
  
  if (*DAT_0007b724 == param_1) {
    return;
  }
  *DAT_0007b724 = (byte)param_1;
  switch(param_1) {
  case 1:
    FUN_00040c88(3,DAT_0007b730,DAT_0007b72c,0x76,DAT_0007b728);
    FUN_0005b304(0x26,1);
    FUN_0005b304(0x27,0);
    FUN_0005b304(0x28,0);
    FUN_00082f44(0);
    FUN_000570e4(0);
    if (*DAT_0007b734 == '\x01') {
      FUN_0004718c(0);
    }
    break;
  case 2:
    FUN_00040c88(3,DAT_0007b730,DAT_0007b72c,0x90,DAT_0007b73c);
    FUN_0005b304(0x26,1);
    FUN_0005b304(0x27,1);
    FUN_0005b304(0x28,1);
    FUN_00082f44(0xa5);
    FUN_0006e934();
    FUN_000570e4(0,3);
    if (*DAT_0007b734 == '\x01') {
      FUN_0004718c(0,3);
    }
    iVar1 = FUN_0005ed60();
    if (iVar1 == 0) {
      iVar1 = FUN_0007d278();
      if (iVar1 == 1) {
        FUN_0007d29c();
        FUN_00080b84(0,5);
        FUN_00080b84(0,4);
        FUN_00040c88(3,DAT_0007b730,DAT_0007b72c,0xa3,DAT_0007b74c);
        FUN_0007d284(0);
      }
      if ((*(byte *)(DAT_0007b740 + 0x268) & 1) != 0) {
        FUN_00040c88(3,DAT_0007b730,DAT_0007b72c,0xa9,DAT_0007b744);
        FUN_0002d3e8(0x16,300,DAT_0007b748);
      }
    }
    FUN_00072594(1);
    FUN_000725a0(1);
    break;
  case 3:
    FUN_00040c88(3,DAT_0007b730,DAT_0007b72c,0x83,DAT_0007b738);
    FUN_0005b304(0x26,1);
    FUN_0005b304(0x27,1);
    FUN_0005b304(0x28,1);
    FUN_00082f44(0);
    FUN_000570e4(0);
    if (*DAT_0007b734 == '\x01') {
      FUN_0004718c(0);
    }
    break;
  case 4:
    FUN_00040c88(3,DAT_0007b730,DAT_0007b72c,0xb3,DAT_0007b750);
    FUN_0005b304(0x27,0);
    FUN_0005b304(0x28,0);
    FUN_0005b304(0x26,0);
    FUN_00082f44(0);
    FUN_000570e4(0);
    if (*DAT_0007b734 == '\x01') {
      FUN_0004718c(0);
    }
  }
  return;
}

