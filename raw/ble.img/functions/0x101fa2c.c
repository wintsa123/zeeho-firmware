// 功能：功能未能确认；检查条件 *param_1 == 4。
// rea decompile_all
// name: FUN_0101fa2c
// address: 0x101fa2c
// body: available
// range: 0x101fa2c-0x101fab1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101fa2c(int *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_1c = *DAT_0101fab4;
  uStack_18 = DAT_0101fab4[1];
  uStack_14 = DAT_0101fab4[2];
  if (*param_1 == 4) {
    if ((uint)param_1[1] < 0x10000) {
      param_2[1] = (char)((uint)param_1[1] >> 8);
      *param_2 = (char)param_1[1];
    }
    else {
      FUN_010182d8(param_2,&local_1c,0xc);
      param_2[0xf] = *(undefined1 *)((int)param_1 + 7);
      param_2[0xe] = *(undefined1 *)((int)param_1 + 6);
      param_2[0xd] = (char)((uint)param_1[1] >> 8);
      param_2[0xc] = (char)param_1[1];
    }
  }
  else if (*param_1 == 0x10) {
    iVar1 = FUN_010182bc(&local_1c,param_1 + 1,0x10);
    if ((iVar1 == 0) && (*(short *)((int)param_1 + 0x12) == 0)) {
      *param_2 = (char)param_1[4];
      param_2[1] = *(undefined1 *)((int)param_1 + 0x11);
    }
    else {
      FUN_010182d8(param_2,param_1 + 1,0x10);
    }
  }
  else {
    param_2[1] = (char)((uint)param_1[1] >> 8);
    *param_2 = (char)param_1[1];
  }
  return;
}

