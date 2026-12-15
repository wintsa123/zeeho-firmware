// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_100153ec
// address: 0x100153ec
// body: available
// range: 0x100153ec-0x100154a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100153ec(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  
  uVar5 = *(ushort *)(param_3 + 6);
  uVar6 = (uint)uVar5;
  if (param_2 == 1) {
    uVar3 = uVar6 & 1;
    if ((int)(uVar6 << 0x1b) < 0) {
      uVar3 = uVar3 | 2;
    }
    if ((int)(uVar6 << 0x18) < 0) goto LAB_10015404;
LAB_1001543e:
    if (uVar5 >> 0xc == 0) {
      if (uVar3 == 2) {
        if (*(char *)(param_1 + 8) == '\0') {
          uVar2 = 5;
        }
        else {
          uVar2 = 0;
        }
        return uVar2;
      }
      if (uVar3 != 3) {
        return 0;
      }
      if (*(char *)(param_1 + 9) == '\0') {
        return 8;
      }
      uVar5 = 0;
    }
    else {
      uVar5 = (uVar5 >> 0xc) + 1;
LAB_1001546e:
      if (uVar3 != 2) {
        if (uVar3 != 3) {
          bVar1 = false;
          goto joined_r0x1001541e;
        }
        if (*(char *)(param_1 + 9) == '\0') {
          return 8;
        }
      }
    }
    if (*(char *)(param_1 + 8) == '\0') {
      return 5;
    }
    if (uVar5 == 0) {
      return 0;
    }
    uVar4 = (ushort)*(byte *)(param_1 + 7);
    if (uVar4 == 0) {
      return 0xf;
    }
  }
  else {
    uVar3 = (uVar6 & 0x7ff) >> 10;
    if ((int)(uVar6 << 0x14) < 0) {
      uVar3 = uVar3 | 2;
    }
    if (-1 < (int)(uVar6 << 0x1a)) goto LAB_1001543e;
LAB_10015404:
    if (uVar5 >> 0xc == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (uVar5 >> 0xc) + 1;
    }
    if (*(char *)(param_1 + 10) != '\0') goto LAB_1001546e;
    if (uVar3 == 2) {
      return 5;
    }
    if (uVar3 == 3) {
      return 8;
    }
    bVar1 = true;
joined_r0x1001541e:
    if (uVar3 != 1) {
      return 0;
    }
    if (uVar5 == 0) {
      return 0;
    }
    uVar4 = (ushort)*(byte *)(param_1 + 7);
    if (uVar4 == 0) {
      return 0xf;
    }
    if (bVar1) {
      return 0xf;
    }
  }
  if (uVar4 < uVar5) {
    uVar2 = 0xc;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

