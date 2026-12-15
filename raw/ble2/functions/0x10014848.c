// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_10014848
// address: 0x10014848
// body: available
// range: 0x10014848-0x100148af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100148ac to 0x1001380c FUN_1001380c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10014848(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1c [12];
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  FUN_10013880(auStack_1c,DAT_100148b0);
  do {
    iVar3 = FUN_1001388c(auStack_1c);
    if (iVar3 == 0) break;
    iVar4 = FUN_100138b0(auStack_1c);
  } while ((uVar1 < *(ushort *)(iVar4 + 0x10)) || (*(ushort *)(iVar4 + 0x12) < uVar1));
  uVar1 = *(ushort *)(param_1 + 0x12);
  FUN_10013880(auStack_1c,DAT_100148b0);
  do {
    iVar4 = FUN_1001388c(auStack_1c);
    uVar2 = DAT_100148b0;
    if (iVar4 == 0) {
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0x14) = 0;
        FUN_1001380c(uVar2,param_1);
        return;
      }
      return;
    }
    iVar4 = FUN_100138b0(auStack_1c);
  } while ((uVar1 < *(ushort *)(iVar4 + 0x10)) || (*(ushort *)(iVar4 + 0x12) < uVar1));
  return;
}

