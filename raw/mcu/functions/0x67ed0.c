// 功能：功能未能确认；函数体调用了 FUN_000570e4、FUN_000581d8。
// rea decompile_all
// name: FUN_00067ed0
// address: 0x67ed0
// body: available
// range: 0x67ed0-0x67fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00067ed0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_000570e4(0x6a,*(undefined1 *)param_1);
  FUN_000570e4(0x6b,*(undefined1 *)((int)param_1 + 1));
  FUN_000570e4(0x6c,*(undefined1 *)((int)param_1 + 2));
  FUN_000570e4(0x6d,*(undefined1 *)((int)param_1 + 3));
  FUN_000570e4(0x6e,*(undefined1 *)(param_1 + 1));
  FUN_000570e4(0x6f,*(undefined1 *)((int)param_1 + 5));
  FUN_000570e4(0x70,*(undefined1 *)((int)param_1 + 6));
  FUN_000570e4(0x71,*(undefined1 *)((int)param_1 + 7));
  FUN_000570e4(0x72,*(undefined1 *)(param_1 + 2));
  FUN_000570e4(0x73,*(undefined1 *)((int)param_1 + 9));
  FUN_000570e4(0x74,*(undefined1 *)((int)param_1 + 10));
  FUN_000570e4(0x75,*(undefined1 *)((int)param_1 + 0xb));
  FUN_000570e4(0x76,*(undefined1 *)(param_1 + 3));
  FUN_000570e4(0x77,*(undefined1 *)((int)param_1 + 0xd));
  FUN_000570e4(0x78,*(undefined1 *)((int)param_1 + 0xe));
  FUN_000570e4(0x79,*(undefined1 *)((int)param_1 + 0xf));
  FUN_000581d8(1,5);
  iVar1 = FUN_00041364();
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *(undefined4 *)(iVar1 + 0x27) = *param_1;
  *(undefined4 *)(iVar1 + 0x2b) = uVar2;
  *(undefined4 *)(iVar1 + 0x2f) = uVar3;
  *(undefined4 *)(iVar1 + 0x33) = uVar4;
  iVar1 = FUN_0004136c();
  if (iVar1 == 0) {
    FUN_00040c88(3,DAT_00067fb4,DAT_00067fb0,0x734,DAT_00067fac);
  }
  else {
    FUN_00040c88(3,DAT_00067fb4,DAT_00067fb0,0x738,DAT_00067fb8);
  }
  return;
}

