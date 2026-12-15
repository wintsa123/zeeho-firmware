// 功能：功能未能确认；函数体调用了 FUN_0005b328、FUN_00079ba4。
// rea decompile_all
// name: FUN_0007d9e8
// address: 0x7d9e8
// body: available
// range: 0x7d9e8-0x7daab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007d9e8(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = FUN_0005b328(0x16);
  pcVar2 = DAT_0007daac;
  *DAT_0007daac = (char)iVar3;
  FUN_00079ba4(iVar3 == 0);
  FUN_000570e4(0x2c,*pcVar2 == '\0');
  FUN_000570e4(0x2a,*DAT_0007dab0);
  if (*DAT_0007dab4 == '\0') {
    iVar3 = FUN_0007d7d4();
    if (((iVar3 == 1) && (*DAT_0007dab8 == '\0')) && (*DAT_0007daac != '\0')) {
      FUN_00040c88(3,DAT_0007dacc,DAT_0007dac8,0x506,DAT_0007dac4);
      FUN_0007b7f4();
    }
    *DAT_0007dab8 = *DAT_0007daac;
    cVar1 = *DAT_0007dab0;
    if (cVar1 == '\0') {
      *DAT_0007dabc = '\0';
    }
    else if (*DAT_0007dabc == '\x01') {
      return;
    }
    iVar3 = FUN_0007d804();
    if (((iVar3 == 1) && (*DAT_0007dac0 == '\0')) && (cVar1 == '\x01')) {
      FUN_00040c88(3,DAT_0007dacc,DAT_0007dac8,0x51b,DAT_0007dad0);
      FUN_0007b7f4();
    }
    *DAT_0007dac0 = *DAT_0007dab0;
  }
  else {
    *DAT_0007dabc = '\x01';
  }
  return;
}

