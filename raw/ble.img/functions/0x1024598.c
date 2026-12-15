// 功能：功能未能确认；函数体调用了 FUN_01024436、FUN_0102a3d4。
// rea decompile_all
// name: FUN_01024598
// address: 0x1024598
// body: available
// range: 0x1024598-0x102460f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01024598(int param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_2c [16];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_18;
  undefined1 local_17;
  ushort local_14 [2];
  
  FUN_01024436(local_14,*DAT_01024610 + 0x44);
  param_2 = local_14[0] ^ param_2;
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x14);
  if ((iVar1 == 0) || (FUN_0102a3d4(DAT_01024614,iVar1), *(ushort *)(iVar1 + 0xc) != param_2)) {
    FUN_01026854(param_1);
  }
  else {
    local_1b = (undefined1)(param_2 >> 8);
    local_1c = (undefined1)param_2;
    local_17 = 0;
    local_18 = 0;
    FUN_010243fc(auStack_2c,*DAT_01024610 + 0x24,&local_1c,&local_18);
    FUN_01026f38(auStack_2c,auStack_2c,*(undefined1 *)(iVar1 + 0x48));
    FUN_01026800(param_1,auStack_2c);
  }
  return;
}

