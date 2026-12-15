// 功能：功能未能确认；可见将 0x484c 写入 piVar7 偏移 3 处的操作。
// rea decompile_all
// name: FUN_10001868
// address: 0x10001868
// body: available
// range: 0x10001868-0x100018ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001868(void)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  piVar2 = DAT_100018b4;
  piVar1 = DAT_100018b0;
  FUN_100016d8(DAT_100018b0,DAT_100018b4,DAT_100018b8);
  piVar7 = DAT_100018bc;
  iVar5 = *piVar1;
  *DAT_100018bc = iVar5;
  uVar4 = FUN_100012b8(iVar5,0xe);
  piVar7 = (int *)*piVar7;
  if (*(ushort *)((int)piVar7 + 0xe) == uVar4) {
    return;
  }
  iVar5 = *piVar1;
  iVar6 = iVar5 + 0x10;
  piVar7[2] = *piVar2;
  *piVar7 = iVar6;
  piVar7[1] = iVar6;
  *(undefined2 *)(piVar7 + 3) = 0x484c;
  uVar3 = FUN_100012b8(iVar5,0xe);
  *(undefined2 *)((int)piVar7 + 0xe) = uVar3;
  return;
}

