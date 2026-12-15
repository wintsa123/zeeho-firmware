// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_010091f0
// address: 0x10091f0
// body: available
// range: 0x10091f0-0x10092c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_010091f0(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  
  local_1c = 0;
  uVar4 = param_1 & 3;
  if (uVar4 != 0) {
    iVar2 = FUN_01008a64(param_1 & 0xfffffffc,&local_1c,4);
    if (iVar2 != 0) {
      FUN_0100b004(DAT_010092c8,1,0x2a,DAT_010092c4,iVar2);
      return 0x102;
    }
    uVar3 = 4 - uVar4;
    if (param_3 < 4 - uVar4) {
      uVar3 = param_3;
    }
    FUN_010182d8(param_2,(int)&local_1c + uVar4,uVar3);
    param_2 = param_2 + uVar3;
    param_3 = param_3 - uVar3;
    param_1 = (param_1 & 0xfffffffc) + 4;
  }
  if ((param_3 & 3) < param_3) {
    uVar4 = param_3 & 0xfffffffc;
    iVar2 = FUN_01008a64(param_1,param_2,uVar4);
    if (iVar2 != 0) {
      FUN_0100b004(DAT_010092c8,1,0x3b,DAT_010092c4,iVar2);
      return 0x102;
    }
    param_1 = param_1 + uVar4;
    param_2 = param_2 + uVar4;
    param_3 = param_3 & 3;
  }
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_01008a64(param_1,&local_1c,4);
    if (iVar2 == 0) {
      FUN_010182d8(param_2,&local_1c,param_3);
      uVar1 = 0;
    }
    else {
      FUN_0100b004(DAT_010092c8,1,0x47,DAT_010092c4,iVar2);
      uVar1 = 0x102;
    }
  }
  return uVar1;
}

