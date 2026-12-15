// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00047bde
// address: 0x47bde
// body: available
// range: 0x47bde-0x47c95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00047bde(int param_1,uint param_2,int param_3,int param_4,uint *param_5)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_4 == 0) {
    uVar7 = param_2 & 7;
    uVar5 = 8 - uVar7;
    iVar6 = param_1 + (param_2 >> 3);
    uVar4 = ((uint)*(byte *)(param_1 + (param_2 >> 3)) &
            ~(0xff >> (uVar5 & 0xff) | 0xff << (param_3 + uVar7 & 0xff))) >> uVar7;
    if (8 < (int)(param_3 + uVar7)) {
      for (uVar7 = uVar7 + (param_3 - 8U & 0xffff); uVar1 = uVar7 & 0xffff, uVar1 != 0;
          uVar7 = uVar1 - uVar7) {
        if (uVar1 < 9) {
          uVar4 = uVar4 | ((uint)*(byte *)(iVar6 + -1) & ~(0xff << (uVar7 & 0xff))) <<
                          (uVar5 & 0xff);
          uVar7 = uVar7 & 0xff;
        }
        else {
          uVar7 = 8;
        }
        uVar5 = (uVar5 & 0xff) + 8;
        iVar6 = iVar6 + -1;
      }
    }
  }
  else if (param_4 == 1) {
    pbVar3 = (byte *)(param_1 + (param_2 >> 3));
    pbVar2 = pbVar3 + 4;
    uVar4 = 0;
    do {
      pbVar2 = pbVar2 + -1;
      uVar4 = (uint)*pbVar2 | uVar4 << 8;
    } while (pbVar2 != pbVar3);
    uVar4 = uVar4 >> (param_2 & 7);
    uVar5 = 0x20 - (param_2 & 7);
    if ((int)uVar5 < param_3) {
      uVar4 = uVar4 | (uint)pbVar3[4] << (uVar5 & 0xff);
    }
    uVar4 = uVar4 & 0xffffffffU >> (0x20U - param_3 & 0xff);
  }
  else {
    uVar4 = 0;
  }
  *param_5 = uVar4;
  return;
}

