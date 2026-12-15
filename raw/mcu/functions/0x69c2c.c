// 功能：功能未能确认；检查条件 param_1 < 2。
// rea decompile_all
// name: FUN_00069c2c
// address: 0x69c2c
// body: available
// range: 0x69c2c-0x69d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00069c2c(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = DAT_00069d08;
  if ((*(byte *)(DAT_00069d04 + 300) & 3) == param_2) {
    if (param_1 < 2) {
      FUN_000753f4(param_1,0);
      FUN_00046e10(1,DAT_00069d14,0x1367);
    }
  }
  else {
    *(char *)(DAT_00069d08 + 0x14) = (char)param_1;
    pbVar2 = DAT_00069d0c;
    *DAT_00069d0c = *DAT_00069d0c & 0xfe | (byte)(param_2 & 1);
    iVar3 = DAT_00069d04;
    uVar4 = *(byte *)(DAT_00069d04 + 300) & 0xfffffffc | param_2 & 1;
    *(char *)(DAT_00069d04 + 300) = (char)uVar4;
    iVar3 = FUN_0004bcb0(9,iVar3 + 300,uVar4,iVar3,param_4);
    FUN_00046a30(0x68);
    FUN_0004718c(0x41,(*pbVar2 & 1) + 1);
    if (*(byte *)(iVar1 + 0x14) < 2) {
      FUN_000753f4(param_1,iVar3);
      uVar4 = (uint)*pbVar2;
      FUN_00079690(1U - ((int)(uVar4 << 0x1f) >> 0x1f) & 0xff,
                   1U - ((int)(uVar4 << 0x1e) >> 0x1f) & 0xff,*DAT_00069d10,(uVar4 & 0x3f) >> 5);
      if (iVar3 == 0) {
        FUN_00046e10(1,DAT_00069d14,0x1354);
      }
      else {
        FUN_00046e10(2,DAT_00069d14,0x1358);
      }
    }
    else {
      uVar4 = (uint)*DAT_00069d0c;
      FUN_00079690(1U - ((int)(uVar4 << 0x1f) >> 0x1f) & 0xff,
                   1U - ((int)(uVar4 << 0x1e) >> 0x1f) & 0xff,*DAT_00069d10,(uVar4 & 0x3f) >> 5);
    }
  }
  return;
}

