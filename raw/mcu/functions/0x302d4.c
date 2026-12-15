// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_000302d4
// address: 0x302d4
// body: available
// range: 0x302d4-0x30351 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000302d4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = DAT_00030358 + 0x1e;
  iVar2 = DAT_00030358;
  iVar3 = DAT_00030354;
  do {
    if (*(code **)(iVar3 + 4) != (code *)0x0) {
      iVar1 = (**(code **)(iVar3 + 4))();
      if (iVar1 == 1) {
        if (*(ushort *)(iVar2 + 2) < *(ushort *)(iVar3 + 2)) {
          *(ushort *)(iVar2 + 2) = *(ushort *)(iVar2 + 2) + 1;
        }
        else if ((*(char *)(iVar2 + 4) == '\0') || (*(char *)(iVar3 + 1) == '\x01')) {
          if (*(code **)(iVar3 + 8) != (code *)0x0) {
            (**(code **)(iVar3 + 8))();
          }
          *(undefined1 *)(iVar2 + 4) = 1;
        }
      }
      else if (*(short *)(iVar2 + 2) == 0) {
        if ((*(char *)(iVar2 + 4) == '\x01') || (*(char *)(iVar3 + 1) == '\x01')) {
          if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
            (**(code **)(iVar3 + 0xc))();
          }
          *(undefined1 *)(iVar2 + 4) = 0;
        }
      }
      else {
        *(short *)(iVar2 + 2) = *(short *)(iVar2 + 2) + -1;
      }
    }
    iVar3 = iVar3 + 0x10;
    iVar2 = iVar2 + 6;
  } while (iVar2 != iVar4);
  return;
}

