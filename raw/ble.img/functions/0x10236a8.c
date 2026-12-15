// 功能：功能未能确认；可见将 2 写入 piVar1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_010236a8
// address: 0x10236a8
// body: available
// range: 0x10236a8-0x1023723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010236a8(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_010288dc(0x18,DAT_01023724,0x1c0);
  FUN_010182ea(piVar1,0,0x18);
  *piVar1 = (int)param_1;
  *(char *)((int)piVar1 + 0x15) = (char)param_2;
  *(char *)((int)piVar1 + 0x16) = (char)((uint)param_2 >> 8);
  *(short *)(piVar1 + 1) = (short)param_1[1];
  if (*(char *)((int)param_1 + 6) == '\x01') {
    FUN_010182d8((int)piVar1 + 0xd,*param_1 + 0x54,7);
  }
  else {
    FUN_010182d8((int)piVar1 + 0xd,*param_1 + 0x5b,7);
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0x1a) << 0x1e) < 0) {
    *(undefined1 *)(piVar1 + 5) = 2;
  }
  FUN_010182d8((int)piVar1 + 6,*(int *)*DAT_01023728 + 0x14,7);
  if (*(char *)((int)param_1 + 6) == '\x01') {
    uVar2 = 0x65;
  }
  else {
    uVar2 = 0x66;
  }
  FUN_01022d34(piVar1,0x18,uVar2);
  return;
}

