// 功能：功能未能确认。
// rea decompile_all
// name: FUN_1003d504
// address: 0x1003d504
// body: available
// range: 0x1003d504-0x1003d593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d504(void)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  
  iVar3 = DAT_1003d59c;
  puVar2 = DAT_1003d598;
  uVar5 = *DAT_1003d594 + 3U & 0xfffc;
  *DAT_1003d598 = uVar5;
  uVar5 = uVar5 + 0x3c0;
  puVar2[1] = uVar5;
  bVar1 = *(byte *)(iVar3 + 5);
  uVar5 = uVar5 + (ushort)bVar1 * 0x18;
  puVar2[2] = uVar5;
  uVar5 = uVar5 + 0xa8;
  uVar4 = uVar5 + (ushort)bVar1 * 0x14;
  puVar2[3] = uVar5;
  puVar2[4] = uVar4;
  puVar2[5] = uVar4 + 0xf0;
  puVar2[6] = uVar4 + 0x104;
  puVar2[7] = uVar4 + 0x118;
  puVar2[8] = uVar4 + 0x208;
  puVar2[9] = uVar4 + 0x218;
  puVar2[10] = uVar4 + 0x358;
  puVar2[0xb] = uVar4 + 0x374;
  uVar4 = uVar4 + 0x374 + (ushort)*(byte *)(iVar3 + 6) * 700;
  puVar2[0xc] = uVar4;
  puVar2[0xd] = uVar4 + (ushort)*(byte *)(iVar3 + 7) * 700;
  return;
}

