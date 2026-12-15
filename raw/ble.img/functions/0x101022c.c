// 功能：功能未能确认；函数体调用了 FUN_010182bc、FUN_010182d8。
// rea decompile_all
// name: FUN_0101022c
// address: 0x101022c
// body: available
// range: 0x101022c-0x101032d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0101022c(char *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_01010330;
  if (param_1 == (char *)0x0) {
    return 0x108;
  }
  if (*param_1 == '\x01') {
    if (param_1[1] == '\x01') {
      if ((*(char *)(DAT_01010330 + 0x8c) == '\x01') &&
         (iVar3 = FUN_010182bc(DAT_0101033c,param_1 + 2,6), iVar3 == 0)) {
        return 0;
      }
      iVar3 = DAT_01010330;
      *(undefined1 *)(DAT_01010330 + 0x8c) = 1;
      FUN_010182d8(iVar3 + 0x8e,param_1 + 2,6);
    }
    else {
      if (param_1[1] != '\x02') {
        return 0x108;
      }
      if (*(char *)(DAT_01010330 + 0x8c) == '\0') {
        return 0;
      }
      *(undefined1 *)(DAT_01010330 + 0x8c) = 0;
      FUN_010182ea(iVar3 + 0x8e,0xff,6);
    }
  }
  else {
    if (*param_1 != '\x02') {
      return 0x108;
    }
    if (param_1[1] == '\x01') {
      if ((*(char *)(DAT_01010330 + 0x94) == '\x01') &&
         (iVar3 = FUN_010182bc(DAT_01010340,param_1 + 2,6), iVar3 == 0)) {
        return 0;
      }
      iVar3 = DAT_01010330;
      *(undefined1 *)(DAT_01010330 + 0x94) = 1;
      FUN_010182d8(iVar3 + 0x96,param_1 + 2,6);
    }
    else {
      if (param_1[1] != '\x02') {
        return 0x108;
      }
      if (*(char *)(DAT_01010330 + 0x94) == '\0') {
        return 0;
      }
      *(undefined1 *)(DAT_01010330 + 0x94) = 0;
      FUN_010182ea(iVar3 + 0x96,0xff,6);
    }
  }
  FUN_0100b004(DAT_01010338,3,0x270,DAT_01010334);
  iVar3 = DAT_01010330;
  uVar1 = FUN_0100a984(DAT_01010330 + 8,*(undefined2 *)(DAT_01010330 + 4));
  *(undefined2 *)(iVar3 + 6) = uVar1;
  uVar2 = FUN_0100fa08();
  return uVar2;
}

