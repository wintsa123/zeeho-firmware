// 功能：功能未能确认；可见返回表达式 iVar2 != 0。
// rea decompile_all
// name: FUN_0101eb48
// address: 0x101eb48
// body: available
// range: 0x101eb48-0x101eb9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0101eb48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_01021a44(param_1 + 4);
  if (iVar2 != 0) {
    uVar3 = (uint)*(byte *)(iVar2 + 0xd);
    if (uVar3 == 0x15) {
      iVar6 = *(int *)(iVar2 + 8);
      for (uVar4 = 0; uVar3 = (uint)*(ushort *)(iVar6 + 6), uVar4 < uVar3;
          uVar4 = uVar4 + 1 & 0xffff) {
        iVar5 = (uVar4 + 2) * 4;
        FUN_01028908(*(undefined4 *)(iVar5 + iVar6),DAT_0101eba0,0xa1,uVar3,param_4);
        *(undefined4 *)(iVar5 + iVar6) = 0;
      }
    }
    uVar1 = DAT_0101eba0;
    FUN_01028908(*(undefined4 *)(iVar2 + 8),DAT_0101eba0,0xa6,uVar3,param_4);
    FUN_01028908(iVar2 + -8,uVar1,0xa7);
  }
  return iVar2 != 0;
}

