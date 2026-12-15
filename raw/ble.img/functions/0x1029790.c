// 功能：功能未能确认；可见将 param_3 写入 puVar1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_01029790
// address: 0x1029790
// body: available
// range: 0x1029790-0x10297f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_01029790(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  
  for (uVar4 = 0x40; uVar4 < 0xa4; uVar4 = uVar4 + 1) {
    for (iVar2 = *(int *)*DAT_010297f8; (iVar2 != 0 && (*(ushort *)(iVar2 + 0xc) != uVar4));
        iVar2 = *(int *)(iVar2 + -8)) {
    }
    if (iVar2 == 0) break;
  }
  uVar3 = *DAT_010297f8;
  puVar1 = (undefined4 *)FUN_01021984(0x18);
  FUN_010219a8(uVar3,puVar1);
  puVar1[1] = param_2;
  *(undefined2 *)(puVar1 + 2) = param_3;
  *(undefined1 *)(puVar1 + 5) = param_4;
  *puVar1 = param_1;
  *(ushort *)(puVar1 + 3) = uVar4;
  return puVar1;
}

