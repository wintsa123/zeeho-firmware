// 功能：功能未能确认；根据 *(undefined1 *)(iVar5 + 0x27d) 分派处理分支。
// rea decompile_all
// name: FUN_1000aaf8
// address: 0x1000aaf8
// body: available
// range: 0x1000aaf8-0x1000ab0d inclusive
// range: 0x1000ab14-0x1000ac4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000ab9a to 0x1000aaa4 FUN_1000aaa4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000ac26 to 0x10015048 FUN_10015048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000aaf8(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  
  piVar2 = DAT_1000ac4c;
  iVar5 = *DAT_1000ac4c;
  switch(*(undefined1 *)(iVar5 + 0x27d)) {
  case 0x36:
  case 0x37:
    *(undefined1 *)(iVar5 + 0x27d) = 0x37;
    iVar5 = FUN_1000a474();
    if (iVar5 == 0) {
      return;
    }
    iVar5 = *piVar2;
    if (-1 < *(int *)(iVar5 + 0x270) << 0x10) goto switchD_1000ab0a_caseD_38;
    bVar1 = *(byte *)(iVar5 + 0x2f2);
    FUN_10013880(&local_1c,iVar5 + 0x31c);
    uVar6 = (bVar1 & 3) >> 1;
    while (uVar4 = FUN_1001388c(&local_1c), uVar4 != 0) {
      iVar5 = FUN_100138b0(&local_1c);
      bVar1 = *(byte *)(iVar5 + 0x45);
      if ((int)((uint)bVar1 << 0x1c) < 0) {
        *(byte *)(iVar5 + 0x45) = bVar1 & 0xf7;
        FUN_1000aaa4(DAT_1000ac5c,0,*(undefined1 *)(iVar5 + 0x42));
        return;
      }
      if ((int)((uint)bVar1 << 0x1e) < 0) {
        *(byte *)(iVar5 + 0x45) = bVar1 & 0xfd;
        uVar6 = uVar4;
      }
    }
    if (uVar6 != 0) {
      *(byte *)(*piVar2 + 0x2f2) = *(byte *)(*piVar2 + 0x2f2) & 0xfd;
      FUN_1000aaa4(DAT_1000ac54,0,0,0,0,0);
      return;
    }
    break;
  case 0x38:
switchD_1000ab0a_caseD_38:
    *(undefined1 *)(iVar5 + 0x27d) = 0x38;
    break;
  case 0x39:
    goto switchD_1000ab0a_caseD_39;
  default:
    goto switchD_1000ab0a_caseD_3a;
  case 0x3b:
    *(undefined1 *)(iVar5 + 0x27d) = 0x3c;
    FUN_1000a1a8();
    FUN_10009f58();
    local_1c = 0x60;
    local_1b = 1;
    local_1a = *(undefined1 *)(*piVar2 + 0x27c);
    FUN_1000a100(&local_1c,3);
    return;
  }
  iVar5 = FUN_1000a474();
  if (iVar5 != 0) {
    iVar5 = *piVar2;
switchD_1000ab0a_caseD_39:
    *(undefined1 *)(iVar5 + 0x27d) = 0x39;
    iVar5 = FUN_1000a474();
    uVar3 = DAT_1000ac50;
    if (iVar5 != 0) {
      iVar5 = *(int *)(*piVar2 + 0x14);
      if (iVar5 == 0) {
        FUN_1001508c(*piVar2 + 0x280);
        iVar5 = *piVar2;
        *(undefined1 *)(iVar5 + 0x27d) = 0x3a;
        FUN_10015014(iVar5 + 0x280,0x32);
        FUN_10014f64(*piVar2 + 0x280,DAT_1000ac58);
        FUN_10015048(*piVar2 + 0x280);
        return;
      }
      if (1 < *(byte *)(iVar5 + 0xe) - 6) {
        *(undefined1 *)(iVar5 + 0xe) = 6;
        FUN_1000aaa4(uVar3,*(undefined2 *)(iVar5 + 10),0x13);
        return;
      }
    }
  }
switchD_1000ab0a_caseD_3a:
  return;
}

