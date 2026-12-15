// 功能：功能未能确认；函数体调用了 FUN_0100b004、FUN_010182d8。
// rea decompile_all
// name: FUN_01010800
// address: 0x1010800
// body: available
// range: 0x1010800-0x10108eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01010800(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(DAT_010108ec + 8);
  if ((uVar2 == 0) || (uVar2 <= param_1)) {
    FUN_0100b004(DAT_010108f4,1,0x34c,DAT_010108f0,param_1,uVar2);
    uVar1 = 0x108;
  }
  else {
    while( true ) {
      iVar3 = DAT_010108ec;
      uVar2 = *(int *)(DAT_010108ec + 8) - 1;
      if (uVar2 <= param_1) break;
      uVar2 = param_1 + 1;
      FUN_010182d8(param_1 * 0x54 + DAT_010108ec + 0xc,uVar2 * 0x54 + DAT_010108ec + 0xc,0x54);
      FUN_010182d8(param_1 * 0x28 + 0x3a8 + iVar3,uVar2 * 0x28 + 0x3a8 + iVar3,0x28);
      FUN_010182d8((param_1 + 0xac) * 8 + iVar3,(param_1 + 0xad) * 8 + iVar3,8);
      param_1 = uVar2;
    }
    for (; iVar3 = DAT_010108ec, uVar2 < 0xb; uVar2 = uVar2 + 1) {
      FUN_010182ea(uVar2 * 0x54 + DAT_010108ec + 0xc,0,0x54);
      FUN_010182ea(uVar2 * 0x28 + 0x3a8 + iVar3,0,0x28);
      FUN_010182ea((uVar2 + 0xac) * 8 + iVar3,0,8);
    }
    iVar3 = *(int *)(DAT_010108ec + 8) + -1;
    *(int *)(DAT_010108ec + 8) = iVar3;
    FUN_0100b004(DAT_010108f4,3,0x35c,DAT_010108f8,iVar3);
    uVar1 = 0;
  }
  return uVar1;
}

