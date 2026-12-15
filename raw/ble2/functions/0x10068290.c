// 功能：功能未能确认；函数体调用了 FUN_100381c6。
// rea decompile_all
// name: FUN_10068290
// address: 0x10068290
// body: available
// range: 0x10068290-0x10068319 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10068290(int param_1,undefined1 *param_2,byte *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = DAT_1006831c;
  iVar3 = *(int *)(DAT_1006831c + 0x84);
  cVar1 = *(char *)(iVar3 + param_1 * 0x40 + 0x3c);
  uVar6 = 0x42;
  if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
    iVar7 = *(int *)(iVar3 + param_1 * 0x40);
    iVar8 = param_1 * 0x40 + 0x32;
    iVar3 = FUN_100381c6(iVar3 + iVar8,DAT_10068320,6);
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = *(undefined1 *)(iVar7 + 0x18);
    }
    if (param_3 != (byte *)0x0) {
      if (iVar3 == 0) {
        bVar5 = *(byte *)(iVar7 + 0xb) & 1;
      }
      else {
        bVar5 = 1;
      }
      *param_3 = bVar5;
    }
    if (param_4 != (undefined4 *)0x0) {
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)(*(int *)(iVar2 + 0x84) + param_1 * 0x40 + 0x2c);
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(iVar2 + 0x84) + iVar8);
      }
      *param_4 = *puVar4;
      *(undefined2 *)(param_4 + 1) = *(undefined2 *)(puVar4 + 1);
    }
    uVar6 = 0;
  }
  return uVar6;
}

