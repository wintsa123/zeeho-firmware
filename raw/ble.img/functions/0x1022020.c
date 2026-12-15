// 功能：功能未能确认；函数体调用了 FUN_01022974、FUN_010288dc。
// rea decompile_all
// name: FUN_01022020
// address: 0x1022020
// body: available
// range: 0x1022020-0x10220d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01022020(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int unaff_r9;
  
  iVar4 = *(int *)(param_2 + 4);
  if (*(ushort *)(param_2 + 0x12) >> 10 == 0x3f) {
    uVar3 = (uint)*(byte *)(param_2 + 0x14);
  }
  else if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    unaff_r9 = (*(uint *)(param_2 + 0x14) & 0xffff) + DAT_010220d8;
    bVar1 = FUN_01022974(iVar4,iVar4 + DAT_010220dc,unaff_r9,1);
    uVar3 = (uint)bVar1;
  }
  puVar2 = (undefined1 *)FUN_010288dc(uVar3 + 4,DAT_010220e0,300);
  *puVar2 = 1;
  puVar2[2] = (char)((ushort)*(undefined2 *)(param_2 + 0x12) >> 8);
  puVar2[1] = *(undefined1 *)(param_2 + 0x12);
  puVar2[3] = (char)uVar3;
  if (iVar4 != 0) {
    if (*(ushort *)(param_2 + 0x12) >> 10 == 0x3f) {
      FUN_010182d8(puVar2 + 4,iVar4,uVar3);
    }
    else {
      FUN_01022b34(iVar4,iVar4 + DAT_010220dc,puVar2 + 4,unaff_r9,1);
    }
  }
  FUN_010287d4(param_1,puVar2,uVar3 + 4);
  FUN_01028908(puVar2,DAT_010220e0,0x13d);
  return;
}

