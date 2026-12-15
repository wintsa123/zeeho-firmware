// 功能：功能未能确认；检查条件 param_1 < 2。
// rea decompile_all
// name: FUN_00069b4c
// address: 0x69b4c
// body: available
// range: 0x69b4c-0x69c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00069b4c(uint param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_00069c08;
  if (param_2 == *DAT_00069c04 >> 4) {
    FUN_00040c88(3,DAT_00069c1c,DAT_00069c18,0x1338,DAT_00069c20,param_2);
    if (param_1 < 2) {
      FUN_0007659c(param_1,0);
      FUN_00046e10(1,DAT_00069c18,0x133d);
    }
  }
  else {
    *(char *)(DAT_00069c08 + 0x10) = (char)param_1;
    *(byte *)(DAT_00069c0c + 2) = *(byte *)(DAT_00069c0c + 2) | 1;
    pbVar1 = DAT_00069c04;
    *DAT_00069c04 = *DAT_00069c04 & 0xf | (byte)((param_2 & 0xf) << 4);
    iVar3 = DAT_00069c10;
    *(byte *)(DAT_00069c10 + 0x27d) = (byte)param_2 & 0xf;
    iVar3 = FUN_0004bcb0(0x11,iVar3 + 0x268);
    FUN_000797b8(*pbVar1 >> 4);
    if (*(byte *)(iVar2 + 0x10) < 2) {
      FUN_00040c88(3,DAT_00069c1c,DAT_00069c18,0x1325,DAT_00069c14,iVar3);
      FUN_0007659c(*(undefined1 *)(iVar2 + 0x10),iVar3);
      if (iVar3 == 0) {
        FUN_00046e10(1,DAT_00069c18,0x1329);
      }
      else {
        FUN_00046e10(2,DAT_00069c18,0x132d);
      }
    }
  }
  return;
}

