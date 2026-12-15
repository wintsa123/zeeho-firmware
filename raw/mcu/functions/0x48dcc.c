// 功能：功能未能确认；可见将 1 写入 iVar3 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00048dcc
// address: 0x48dcc
// body: available
// range: 0x48dcc-0x48e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00048dcc(uint param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*DAT_00048e44 == '\0') {
    return;
  }
  if (param_1 == 0) {
    FUN_0002760c(1,0);
  }
  iVar4 = *DAT_00048e48;
  iVar3 = *(int *)(DAT_00048e44 + 4);
  iVar5 = 0;
  do {
    piVar1 = (int *)(*(int *)(iVar4 + 8) + iVar5);
    if ((char)piVar1[1] != '\0') {
      bVar2 = 0;
      do {
        if ((*(byte *)(*piVar1 + (uint)bVar2) == param_1) && (*(char *)(iVar3 + 0x12) == '\x04')) {
          *(undefined1 *)(iVar3 + 4) = 1;
        }
        bVar2 = bVar2 + 1;
      } while (bVar2 < *(byte *)(piVar1 + 1));
    }
    iVar5 = iVar5 + 0x1c;
    iVar3 = iVar3 + 0x18;
  } while (iVar5 != 0x54);
  FUN_00048bf4(param_1,3);
  return;
}

