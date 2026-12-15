// 功能：功能未能确认；函数体调用了 FUN_1006a72c、FUN_1006a6bc。
// rea decompile_all
// name: FUN_10049cdc
// address: 0x10049cdc
// body: available
// range: 0x10049cdc-0x10049da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10049d86 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10049d98 to 0x10049c84 FUN_10049c84 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10049da4 to 0x1004a0b8 FUN_1004a0b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049cdc(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_10049da8 + (param_1 >> 8) * 4);
  iVar1 = FUN_1006a72c();
  if (iVar1 != 0) {
    uVar2 = FUN_1006a6bc();
    if (uVar2 < 0xc) {
      FUN_10039990(iVar4 + 0x20,3);
    }
    if (uVar2 < 0x12) {
      FUN_10039990(iVar4 + 0x20,5);
    }
  }
  iVar1 = thunk_FUN_10039142(iVar4 + 0x54,0);
  if (iVar1 == 0) {
    FUN_10039990(iVar4 + 0x20,3);
  }
  iVar1 = thunk_FUN_10039142(iVar4 + 0x54,1);
  if (iVar1 == 0) {
    FUN_10039990(iVar4 + 0x20,5);
  }
  do {
    if (*(short *)(iVar4 + 0x20) == 0) {
      if (*(char *)(iVar4 + 0x45) == '\0') {
        FUN_1004a0b8(param_1,0x20);
        return;
      }
      uVar3 = 0x11;
LAB_10049d92:
      FUN_10049c84(param_1,uVar3);
      return;
    }
    uVar2 = FUN_1003932a();
    if (uVar2 <= *(byte *)(iVar4 + 0x33)) {
LAB_10049d66:
      uVar3 = 0;
      goto LAB_10049d92;
    }
    if (*(byte *)(iVar4 + 0x34) == 0) {
      if (uVar2 != 1) {
        FUN_1004eb74(param_1 >> 8,uVar2,*(undefined1 *)(iVar4 + 0x36));
        FUN_100501e0(param_1);
        FUN_10048aac(param_1,0xb);
        return;
      }
      goto LAB_10049d66;
    }
    if (uVar2 <= *(byte *)(iVar4 + 0x34)) goto LAB_10049d66;
    FUN_10039990(iVar4 + 0x20);
  } while( true );
}

