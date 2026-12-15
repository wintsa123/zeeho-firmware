// 功能：功能未能确认；函数体调用了 FUN_010240d8、FUN_01026efc。
// rea decompile_all
// name: FUN_010227c8
// address: 0x10227c8
// body: available
// range: 0x10227c8-0x102283b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_010227c8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*DAT_0102283c + 4);
  do {
    if (iVar2 == 0) {
      return 0;
    }
    if ((int)((uint)*(byte *)(iVar2 + 0x69) << 0x1f) < 0) {
      iVar3 = *(int *)(iVar2 + 0x14);
      iVar1 = FUN_010240d8(iVar2 + 0x5b,param_1);
      if (iVar1 != 0) {
        return iVar2;
      }
      if ((*(char *)(param_1 + 6) == '\x01') &&
         (iVar1 = FUN_01026efc(*(undefined4 *)(iVar2 + 0x14),param_1), iVar1 != 0)) {
        return iVar2;
      }
      if (((*(char *)(param_1 + 6) != '\x01') && (iVar3 != 0)) &&
         (iVar1 = FUN_010182bc(param_1,iVar3,6), iVar1 == 0)) {
        return iVar2;
      }
    }
    if (((int)((uint)*(byte *)(iVar2 + 0x69) << 0x1e) < 0) &&
       (iVar1 = FUN_010240d8(iVar2 + 0x54,param_1), iVar1 != 0)) {
      return iVar2;
    }
    iVar2 = *(int *)(iVar2 + -8);
  } while( true );
}

