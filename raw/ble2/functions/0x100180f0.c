// 功能：功能未能确认；检查条件 param_2 == 2。
// rea decompile_all
// name: FUN_100180f0
// address: 0x100180f0
// body: available
// range: 0x100180f0-0x100181b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_100180f0(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_38;
  short local_34;
  undefined2 local_32;
  undefined1 local_30;
  char cStack_2f;
  int local_2c;
  short local_28;
  char local_26;
  char local_25;
  
  iVar4 = 0;
  cStack_2f = '\x01';
  iVar3 = 0xffff;
  iVar5 = 0;
  iVar2 = 0;
  local_34 = 0;
  local_38 = param_3;
  local_32 = param_4;
  do {
    while( true ) {
      while( true ) {
        local_30 = 0;
        iVar1 = FUN_10017fe0(&local_38);
        if (iVar1 == 0) goto LAB_10018156;
        local_34 = local_34 + local_28;
        if (local_26 == '\0') break;
        if (local_26 == '\x01') {
          if (local_25 == '\b') {
            iVar3 = local_2c;
          }
          else if (local_25 == '\t') {
            iVar4 = local_2c;
          }
          else if (local_25 == '\a') {
            iVar5 = local_2c;
          }
        }
        if ((0 < iVar2) && (param_1 != iVar3)) goto LAB_10018156;
      }
      if (param_1 != iVar3) break;
      if (local_25 == '\t') {
        if (param_2 == 2) {
          iVar2 = iVar4 * iVar5 + iVar2;
        }
      }
      else if (local_25 == '\v') {
        if (param_2 == 3) {
          iVar2 = iVar4 * iVar5 + iVar2;
        }
      }
      else if ((local_25 == '\b') && (param_2 == 1)) {
        iVar2 = iVar4 * iVar5 + iVar2;
      }
    }
  } while (iVar2 < 1);
LAB_10018156:
  iVar3 = 0;
  if (cStack_2f != '\0') {
    iVar3 = iVar2 + 7;
    if (iVar3 < 0) {
      iVar3 = iVar2 + 0xe;
    }
    iVar3 = iVar3 >> 3;
  }
  return iVar3;
}

