// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_00080d9c
// address: 0x80d9c
// body: available
// range: 0x80d9c-0x80e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00080d9c(void)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = DAT_00080e34;
  if (*DAT_00080e30 == '\0') {
    return;
  }
  bVar2 = 1;
  do {
    switch(bVar2) {
    case 1:
      FUN_00080824();
      break;
    default:
      if (4 < bVar2) {
        return;
      }
      break;
    case 3:
      FUN_00080578(*(undefined1 *)(iVar1 + 2));
      break;
    case 4:
      FUN_00080880(*(undefined1 *)(iVar1 + 3));
      break;
    case 5:
      goto switchD_00080e18_caseD_5;
    }
    bVar2 = bVar2 + 1;
  } while( true );
switchD_00080e18_caseD_5:
  if (*(char *)(DAT_00080e38 + 0xdc) == '\x06') {
    if ((*(byte *)(DAT_00080e38 + 0xdd) & 3) == 1) goto LAB_00080df4;
  }
  else if ((*(char *)(DAT_00080e38 + 0xdc) == '\v') && ((*(byte *)(DAT_00080e38 + 0xdd) & 3) == 3))
  {
LAB_00080df4:
    if (*DAT_00080e3c == '\0') {
      FUN_000800b4(*(undefined1 *)(DAT_00080e34 + 4));
      return;
    }
    return;
  }
  FUN_000800b4(*(undefined1 *)(DAT_00080e34 + 4));
  return;
}

