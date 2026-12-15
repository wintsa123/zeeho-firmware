// 功能：功能未能确认；函数体调用了 FUN_10029680、FUN_100296b0。
// rea decompile_all
// name: FUN_10029720
// address: 0x10029720
// body: available
// range: 0x10029720-0x100297a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_10029720(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  FUN_10029680();
  iVar2 = *DAT_100297a4;
  if (*(int *)(iVar2 + 0x18) == 0) {
    FUN_100296b0(iVar2);
  }
  piVar3 = (int *)(iVar2 + 0x48);
  do {
    iVar2 = piVar3[1];
    puVar1 = (undefined4 *)piVar3[2];
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      if (*(short *)(puVar1 + 3) == 0) {
        puVar1[3] = DAT_100297a8;
        puVar1[0x19] = 0;
        FUN_100297e8(puVar1 + 0x16);
        FUN_1002968c();
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        FUN_100284b8(puVar1 + 0x17,0,8);
        puVar1[0xd] = 0;
        puVar1[0xe] = 0;
        puVar1[0x12] = 0;
        puVar1[0x13] = 0;
        return puVar1;
      }
      puVar1 = puVar1 + 0x1a;
    }
    if (*piVar3 == 0) {
      iVar2 = FUN_10029654(param_1,4);
      *piVar3 = iVar2;
      if (iVar2 == 0) {
        FUN_1002968c();
        *param_1 = 0xc;
        return (undefined4 *)0x0;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}

