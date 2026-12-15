// 功能：功能未能确认；函数体调用了 FUN_01010344、FUN_0100f32c。
// rea decompile_all
// name: FUN_010176fc
// address: 0x10176fc
// body: available
// range: 0x10176fc-0x101777b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_010176fc(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar1 = (char *)FUN_01010344(0);
  pcVar2 = (char *)FUN_01010344(1);
  if (*DAT_0101777c == '\0') {
    uVar4 = 0;
    if ((pcVar1 != (char *)0x0) && (pcVar2 != (char *)0x0)) {
      iVar3 = FUN_0100f32c();
      if (iVar3 == 0) {
        FUN_0100b004(DAT_01017784,3,0xde,DAT_01017788);
        uVar4 = 1;
      }
      else {
        FUN_0100b004(DAT_01017784,3,0xe2,DAT_01017780);
        if (*pcVar1 == '\x01') {
          iVar3 = FUN_01017384(0);
          if (iVar3 == 0) {
            return 0;
          }
          *DAT_0101777c = '\x01';
        }
        if (*pcVar2 == '\x01') {
          iVar3 = FUN_01017384(1);
          uVar4 = 0;
          if (iVar3 != 0) {
            *DAT_0101777c = '\x01';
            uVar4 = 1;
          }
        }
        else {
          uVar4 = 1;
        }
      }
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

