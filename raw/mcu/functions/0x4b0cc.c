// 功能：功能未能确认；函数体调用了 FUN_0004b084、FUN_00040c88。
// rea decompile_all
// name: FUN_0004b0cc
// address: 0x4b0cc
// body: available
// range: 0x4b0cc-0x4b197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0004b0cc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = *(int *)(DAT_0004b198 + 8);
  uVar4 = *(uint *)(DAT_0004b198 + 0x28);
  if (*DAT_0004b19c == '\0') {
    *DAT_0004b19c = '\x01';
    *DAT_0004b1a0 = iVar3;
    *DAT_0004b1a4 = uVar4;
  }
  else if (9 < (uint)(iVar3 - *DAT_0004b1a0)) {
    if (*DAT_0004b1a4 < uVar4) {
      iVar5 = uVar4 - *DAT_0004b1a4;
    }
    else {
      iVar5 = 0;
    }
    *DAT_0004b1a0 = iVar3;
    *DAT_0004b1a4 = uVar4;
    FUN_0004b084(iVar5);
    uVar2 = DAT_0004b1ac;
    uVar1 = DAT_0004b1a8;
    FUN_00040c88(4,DAT_0004b1ac,DAT_0004b1a8,800,DAT_0004b1b0,iVar5);
    FUN_0004b0a0(iVar5);
    FUN_00040c88(4,uVar2,uVar1,0x322,DAT_0004b1b4,iVar5);
  }
  iVar3 = FUN_0004aff4();
  iVar5 = FUN_0004b018();
  if (*(int *)(DAT_0004b1b8 + 0x58) != iVar3) {
    *(int *)(DAT_0004b1b8 + 0x58) = iVar3;
    FUN_00040c88(3,DAT_0004b1ac,DAT_0004b1a8,0x32d,DAT_0004b1bc,iVar3);
  }
  if (*(int *)(DAT_0004b1b8 + 0x5c) != iVar5) {
    *(int *)(DAT_0004b1b8 + 0x5c) = iVar5;
    FUN_00040c88(3,DAT_0004b1ac,DAT_0004b1a8,0x335,DAT_0004b1c0,iVar5);
  }
  return;
}

