// 功能：功能未能确认；检查条件 param_1[2] == 0。
// rea decompile_all
// name: FUN_1006e800
// address: 0x1006e800
// body: available
// range: 0x1006e800-0x1006e8b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006e800(byte *param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = *(int *)(DAT_1006e8bc + (param_2 >> 8) * 4);
  iVar3 = FUN_10048a88(param_2);
  if (iVar3 == 0x17) {
    return 0;
  }
  if (iVar3 < 0x18) {
    if (iVar3 == 0) {
      return 0;
    }
    if (iVar3 == 0x16) {
      return 0;
    }
  }
  else {
    if (iVar3 == 0x18) {
      return 0;
    }
    if (iVar3 == 0x19) {
      return 0;
    }
  }
  if (*(char *)(iVar6 + 0x36) == '\x01') {
    if (param_1[2] == 0) {
      FUN_10048c8c(0x607,param_2);
      uVar2 = 0;
LAB_1006e898:
      *(undefined1 *)(iVar6 + 0x242) = uVar2;
      return 0;
    }
    if (param_1[2] == 1) {
      uVar7 = (uint)*(ushort *)(param_1 + 6);
      iVar3 = uVar7 - 2;
      if (((*(ushort *)(param_1 + 4) <= uVar7) && (0x63f < *(ushort *)(param_1 + 4))) &&
         (uVar7 < 0xbb81)) {
        if ((*(int *)(iVar6 + 0x23c) == iVar3) && (*(char *)(iVar6 + 0x242) != '\0')) {
          return 0;
        }
        iVar4 = FUN_1003b434(iVar3);
        FUN_10048d14(0x607,param_2,iVar4 * 10);
        uVar2 = 1;
        *(int *)(iVar6 + 0x23c) = iVar3;
        goto LAB_1006e898;
      }
    }
    bVar1 = *param_1;
    uVar5 = 0x1e;
  }
  else {
    bVar1 = *param_1;
    uVar5 = 0x24;
  }
  FUN_1004ebac(param_2 >> 8,0x10,uVar5,bVar1 & 1);
  return 0;
}

