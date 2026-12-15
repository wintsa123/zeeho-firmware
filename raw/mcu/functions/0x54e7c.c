// 功能：功能未能确认；可见将 4 写入 *DAT_00054f24 的操作。
// rea decompile_all
// name: FUN_00054e7c
// address: 0x54e7c
// body: available
// range: 0x54e7c-0x54f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00054e7c(void)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  pbVar1 = DAT_00054f2c;
  bVar2 = *DAT_00054f20;
  if ((bVar2 & 3) == 0) {
    bVar2 = *DAT_00054f24;
    if ((bVar2 & 3) == 0) {
      bVar2 = *DAT_00054f2c;
      uVar4 = (uint)bVar2;
      uVar3 = uVar4 & 3;
      if ((bVar2 & 3) != 0) {
        uVar3 = uVar4 & 0xe0;
        if ((bVar2 & 0xe0) == 0) {
          *DAT_00054f2c = *DAT_00054f2c & 0xfc | 0x10;
        }
        else {
          FUN_00054a3c((uVar4 & 0xf) >> 2);
          *pbVar1 = *pbVar1 - 0x20;
          uVar3 = 1;
        }
      }
    }
    else {
      uVar3 = bVar2 & 0xf0;
      if ((bVar2 & 0xf0) == 0) {
        *DAT_00054f24 = 4;
      }
      else {
        bVar2 = *(byte *)(DAT_00054f28 + 0xdd) & 3;
        if (bVar2 != 2) {
          bVar2 = 1;
        }
        uVar3 = FUN_00054a94(bVar2);
        *DAT_00054f24 = *DAT_00054f24 - 0x10;
      }
    }
  }
  else {
    uVar3 = bVar2 & 0xf0;
    if ((bVar2 & 0xf0) == 0) {
      *DAT_00054f20 = 4;
    }
    else {
      uVar3 = FUN_00054a94(0);
      *DAT_00054f20 = *DAT_00054f20 - 0x10;
    }
  }
  return uVar3;
}

