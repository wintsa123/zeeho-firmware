// 功能：功能未能确认；检查 *DAT_000663e4 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_000662e4
// address: 0x662e4
// body: available
// range: 0x662e4-0x663e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000662e4(void)

{
  byte bVar1;
  byte bVar2;
  char local_9;
  
  local_9 = '\0';
  FUN_000581a0(0xf9,&local_9);
  if ((*DAT_000663e4 & 4) == 0) {
    bVar2 = local_9 - 1;
    if (1 < bVar2) {
      bVar2 = 0xff;
    }
  }
  else {
    bVar2 = 0xff;
  }
  if ((*(byte *)(DAT_000663e8 + 3) & 0x20) == 0) {
    if (*DAT_000663f0 != bVar2) {
      *DAT_000663f0 = bVar2;
      if (bVar2 != 0xff) {
        FUN_0007a39c(1);
      }
    }
  }
  else {
    *(byte *)(DAT_000663e8 + 3) = *(byte *)(DAT_000663e8 + 3) & 0xdf;
    bVar1 = *(byte *)(DAT_000663ec + 0x25);
    if (bVar1 < 2) {
      if (*DAT_000663f0 == bVar2) {
        *(char *)(DAT_00066400 + 1) = *(char *)(DAT_00066400 + 1) + '\x01';
      }
      else {
        *DAT_000663f0 = bVar2;
        *(char *)(DAT_00066400 + 2) = *(char *)(DAT_00066400 + 2) + '\x01';
        FUN_00040c88(3,DAT_000663fc,DAT_000663f8,0x1a9d,DAT_00066404,bVar2);
      }
    }
    else if (*DAT_000663f0 == bVar2) {
      if (bVar2 != 0xff) {
        FUN_0007a39c(1);
      }
      if (*(char *)(DAT_000663ec + 0x25) == '\x04') {
        *DAT_00066408 = *DAT_00066408 & 0xfc | bVar2 & 3;
        FUN_00046a30(0xeb);
      }
    }
    else {
      *DAT_000663f0 = bVar2;
      if (bVar1 == 4) {
        *DAT_00066408 = *DAT_00066408 & 0xfc | 2;
        FUN_00046a30(0xeb);
      }
      FUN_00040c88(3,DAT_000663fc,DAT_000663f8,0x1ab4,DAT_000663f4,bVar2);
    }
  }
  return;
}

