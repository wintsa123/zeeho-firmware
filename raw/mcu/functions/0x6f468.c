// 功能：功能未能确认；函数体调用了 FUN_0001a898、FUN_00042730。
// rea decompile_all
// name: FUN_0006f468
// address: 0x6f468
// body: available
// range: 0x6f468-0x6f541 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006f468(void)

{
  undefined *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  
  if (*DAT_0006f544 == '\x01') {
    return;
  }
  if (*DAT_0006f548 == '\0') {
    iVar3 = FUN_0001a898();
    *DAT_0006f54c = iVar3;
    *DAT_0006f548 = '\x01';
  }
  iVar3 = FUN_0001a898();
  iVar9 = *DAT_0006f54c;
  iVar4 = FUN_00042730();
  if ((iVar4 == 1) || (14999 < (uint)(iVar3 - iVar9))) {
    iVar3 = FUN_00042730();
    puVar7 = PTR_s_VHAL_SYNC_0006f550;
    if (iVar3 != 1) {
      puVar7 = PTR_s_TIMEOUT_15S_0006f554;
    }
    FUN_00040c88(3,PTR_s_DATA_HANDLE_0006f560,PTR_s____Application_src_App_DASH_DASH_0006f55c,0x3b2b
                 ,PTR_s_____All_SystemEventRecord_Entrie_0006f558,puVar7);
    puVar2 = DAT_0006f564;
    puVar1 = PTR_s_DATA_HANDLE_0006f560;
    puVar7 = PTR_s____Application_src_App_DASH_DASH_0006f55c;
    iVar3 = 0;
    do {
      uVar5 = (uint)*(ushort *)(puVar2 + iVar3 * 8 + 7);
      uVar6 = (uint)*(ushort *)(puVar2 + iVar3 * 8 + 5);
      uVar8 = *(undefined4 *)(puVar2 + iVar3 * 8 + 1);
      FUN_00040c88(3,puVar1,puVar7,0x3b30,DAT_0006f568,iVar3,uVar8,uVar6,uVar5);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    FUN_00040c88(3,PTR_s_DATA_HANDLE_0006f560,PTR_s____Application_src_App_DASH_DASH_0006f55c,0x3b36
                 ,DAT_0006f56c,*DAT_0006f564,uVar8,uVar6,uVar5);
    *DAT_0006f544 = '\x01';
    iVar3 = FUN_00042730();
    puVar2 = DAT_0006f564;
    if (iVar3 == 1) {
      FUN_0003042c(DAT_0006f564,0,0x51);
      FUN_0004bcb0(0x18,puVar2);
    }
  }
  return;
}

