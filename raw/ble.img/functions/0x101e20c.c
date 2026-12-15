// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_0101e20c
// address: 0x101e20c
// body: available
// range: 0x101e20c-0x101e269 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101e20c(undefined1 param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_20 [6];
  undefined1 local_1a;
  undefined4 local_18;
  undefined1 local_14;
  
  local_18 = 0;
  local_14 = 0;
  local_1a = param_1;
  FUN_010182d8(auStack_20,param_2,6);
  iVar1 = FUN_010227c8(auStack_20);
  if (iVar1 == 0) {
    local_14 = 1;
  }
  else {
    FUN_01028908(*(undefined4 *)(iVar1 + 0x14),DAT_0101e270,DAT_0101e26c);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(ushort *)(iVar1 + 0x20) = *(ushort *)(iVar1 + 0x20) & (ushort)DAT_0101e274;
  }
  if (param_3 == (code *)0x0) {
    FUN_0101d9cc(0x10,&local_18);
  }
  else {
    (*param_3)(0x10,param_4,&local_18);
  }
  return;
}

