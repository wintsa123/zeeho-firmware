// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_01022174
// address: 0x1022174
// body: available
// range: 0x1022174-0x10221e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01022174(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  do {
    puVar2 = DAT_010221e4;
    if ((iVar1 == 0) || (*(int *)(param_1 + 0x10) == iVar1)) {
      while( true ) {
        if (DAT_010221e4 + 0x1e < puVar2) {
          return 0;
        }
        if (((byte)puVar2[2] == param_2) &&
           (iVar1 = FUN_01022154(param_1,CONCAT11(*puVar2,puVar2[1])), iVar1 != 0)) break;
        puVar2 = puVar2 + 3;
      }
      return iVar1;
    }
    if (*(byte *)(iVar1 + 0x18) == param_2) {
      if (param_3 == 0) {
        if (param_2 == 0x41) {
          return iVar1;
        }
        if ((param_2 != 0xd) && ((int)((uint)*(byte *)(iVar1 + 0x19) << 0x1f) < 0)) {
          return iVar1;
        }
      }
      else {
        if (param_2 != 0xd) {
          return iVar1;
        }
        if (*(ushort *)(iVar1 + 0x12) == param_3) {
          return iVar1;
        }
      }
    }
    iVar1 = *(int *)(iVar1 + -8);
  } while( true );
}

