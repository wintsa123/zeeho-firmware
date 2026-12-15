// 功能：功能未能确认；通过 iVar6 + 4 处的函数指针间接调用。
// rea decompile_all
// name: FUN_10017c3c
// address: 0x10017c3c
// body: available
// range: 0x10017c3c-0x10017ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017c3c(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  code *local_28;
  undefined4 local_24;
  
  uVar5 = DAT_10017cf8;
  uVar4 = DAT_10017cf4;
  puVar3 = DAT_10017cf0;
  puVar2 = DAT_10017cec;
  pcVar1 = DAT_10017ce8;
  *DAT_10017ce8 = '\0';
  while( true ) {
    FUN_10014f34();
    while( true ) {
      FUN_1001e364(*puVar2,0xffffffff);
      iVar6 = FUN_10013874(uVar4);
      FUN_1001e080(*puVar2,0,0);
      if (iVar6 == 0) break;
      (**(code **)(iVar6 + 4))(*(undefined4 *)(iVar6 + 8));
    }
    while( true ) {
      local_28 = (code *)0x0;
      local_24 = 0;
      iVar6 = FUN_1001e23c(*puVar3,&local_28,0);
      if (iVar6 == 0) break;
      if (local_28 != (code *)0x0) {
        (*local_28)(local_24);
      }
    }
    uVar7 = thunk_FUN_1001eca4();
    FUN_10014ee0();
    if (*pcVar1 != '\0') break;
    iVar6 = FUN_10014f14(uVar7);
    if (iVar6 < 0) {
      uVar8 = DAT_10017cfc;
    }
    else {
      uVar8 = (uint)((ulonglong)uVar5 * (ulonglong)(uint)(iVar6 * 1000) >> 0x26);
    }
    FUN_1001f254(0,0,0xffffffff,0,uVar8);
  }
  return;
}

