// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0002f330
// address: 0x2f330
// body: available
// range: 0x2f330-0x2f453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002f330(uint param_1,uint param_2,byte *param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = DAT_0002f454[1];
  uStack_20 = *DAT_0002f454;
  uVar3 = param_2 >> 3;
  uVar4 = param_2 & 7;
  if (param_1 == 0) {
    if (7 < param_2) {
      pbVar5 = param_3 + -1;
      pbVar2 = (byte *)(param_4 + -1);
      uVar1 = 0;
      do {
        pbVar5 = pbVar5 + 1;
        pbVar2 = pbVar2 + 1;
        *pbVar2 = *pbVar5;
        uVar1 = uVar1 + 1 & 0xff;
      } while (uVar1 < uVar3);
    }
    *(byte *)(param_4 + uVar3) = param_3[uVar3] & *(byte *)((int)&uStack_20 + uVar4);
    return;
  }
  if (param_2 <= param_1) {
    return;
  }
  uVar6 = param_1 >> 3;
  uVar1 = param_1 & 7;
  if (uVar3 == param_1 >> 3) {
    if (uVar1 != 0) {
      *(byte *)(param_4 + uVar6) =
           *param_3 & *(byte *)((int)&uStack_20 + uVar4) & ~*(byte *)((int)&uStack_20 + uVar1) |
           *(byte *)(param_4 + uVar6);
      if (uVar3 <= uVar6) {
        return;
      }
      goto LAB_0002f414;
    }
    *(byte *)(param_4 + uVar6) = *param_3 & *(byte *)((int)&uStack_20 + uVar4);
    if (uVar3 <= uVar6) {
      return;
    }
  }
  else {
    if (uVar3 <= uVar6) {
      return;
    }
    if (uVar1 != 0) {
LAB_0002f414:
      *(byte *)(param_4 + uVar6) =
           *param_3 & ~*(byte *)((int)&uStack_20 + uVar1) | *(byte *)(param_4 + uVar6);
      if (0 < (int)(uVar3 - 1)) {
        uVar1 = 0;
        do {
          *(byte *)(uVar1 + param_4 + (uVar6 + 1 & 0xff)) = param_3[uVar1 + 1];
          uVar1 = uVar1 + 1 & 0xff;
        } while ((int)uVar1 < (int)(uVar3 - 1));
      }
      goto LAB_0002f3b2;
    }
  }
  uVar1 = 0;
  pbVar2 = (byte *)(param_4 + uVar6);
  pbVar5 = param_3;
  do {
    pbVar5 = pbVar5 + 1;
    *pbVar2 = *pbVar5;
    uVar1 = uVar1 + 1 & 0xff;
    pbVar2 = pbVar2 + 1;
  } while (uVar1 < uVar3);
LAB_0002f3b2:
  if (uVar4 != 0) {
    *(byte *)(param_4 + uVar3) = param_3[uVar3 - uVar6] & *(byte *)((int)&uStack_20 + uVar4);
  }
  return;
}

