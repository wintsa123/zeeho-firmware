// 功能：功能未能确认；可见将 0 写入 iVar6 偏移 0x47 处的操作。
// rea decompile_all
// name: FUN_1005627c
// address: 0x1005627c
// body: available
// range: 0x1005627c-0x1005633b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10056308 to 0x1005623c FUN_1005623c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005627c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
    return;
  }
  iVar6 = *DAT_1005633c;
  if (*(char *)(iVar6 + 0x46) == '\x02') {
    uVar2 = 0x16;
  }
  else {
    uVar2 = FUN_10057284();
    *(undefined4 *)(param_1 + 4) = uVar2;
    iVar1 = DAT_10056344;
    iVar5 = DAT_10056340;
    if (*(char *)(iVar6 + 0x47) == '\0') {
      uVar3 = FUN_1003b416();
      *(char *)(param_1 + 0x1a) =
           (char)uVar3 + (char)(uVar3 / 4) * -4 +
           *(char *)(param_1 + 0x1a) + *(char *)(iVar1 + 0x19);
      *(uint *)(param_1 + 0x14) = (uint)*(ushort *)(iVar5 + 4);
    }
    else {
      if (*(char *)(iVar6 + 0x47) != '\x01') {
        return;
      }
      uVar3 = FUN_1003b416();
      *(char *)(param_1 + 0x1a) =
           (char)uVar3 + (char)(uVar3 / 4) * -4 +
           *(char *)(param_1 + 0x1a) + *(char *)(iVar1 + 0x1b);
      iVar4 = thunk_EXT_FUN_1fffef9e(param_1);
      if (iVar4 == 0) goto LAB_10056332;
      *(undefined1 *)(iVar6 + 0x47) = 0;
      *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(iVar1 + 0x18);
      *(uint *)(param_1 + 0x14) = (uint)*(ushort *)(iVar5 + 4);
      uVar3 = FUN_1003b416();
      *(ushort *)(param_1 + 0x18) =
           (short)uVar3 + (short)(uVar3 / 4) * -4 + (ushort)*(byte *)(iVar1 + 0x19) & 0x3f | 0x8100;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar6 + 0x38);
      FUN_10056084();
    }
    iVar5 = thunk_EXT_FUN_1fffef9e(param_1);
    if (iVar5 == 0) {
LAB_10056332:
      *(undefined1 *)(iVar6 + 0x46) = 0;
      return;
    }
    uVar2 = 4;
  }
  FUN_1005623c(uVar2);
  return;
}

