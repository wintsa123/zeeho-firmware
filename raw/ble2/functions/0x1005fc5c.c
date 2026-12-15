// 功能：功能未能确认。
// rea decompile_all
// name: FUN_1005fc5c
// address: 0x1005fc5c
// body: available
// range: 0x1005fc5c-0x1005fd0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005fc5c(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = DAT_1005fd18;
  puVar2 = DAT_1005fd14;
  if (*(int *)(DAT_1005fd10 + param_1 * 4) != 0) {
    *(undefined2 *)((uint)*DAT_1005fd14 + param_1 * 0x94 + DAT_1005fd18 + 0x54) = 0;
    *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar3 + 0x56) = 0;
    uVar4 = 0;
    *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar3 + 0x58) = 0;
    *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar3 + 0x5a) = 0;
    *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar3 + 0x5c) = 0;
    *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar3 + 0x5e) = 0;
    uVar5 = 0;
    do {
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + uVar4 * 2 + iVar3 + 0x4c) =
           *(undefined2 *)(param_3 + uVar5);
      uVar4 = uVar4 + 1 & 0xff;
      uVar5 = uVar5 + 2 & 0xff;
    } while (uVar4 < 4);
    uVar4 = 0;
    uVar5 = 0xf;
    do {
      uVar1 = *(ushort *)(param_2 + uVar5 + -1);
      *(ushort *)((uint)*puVar2 + param_1 * 0x94 + uVar4 * 2 + iVar3 + 0x3c) =
           uVar1 << 8 | uVar1 >> 8;
      uVar4 = uVar4 + 1 & 0xff;
      uVar5 = uVar5 - 2 & 0xff;
    } while (uVar4 < 8);
  }
  return;
}

