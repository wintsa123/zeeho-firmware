// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_1003bbd8
// address: 0x1003bbd8
// body: available
// range: 0x1003bbd8-0x1003bc81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bbd8(char *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = DAT_1003bc84;
  if (param_2 != 0) {
    return;
  }
  do {
    uVar2 = FUN_10038118();
    FUN_1003bab0(param_1,uVar2);
    uVar2 = FUN_10038118();
    FUN_1003bab0(param_1 + 4,uVar2);
    uVar2 = FUN_10038118();
    FUN_1003bab0(param_1 + 8,uVar2);
    uVar2 = FUN_10038118();
    FUN_1003bab0(param_1 + 0xc,uVar2);
    uVar2 = FUN_10038118();
    FUN_1003bab0(param_1 + 0x10,uVar2);
    uVar2 = FUN_10038118();
    FUN_1003bab0(param_1 + 0x14,uVar2);
    uVar2 = FUN_10038118();
    FUN_1003bab0(param_1 + 0x18,uVar2);
    uVar2 = FUN_10038118();
    FUN_1003bab0(param_1 + 0x1c,uVar2);
    iVar3 = 0x1f;
    do {
      if (param_1[iVar3] != '\0') break;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
    if ((iVar3 != -1) || (*param_1 != '\0')) {
      iVar3 = 0x1f;
      while ((byte)param_1[iVar3] <= *(byte *)(iVar1 + iVar3)) {
        if ((byte)param_1[iVar3] < *(byte *)(iVar1 + iVar3)) {
          return;
        }
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          return;
        }
      }
    }
  } while( true );
}

