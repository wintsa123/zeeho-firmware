// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x2a 处的操作。
// rea decompile_all
// name: FUN_0005be3c
// address: 0x5be3c
// body: available
// range: 0x5be3c-0x5bebd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0005be3c(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*DAT_0005bec0 == '\0') {
    return 2;
  }
  iVar2 = FUN_0005b7b4();
  if (iVar2 == 0) {
    uVar3 = 2;
  }
  else if (*(char *)(param_1 * 0x2c + DAT_0005bec4 + 0x24) == '\x01') {
    bVar1 = *(byte *)(DAT_0005bec8 + param_1);
    iVar2 = *(int *)(DAT_0005becc + (uint)bVar1 * 0x4c);
    if (iVar2 == 0) {
      uVar3 = 2;
    }
    else {
      FUN_0001d88a(iVar2,0xfff,0);
      FUN_0001d8a6(iVar2,0xfff);
      FUN_0001dd44(iVar2,10);
      iVar2 = param_1 * 0x2c + DAT_0005bec4;
      *(undefined1 *)(iVar2 + 0x2a) = 0;
      *(undefined1 *)(iVar2 + 0x24) = 0;
      *(undefined1 *)(iVar2 + 0x25) = 3;
      *(undefined2 *)(iVar2 + 0x28) = 0;
      FUN_0005b7e8((uint)bVar1);
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}

