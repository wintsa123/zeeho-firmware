// 功能：功能未能确认；可见对 *DAT_0006e7e8 执行掩码为 0xfc 的按位与操作。
// rea decompile_all
// name: FUN_0006e6c8
// address: 0x6e6c8
// body: available
// range: 0x6e6c8-0x6e7e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006e6c8(void)

{
  int iVar1;
  int iVar2;
  ushort local_c;
  char local_9;
  
  local_9 = '\0';
  local_c = 0;
  FUN_000581a0(0xa1,&local_9);
  FUN_000581a0(0xa3,&local_c);
  iVar1 = FUN_0007c0dc();
  if ((((iVar1 == 2) && ((*DAT_0006e7ec & 4) == 0)) && (local_9 != '\0')) && (1 < local_c)) {
    iVar1 = FUN_0007c324();
    iVar2 = FUN_0007f13c();
    if ((iVar2 == 0) && (iVar1 == 0)) {
      if ((*DAT_0006e7e8 & 3) != 0) {
        *DAT_0006e7e8 = *DAT_0006e7e8 & 0xfc;
        FUN_0007c334();
        FUN_00046cd8(1);
        FUN_0007f148();
      }
    }
    else {
      *DAT_0006e7e8 = *DAT_0006e7e8 & 0xfc | 1;
      FUN_0007c334();
      FUN_00046cd8(1);
      FUN_0007f148();
    }
  }
  else if ((((*DAT_0006e7e8 & 3) != 0) && (iVar1 = FUN_0007c0dc(), iVar1 == 2)) &&
          (((*DAT_0006e7ec & 4) != 0 || ((local_9 == '\0' || (0x1cc < local_c)))))) {
    *DAT_0006e7e8 = *DAT_0006e7e8 & 0xfc;
    FUN_0007f148();
    FUN_0007c334();
    FUN_00046cd8(1);
  }
  iVar1 = FUN_0007c0dc();
  if ((((iVar1 != 2) && ((*DAT_0006e7ec & 4) == 0)) && (local_9 != '\0')) && (local_c < 2)) {
    FUN_0007f148();
    FUN_0007c334();
    if ((*DAT_0006e7e8 & 3) != 0) {
      *DAT_0006e7e8 = *DAT_0006e7e8 & 0xfc;
      FUN_00046cd8(1);
    }
  }
  return;
}

