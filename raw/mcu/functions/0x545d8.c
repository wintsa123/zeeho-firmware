// 功能：功能未能确认；通过 DAT_00054668 + iVar4 * 8 + 4 处的函数指针间接调用。
// rea decompile_all
// name: FUN_000545d8
// address: 0x545d8
// body: available
// range: 0x545d8-0x54663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000545d8(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(undefined1 *)(param_1 + 2);
  iVar4 = FUN_000543dc(uVar1);
  FUN_000545a4(uVar1);
  iVar3 = DAT_00054668;
  iVar5 = DAT_00054664;
  if ((*(byte *)(DAT_00054664 + 0x106) & 0xf) == 0) {
    if (iVar4 != 0xffff) {
      (**(code **)(DAT_00054668 + iVar4 * 8 + 4))(param_1 + 4,*(undefined1 *)(param_1 + 3),0);
      FUN_00054514(*(undefined1 *)(iVar3 + iVar4 * 8));
      iVar5 = FUN_0005431c(*(undefined1 *)(iVar3 + iVar4 * 8));
      if (iVar5 != 0xffff) {
        *(undefined1 *)(DAT_0005466c + iVar5) = 1;
      }
    }
  }
  else {
    bVar2 = *(byte *)(DAT_00054664 + 0x107);
    FUN_00030416(DAT_00054664 + 0x108,param_1,*(byte *)(param_1 + 3) + 7);
    *(byte *)(iVar5 + 0x107) = *(byte *)(iVar5 + 0x107) & 0xf | ((bVar2 >> 4) + 1) * '\x10';
    *(byte *)(iVar5 + 0x106) = *(byte *)(iVar5 + 0x106) & 0x3f | 0x40;
  }
  return;
}

