// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0101676a
// address: 0x101676a
// body: available
// range: 0x101676a-0x10167c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0101676a(int *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 == (int *)0x0) {
    uVar5 = 0;
  }
  else if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    iVar6 = *param_1;
    uVar7 = (uint)*(byte *)((int)param_1 + 6);
    bVar1 = *(byte *)(param_1 + 1);
    uVar2 = *(ushort *)(param_1 + 2);
    uVar3 = *(ushort *)((int)param_1 + 10);
    do {
      if (uVar7 == bVar1) {
        return 0;
      }
      uVar7 = uVar7 + 1 & 0xff;
      if (uVar3 <= uVar7) {
        uVar7 = 0;
      }
      iVar4 = FUN_010182bc(uVar2 * uVar7 + iVar6,param_2,(uint)uVar2);
    } while (iVar4 != 0);
    uVar5 = 1;
  }
  return uVar5;
}

