// 功能：功能未能确认；函数体调用了 FUN_0002620c、FUN_0001cd3e。
// rea decompile_all
// name: FUN_0005a1e4
// address: 0x5a1e4
// body: available
// range: 0x5a1e4-0x5a255 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0005a1e4(uint param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_34 [20];
  
  pbVar1 = DAT_0005a258;
  iVar3 = 0;
  pbVar2 = DAT_0005a258;
  do {
    if (*pbVar2 == param_1) {
      local_34[0] = 1;
      FUN_0002620c(DAT_0005a25c,DAT_0005a258[iVar3 * 0x14 + 8],local_34);
      uVar4 = *(undefined4 *)(pbVar1 + iVar3 * 0x14 + 4);
      uVar5 = *(undefined4 *)(pbVar1 + iVar3 * 0x14 + 0xc);
      FUN_0001cd3e(uVar4,uVar5,1);
      FUN_0001ce0a(uVar4,uVar5,0);
      FUN_0001ccd4(uVar4,uVar5,pbVar1[iVar3 * 0x14 + 0x10]);
      FUN_0001cd8c(uVar4,uVar5,pbVar1[iVar3 * 0x14 + 0x11]);
      FUN_00020c04(*(undefined2 *)(pbVar1 + iVar3 * 0x14 + 0x12));
      return 0;
    }
    iVar3 = iVar3 + 1;
    pbVar2 = pbVar2 + 0x14;
  } while (iVar3 != 8);
  return 0;
}

