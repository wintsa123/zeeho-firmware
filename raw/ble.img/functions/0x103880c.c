// 功能：功能未能确认；函数体调用了 FUN_010386d8。
// rea decompile_all
// name: FUN_0103880c
// address: 0x103880c
// body: available
// range: 0x103880c-0x103885b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0103880c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(DAT_0103885c + param_1 * 4);
  bVar1 = *(byte *)(iVar5 + 0x84);
  uVar2 = ((DAT_01038864 * ((param_3 - (uint)*DAT_01038860) + -3) >> 1) -
          (uint)*(ushort *)(DAT_01038868 + (uint)*(byte *)(iVar5 + 0x91) * 2)) - 0x96;
  if (*(ushort *)(iVar5 + 0x86) <= uVar2) {
    uVar2 = (uint)*(ushort *)(iVar5 + 0x86);
  }
  iVar3 = uVar2 - *(ushort *)(DAT_01038868 + param_2 * 2);
  if ((int)((uint)*(byte *)(iVar5 + 0x82) << 0x19) < 0) {
    iVar3 = iVar3 + (uint)*(ushort *)(DAT_0103886c + param_2 * 2) * -4;
  }
  uVar4 = FUN_010386d8(iVar3);
  uVar2 = (uint)bVar1;
  if (uVar4 <= bVar1) {
    uVar2 = uVar4;
  }
  *(char *)(iVar5 + 0x8a) = (char)uVar2;
  return;
}

