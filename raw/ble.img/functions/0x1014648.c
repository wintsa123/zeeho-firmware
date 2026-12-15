// 功能：功能未能确认；函数体调用了 FUN_010182ea、FUN_0100a97c。
// rea decompile_all
// name: FUN_01014648
// address: 0x1014648
// body: available
// range: 0x1014648-0x10146d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01014648(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 local_24;
  undefined1 local_22 [6];
  undefined4 local_1c;
  
  FUN_010182ea(local_22,0xff,10);
  local_24 = (undefined2)DAT_010146d4;
  local_22[0] = param_1;
  local_1c = FUN_0100a97c(&local_24,8);
  iVar1 = FUN_010145fc(DAT_010146d8,&local_24);
  if (iVar1 != 0) {
    FUN_0100b004(DAT_010146e4,1,0x83,DAT_010146e0);
  }
  iVar2 = FUN_010145fc(DAT_010146dc,&local_24);
  if (iVar2 != 0) {
    FUN_0100b004(DAT_010146e4,1,0x87,DAT_010146e8);
  }
  if (iVar1 == 0) {
    iVar1 = iVar2;
    if (iVar2 != 0) {
      FUN_0100e1e8(0xd,*DAT_010146ec,iVar2,0x8e);
    }
  }
  else {
    FUN_0100e1e8(0xd,*DAT_010146ec,iVar1,0x8a);
  }
  return iVar1;
}

