// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_1005ac10
// address: 0x1005ac10
// body: available
// range: 0x1005ac10-0x1005ac9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005ac96 to 0x1005a9cc FUN_1005a9cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005ac10(uint param_1,int param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(DAT_1005ac9c + param_1 * 4);
  if ((*(byte *)(iVar1 + 0x7c) & 1) == 0) {
    uVar3 = 3;
  }
  else {
    uVar3 = 2;
  }
  if (param_2 == 0) {
    uVar3 = 6;
    cVar2 = *param_3;
LAB_1005ac3e:
    if (cVar2 == '\0') {
      return;
    }
    if ((cVar2 != '\x19') && (cVar2 != '\x1a')) goto LAB_1005ac8c;
  }
  else {
    if (param_2 != 1) {
      if (param_2 == 2) {
        cVar2 = param_3[1];
      }
      else {
        if (param_2 != 3) {
          return;
        }
        if (param_3[1] != '\x0f') {
          return;
        }
        cVar2 = param_3[2];
      }
      goto LAB_1005ac3e;
    }
    if (param_3[1] != '\x0f') {
      return;
    }
    cVar2 = '\x1a';
  }
  if ((param_1 < *DAT_1005aca0) && (iVar1 != 0)) {
    *(byte *)(iVar1 + 0x28) = *(byte *)(iVar1 + 0x28) & 0xfd;
  }
  if ((*(byte *)(iVar1 + 0x7c) & 1) == 0) {
    iVar1 = FUN_100690ac(param_1);
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined1 *)(iVar1 + 0x16) = 0;
  }
LAB_1005ac8c:
  FUN_1005a9cc(param_1,uVar3,cVar2);
  return;
}

