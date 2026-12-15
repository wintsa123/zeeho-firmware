// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0101d900
// address: 0x101d900
// body: available
// range: 0x101d900-0x101d97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101d900(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int iVar7;
  
  uVar1 = DAT_0101d980;
  puVar4 = (undefined1 *)FUN_010288dc(0x10,DAT_0101d980,0x36c);
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 4) = 0;
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)(puVar4 + 0xc) = 0;
  uVar5 = FUN_01023e40(DAT_0101d984,puVar4);
  puVar6 = (undefined2 *)FUN_010288dc(0xe,uVar1,DAT_0101d988);
  FUN_010182ea(puVar6,0,0xe);
  iVar7 = FUN_01023e68(uVar5,DAT_0101d98c);
  *(undefined2 **)(iVar7 + 4) = puVar6;
  uVar3 = FUN_010217dc(*param_1);
  *puVar6 = uVar3;
  puVar6[1] = *(undefined2 *)(param_1 + 1);
  puVar6[2] = *(undefined2 *)((int)param_1 + 6);
  puVar6[3] = *(undefined2 *)(param_1 + 2);
  puVar6[4] = *(undefined2 *)((int)param_1 + 10);
  puVar6[5] = *(undefined2 *)(param_1 + 3);
  puVar6[6] = *(undefined2 *)((int)param_1 + 0xe);
  puVar2 = DAT_0101d990;
  FUN_0101ceb0(*DAT_0101d990);
  FUN_01021c0c(1,DAT_0101d994,uVar5,1);
  FUN_0101ceb2(*puVar2);
  return;
}

