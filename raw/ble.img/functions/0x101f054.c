// 功能：功能未能确认；函数体调用了 FUN_0101fb64、FUN_0101fbf4。
// rea decompile_all
// name: FUN_0101f054
// address: 0x101f054
// body: available
// range: 0x101f054-0x101f08b inclusive
// range: 0x101f098-0x101f0bf inclusive
// range: 0x101f0f4-0x101f10b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101f054(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_2;
  iVar1 = FUN_0101fb64(iVar3);
  if (iVar1 == 0) {
    uVar2 = FUN_0101fbf4(iVar3);
    *(short *)(iVar3 + 0x12) = (short)uVar2;
    if (uVar2 == 0) {
      FUN_0101eef4(param_2,0xff,0,0,param_4);
    }
    else {
      for (iVar1 = *(int *)(iVar3 + 4);
          (iVar1 != 0 && (*(int *)(iVar1 + -4) != *(int *)(iVar3 + 8)));
          iVar1 = *(int *)(iVar1 + -8)) {
        *(short *)(iVar1 + 0x14) = (short)uVar2;
        if (*(byte *)(iVar1 + 0x1b) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0101f0be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(DAT_0101f110 + (uint)*(byte *)(iVar1 + 0x1b) * 4))();
          return;
        }
        uVar2 = uVar2 + 1 & 0xffff;
      }
    }
    FUN_01028908(param_2,DAT_0101f10c,0xdb);
  }
  else {
    FUN_0101eef4(param_2,0xfe,*(undefined2 *)(iVar3 + 0x12),*(undefined2 *)(iVar3 + 0x10),param_4);
    FUN_01028908(param_2,DAT_0101f10c,0xb7);
  }
  return;
}

