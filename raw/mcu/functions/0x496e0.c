// 功能：功能未能确认；可见将 0 写入 iVar3 偏移 6 处的操作。
// rea decompile_all
// name: FUN_000496e0
// address: 0x496e0
// body: available
// range: 0x496e0-0x49803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000496e0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = DAT_00049804;
  iVar5 = param_1 * 0x14c;
  FUN_0003042c(iVar5 + 0xdc + DAT_00049804,0,0x20);
  piVar1 = DAT_00049808;
  iVar6 = param_1 * 0x10;
  FUN_0004965c(param_1,**(undefined1 **)(*(int *)(*DAT_00049808 + 4) + iVar6));
  iVar3 = iVar4 + iVar5;
  *(undefined1 *)(iVar3 + 7) = **(undefined1 **)(*(int *)(*piVar1 + 4) + iVar6);
  *(char *)(iVar3 + 0x145) = *(char *)(iVar3 + 0x145) + '\x01';
  *(undefined1 *)(iVar3 + 6) = 0;
  *(undefined4 *)(iVar4 + iVar5) = 0;
  *(undefined2 *)(iVar3 + 4) = 0;
  *(undefined4 *)(iVar3 + 0x60) = 0;
  *(undefined4 *)(iVar3 + 0x5c) = 0;
  *(undefined4 *)(iVar3 + 100) = 0;
  *(undefined4 *)(iVar3 + 0x68) = 0;
  *(undefined4 *)(iVar3 + 0x6c) = 0;
  if ((*(byte *)(iVar3 + 0x54) & 4) != 0) {
    iVar4 = param_1 * 0x14c + iVar4;
    *(char *)(iVar4 + 0x146) = *(char *)(iVar4 + 0x146) + '\x01';
    *(undefined1 *)(iVar4 + 6) = 1;
    FUN_000496a0(param_1);
  }
  piVar1 = DAT_00049808;
  if ((*(byte *)(param_1 * 0x14c + DAT_00049804 + 0x145) < 5) &&
     (*(byte *)(param_1 * 0x14c + DAT_00049804 + 0x146) < 9)) {
    iVar4 = param_1 * 0x14c + DAT_00049804;
    *(int *)(iVar4 + 0x60) = *(int *)(*(int *)(*(int *)(*DAT_00049808 + 4) + iVar6) + 8) + 1;
    *(undefined1 *)(iVar4 + 0x144) = 3;
    uVar2 = FUN_0004a86c(param_1);
    (**(code **)(*piVar1 + 8))(uVar2,3);
  }
  else {
    iVar3 = param_1 * 0x14c + DAT_00049804;
    *(undefined4 *)(iVar3 + 0x70) = 0;
    piVar1 = DAT_00049808;
    iVar4 = *DAT_00049808;
    *(int *)(iVar3 + 0x74) = *(int *)(*(int *)(*(int *)(iVar4 + 4) + iVar6) + 0x1c) + 1;
    *(int *)(iVar3 + 0x78) = *(int *)(*(int *)(*(int *)(iVar4 + 4) + iVar6) + 0x20) + 1;
    *(int *)(iVar3 + 0x68) = *(int *)(*(int *)(*(int *)(iVar4 + 4) + iVar6) + 0x10) + 1;
    *(undefined1 *)(iVar3 + 0x144) = 7;
    uVar2 = FUN_0004a86c(param_1);
    (**(code **)(*piVar1 + 8))(uVar2,7);
    *(byte *)(iVar3 + 0x54) = *(byte *)(iVar3 + 0x54) | 0x10;
  }
  return;
}

