// 功能：功能未能确认；可见将 0x66 写入 iVar5 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_01026338
// address: 0x1026338
// body: available
// range: 0x1026338-0x10263ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01026338(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  piVar1 = DAT_010263b0;
  iVar5 = *DAT_010263b0;
  puVar2 = (undefined4 *)FUN_01021984(0xc);
  FUN_010219a8(iVar5 + 0xc,puVar2);
  FUN_010182d8(puVar2 + 1,param_1,7);
  iVar5 = *piVar1;
  if (*(int *)(iVar5 + 0x20) == 0) {
    *(undefined4 *)(iVar5 + 0x20) = 0x66;
  }
  else {
    uVar4 = *(int *)(iVar5 + 0x20) * 2;
    *(uint *)(iVar5 + 0x20) = uVar4;
    if (0xcc0 < uVar4) {
      *(undefined4 *)(iVar5 + 0x20) = 0xcc0;
    }
  }
  uVar3 = FUN_01021c90(*(uint *)(iVar5 + 0x20) >> 1,0,DAT_010263b8,*(undefined4 *)(iVar5 + 0x1c),
                       DAT_010263b4,0);
  *(undefined4 *)(iVar5 + 0x1c) = uVar3;
  uVar3 = FUN_01021c90(*(undefined4 *)(*DAT_010263b0 + 0x20),0,DAT_010263c0,puVar2,DAT_010263bc,0);
  *puVar2 = uVar3;
  return;
}

