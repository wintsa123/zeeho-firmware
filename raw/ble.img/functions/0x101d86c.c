// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0101d86c
// address: 0x101d86c
// body: available
// range: 0x101d86c-0x101d8e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0101d86c(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = DAT_0101d8e8;
  if (*DAT_0101d8e4 == 0) {
    uVar5 = 0xc;
  }
  else {
    puVar2 = (undefined1 *)FUN_010288dc(0x10,DAT_0101d8e8,0x2cc);
    *puVar2 = 0xb;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 8) = 0;
    *(undefined4 *)(puVar2 + 0xc) = 0;
    uVar3 = FUN_01023e40(DAT_0101d8ec,puVar2);
    puVar2 = (undefined1 *)FUN_010288dc(6,uVar5,DAT_0101d8f0);
    FUN_010182ea(puVar2,0,6);
    iVar4 = FUN_01023e68(uVar3,DAT_0101d8f4);
    *(undefined1 **)(iVar4 + 4) = puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    *(undefined2 *)(puVar2 + 4) = 0;
    puVar1 = DAT_0101d8f8;
    FUN_0101ceb0(*DAT_0101d8f8);
    FUN_01021c0c(1,DAT_0101d8fc,uVar3,1);
    FUN_0101ceb2(*puVar1);
    uVar5 = 0;
  }
  return uVar5;
}

