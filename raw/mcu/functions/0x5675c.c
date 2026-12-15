// 功能：功能未能确认；检查条件 param_4 < 9。
// rea decompile_all
// name: FUN_0005675c
// address: 0x5675c
// body: available
// range: 0x5675c-0x568b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005675c(uint *param_1,int param_2,uint param_3,uint param_4,char param_5,
                 undefined1 *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar10 = 0xffffffff >> (0x20 - param_4 & 0xff);
  if (param_4 < 9) {
    uVar5 = (uint)(byte)*param_1;
  }
  else if (param_4 < 0x11) {
    uVar5 = (uint)(ushort)*param_1;
  }
  else {
    uVar5 = *param_1;
  }
  uVar5 = uVar5 & uVar10;
  if (param_5 == '\0') {
    uVar6 = param_3 & 7;
    uVar8 = param_3 >> 3;
    iVar3 = param_2 + (param_3 >> 3);
    uVar10 = 0xff << (param_4 + uVar6 & 0xff) | 0xff >> (8 - uVar6 & 0xff);
    uVar9 = (uVar5 & 0xff) << uVar6;
    *param_6 = ((uint)*(byte *)(param_2 + uVar8) & ~(uVar10 & 0xff)) != (uVar9 & 0xff);
    *(byte *)(param_2 + uVar8) = *(byte *)(param_2 + uVar8) & (byte)uVar10 | (byte)uVar9;
    if (8 < (int)(param_4 + uVar6)) {
      uVar10 = param_4 + (uVar6 - 8) & 0xffff;
      uVar5 = uVar5 >> (8 - uVar6 & 0xff);
      if (uVar10 != 0) {
        do {
          if (uVar10 < 9) {
            uVar6 = 0xff >> (8 - uVar10 & 0xff);
            if ((*(byte *)(iVar3 + -1) & uVar6) == (uVar6 & uVar5)) {
              uVar4 = *param_6;
            }
            else {
              uVar4 = 1;
            }
            *param_6 = uVar4;
            *(byte *)(iVar3 + -1) =
                 *(byte *)(iVar3 + -1) & (byte)(0xff << (uVar10 & 0xff)) | (byte)uVar5;
            uVar5 = uVar5 >> (uVar10 & 0xff);
            uVar10 = uVar10 & 0xff00;
            if (uVar10 == 0) {
              return;
            }
          }
          else {
            if ((uint)*(byte *)(iVar3 + -1) == (uVar5 & 0xff)) {
              uVar4 = *param_6;
            }
            else {
              uVar4 = 1;
            }
            *param_6 = uVar4;
            *(byte *)(iVar3 + -1) = (byte)uVar5;
            uVar5 = uVar5 >> 8;
            uVar10 = uVar10 - 8 & 0xffff;
          }
          iVar3 = iVar3 + -1;
        } while( true );
      }
    }
  }
  else if (param_5 == '\x01') {
    pbVar2 = (byte *)(param_2 + (param_3 >> 3));
    uVar6 = 0;
    pbVar7 = pbVar2 + 4;
    do {
      pbVar1 = pbVar7;
      pbVar7 = pbVar1 + -1;
      uVar6 = (uint)*pbVar7 | uVar6 << 8;
    } while (pbVar7 != pbVar2);
    param_3 = param_3 & 7;
    uVar8 = uVar6 & ~(uVar10 << param_3) | uVar5 << param_3;
    *param_6 = uVar8 != uVar6;
    pbVar7 = pbVar2 + -1;
    do {
      pbVar7 = pbVar7 + 1;
      *pbVar7 = (byte)uVar8;
      uVar8 = uVar8 >> 8;
    } while (pbVar7 != pbVar1 + 2);
    uVar6 = 0x20 - param_3 & 0xff;
    if (uVar6 < param_4) {
      uVar10 = uVar5 >> uVar6 | (uint)pbVar2[4] & ~(uVar10 >> uVar6);
      uVar4 = 1;
      if (pbVar2[4] == uVar10) {
        uVar4 = *param_6;
      }
      *param_6 = uVar4;
      pbVar2[4] = (byte)uVar10;
    }
  }
  return;
}

