// 功能：功能未能确认；可见将 param_1 写入 *DAT_0005a434 的操作。
// rea decompile_all
// name: FUN_0005a34c
// address: 0x5a34c
// body: available
// range: 0x5a34c-0x5a431 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005a34c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *DAT_0005a434 = param_1;
  iVar1 = FUN_0005a298();
  if (iVar1 == 2) {
    FUN_0005b74c();
    if ((param_1 & 1) != 0) {
      FUN_0002ec50(1);
      FUN_0005a1e4(0);
    }
    if ((param_1 & 2) != 0) {
      FUN_0005a1e4(1);
    }
    if ((param_1 & 4) != 0) {
      FUN_0005a1e4(2);
    }
    if ((*DAT_0005a438 & 8) != 0) {
      FUN_0005a1e4(3);
    }
    if ((*DAT_0005a438 & 0x10) != 0) {
      FUN_0005a1e4(4);
    }
    if ((*DAT_0005a438 & 0x20) != 0) {
      FUN_0005a1e4(5);
    }
    if ((DAT_0005a438[1] & 2) != 0) {
      FUN_0005a1e4(9);
    }
    if ((DAT_0005a438[1] & 4) != 0) {
      FUN_0005a1e4(10);
    }
    FUN_00082c6c();
    uVar2 = DAT_0005a43c;
    FUN_0001cc5c(DAT_0005a43c,2);
    FUN_0001cba4(uVar2);
    FUN_00082bd8();
    FUN_000414c8();
    FUN_0002ec50(1);
    FUN_0005fd88();
    uVar2 = *DAT_0005a440;
    FUN_0005a2c8(3);
    *(undefined4 *)(DAT_0005a444 + 0x18) = uVar2;
    FUN_00082ce0();
  }
  else {
    FUN_0005a2c8(2);
    FUN_00082ce0();
  }
  return;
}

