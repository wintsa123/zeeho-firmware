// 功能：功能未能确认；检查条件 param_1 < 0x10000000。
// rea decompile_all
// name: FUN_0005c5bc
// address: 0x5c5bc
// body: available
// range: 0x5c5bc-0x5c641 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0005c5bc(uint param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  
  uVar4 = param_1 + param_3;
  if (0xfffff < uVar4) {
    if (param_1 < 0x10000000) {
      return 1;
    }
    if (DAT_0005c644 < uVar4) {
      return 1;
    }
  }
  iVar3 = FUN_0001fa62(DAT_0005c648,param_1 & 0xfffffff8,uVar4 - (param_1 & 0xfffffff8));
  uVar2 = DAT_0005c648;
  if (iVar3 == 0) {
    return 4;
  }
  if (param_3 < 8) {
    if (param_3 == 0) {
      return 0;
    }
  }
  else {
    uVar6 = 0;
    uVar4 = param_1;
    do {
      iVar3 = FUN_0001fbcc(uVar2,uVar4);
      if ((iVar3 != 0) && (iVar3 != 6)) {
        return 4;
      }
      uVar6 = uVar6 + 1;
      uVar4 = uVar4 + 8;
    } while (uVar6 < param_3 >> 3);
  }
  puVar5 = (undefined1 *)(param_2 + -1);
  puVar7 = puVar5 + param_3;
  do {
    puVar1 = puVar5 + (1 - param_2) + param_1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar1;
  } while (puVar5 != puVar7);
  return 0;
}

