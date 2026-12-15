// 功能：功能未能确认；函数体调用了 FUN_1003818a、FUN_1006c6b6。
// rea decompile_all
// name: FUN_1006d7ce
// address: 0x1006d7ce
// body: available
// range: 0x1006d7ce-0x1006d90f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006d7ce(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_138 [28];
  undefined1 auStack_11c [84];
  undefined1 auStack_c8 [112];
  undefined1 auStack_58 [28];
  undefined1 auStack_3c [32];
  
  FUN_1003818a(auStack_3c,0x1c);
  FUN_1003818a(auStack_58,0x1c);
  FUN_1003818a(auStack_138,0xe0);
  uVar3 = 0;
  do {
    FUN_1006c6b6(auStack_c8 + uVar3 * 0x1c,param_1 + uVar3 * 0x54 + 0x38,1);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  iVar4 = 3;
  do {
    iVar1 = FUN_1006c2f4(auStack_138 + iVar4 * 0x1c,auStack_138 + iVar4 * 0x38,
                         auStack_11c + iVar4 * 0x38);
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = FUN_1006c078(auStack_11c);
  uVar2 = 0;
  if (iVar4 != 0) {
    uVar3 = 2;
    do {
      iVar4 = FUN_1006c2f4(auStack_3c,auStack_138 + (uVar3 >> 1) * 0x1c,auStack_11c + uVar3 * 0x1c);
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = FUN_1006c2f4(auStack_58,auStack_138 + (uVar3 >> 1) * 0x1c,auStack_138 + uVar3 * 0x1c);
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = FUN_1006c6b6(auStack_138 + uVar3 * 0x1c,auStack_3c,1);
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = FUN_1006c6b6(auStack_11c + uVar3 * 0x1c,auStack_58,1);
      if (iVar4 == 0) {
        return 0;
      }
      uVar3 = uVar3 + 2;
    } while (uVar3 < 8);
    uVar3 = 4;
    do {
      iVar1 = param_1 + uVar3 * 0x54;
      iVar4 = FUN_1006c750(iVar1 + -0x118,1);
      if (iVar4 == 0) {
        iVar4 = FUN_1006c334(auStack_58);
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = FUN_1006c2f4(iVar1 + -0x150,iVar1 + -0x150,auStack_58);
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = FUN_1006c2f4(auStack_58,auStack_58,auStack_138 + uVar3 * 0x1c);
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = FUN_1006c2f4(iVar1 + -0x134,iVar1 + -0x134,auStack_58);
        if (iVar4 == 0) {
          return 0;
        }
        FUN_1006d298(iVar1 + -0x118,1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 8);
    uVar2 = 1;
  }
  return uVar2;
}

