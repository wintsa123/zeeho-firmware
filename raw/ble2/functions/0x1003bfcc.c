// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_1003bfcc
// address: 0x1003bfcc
// body: available
// range: 0x1003bfcc-0x1003c1cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bfcc(int param_1)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_120 [132];
  undefined1 auStack_9c [136];
  
  iVar7 = param_1 + 8;
  cVar1 = *(char *)(param_1 + 0x144);
  uVar3 = (uint)*(ushort *)(param_1 + 0x142);
  if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    if (cVar1 == '\x01') {
      iVar6 = DAT_1003c1d4;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x148);
    }
    uVar5 = uVar3 & 0xf;
    iVar4 = (*(ushort *)
              (param_1 + ((int)((0xff - uVar3) + ((uint)((int)(0xff - uVar3) >> 0x1f) >> 0x1c)) >> 4
                         ) * 2 + 0x112) >> uVar5 & 1 |
            (*(ushort *)
              (param_1 + ((int)((0xbf - uVar3) + ((uint)((int)(0xbf - uVar3) >> 0x1f) >> 0x1c)) >> 4
                         ) * 2 + 0x112) >> uVar5 & 1) << 1) +
            (*(ushort *)
              (param_1 + ((int)((0x7f - uVar3) + ((uint)((int)(0x7f - uVar3) >> 0x1f) >> 0x1c)) >> 4
                         ) * 2 + 0x112) >> uVar5 & 1) * 4 +
            (*(ushort *)
              (param_1 + ((int)((0x3f - uVar3) + ((uint)((int)(0x3f - uVar3) >> 0x1f) >> 0x1c)) >> 4
                         ) * 2 + 0x112) >> uVar5 & 1) * 8;
    if (iVar4 != 0) {
      FUN_1003894c(iVar6 + iVar4 * 0x84 + -0x84,auStack_120);
      FUN_10038744(auStack_120,iVar7,auStack_9c);
      FUN_1003894c(auStack_9c,iVar7);
    }
    if (*(short *)(param_1 + 0x142) == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    FUN_10038974(iVar7,auStack_9c);
    FUN_1003894c(auStack_9c,iVar7);
    sVar2 = *(short *)(param_1 + 0x142) + -1;
  }
  else {
    if (cVar1 == '\x03') {
      iVar7 = param_1 + 0x8c;
      FUN_10038974(iVar7,auStack_120);
      FUN_1003894c(auStack_120,iVar7);
      sVar2 = *(short *)(param_1 + 0x142) + 1;
      *(short *)(param_1 + 0x142) = sVar2;
      if (sVar2 == 0x40) {
        iVar6 = *(int *)(param_1 + 0x148) + 0x84;
      }
      else {
        if (sVar2 != 0x80) {
          if (sVar2 != 0xc0) {
            return;
          }
          FUN_1003894c(iVar7,*(int *)(param_1 + 0x148) + 0x39c);
          *(undefined1 *)(param_1 + 0x144) = 4;
          sVar2 = 3;
          goto LAB_1003c180;
        }
        iVar6 = *(int *)(param_1 + 0x148) + 0x18c;
      }
      FUN_1003894c(iVar7,iVar6);
      return;
    }
    if (cVar1 != '\x04') {
      return;
    }
    if (uVar3 == 3) {
      iVar7 = *(int *)(param_1 + 0x148);
      FUN_10038744(iVar7,iVar7 + 0x84,iVar7 + 0x108);
      sVar2 = 5;
    }
    else if (uVar3 == 5) {
      iVar7 = *(int *)(param_1 + 0x148);
      FUN_10038744(iVar7,iVar7 + 0x18c,iVar7 + 0x210);
      sVar2 = 6;
    }
    else if (uVar3 == 6) {
      iVar7 = *(int *)(param_1 + 0x148);
      FUN_10038744(iVar7 + 0x84,iVar7 + 0x18c,iVar7 + 0x294);
      sVar2 = 7;
    }
    else if (uVar3 == 7) {
      iVar7 = *(int *)(param_1 + 0x148);
      FUN_10038744(iVar7,iVar7 + 0x294,iVar7 + 0x318);
      sVar2 = 9;
    }
    else {
      if (6 < uVar3 - 9) {
        return;
      }
      iVar7 = *(int *)(param_1 + 0x148);
      FUN_10038744(iVar7 + 0x39c,iVar7 + DAT_1003c1d0 + uVar3 * 0x84,iVar7 + uVar3 * 0x84 + -0x84);
      if (*(short *)(param_1 + 0x142) == 0xf) {
        *(undefined1 *)(param_1 + 0x144) = 2;
        sVar2 = 0x3f;
      }
      else {
        sVar2 = *(short *)(param_1 + 0x142) + 1;
      }
    }
  }
LAB_1003c180:
  *(short *)(param_1 + 0x142) = sVar2;
  return;
}

