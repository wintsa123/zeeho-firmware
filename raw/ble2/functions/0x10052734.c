// 功能：功能未能确认。
// rea decompile_all
// name: FUN_10052734
// address: 0x10052734
// body: available
// range: 0x10052734-0x100527c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10052734(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  
  iVar3 = *(int *)(DAT_100527cc + param_1 * 4);
  cVar1 = *(char *)(iVar3 + 0x9c);
  uVar6 = *(uint *)(iVar3 + 0x68);
  uVar4 = ((param_2 - *(int *)(iVar3 + 0x60) & 0xfffffffU) *
           (*(byte *)(DAT_100527d0 + 0x1b2) + 0x14) * 0x271) / DAT_100527d4;
  cVar5 = '\0';
  for (uVar2 = *(short *)(iVar3 + 0x7a) - (short)uVar4; (short)uVar2 < 0; uVar2 = uVar2 + 0x271) {
    cVar5 = cVar5 + '\x01';
    uVar6 = uVar6 + 1 & 0xfffffff;
  }
  *(uint *)(iVar3 + 0x6c) = uVar6;
  *(ushort *)(iVar3 + 0x78) = uVar2;
  *(byte *)(iVar3 + 0x9c) = -(char)uVar6 & 3;
  *(uint *)(iVar3 + 0x54) = uVar4 * 2 + 0x34;
  *(ushort *)(iVar3 + 8) = uVar2;
  if ((cVar5 != '\0') && (*(char *)(iVar3 + 0x1b) != '\0')) {
    *(char *)(iVar3 + 0x1b) = (400 < uVar2) + cVar5 + '\x02';
  }
  if (*(char *)(iVar3 + 0x9c) == cVar1) {
    return 0;
  }
  return 1;
}

