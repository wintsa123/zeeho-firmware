// 功能：功能未能确认；通过 iVar4 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0103a1bc
// address: 0x103a1bc
// body: available
// range: 0x103a1bc-0x103a291 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0103a1bc(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint local_18;
  uint local_14;
  
  iVar4 = *DAT_0103a294;
  (*DAT_0103a298)(&local_18);
  while ((piVar1 = DAT_0103a294, iVar4 != 0 &&
         ((iVar3 = *(int *)(iVar4 + 4) - (uint)*DAT_0103a2a4,
          DAT_0103a2a8 < ((iVar3 - local_18) + 1 & 0xfffffff) ||
          ((local_18 == (iVar3 + 1U & 0xfffffff) && (*(uint *)(iVar4 + 8) < local_14))))))) {
    uVar2 = (*DAT_0103a29c)(DAT_0103a294);
    (*DAT_0103a2a0)(piVar1 + 3,uVar2);
    iVar4 = *piVar1;
  }
  while ((piVar1 = DAT_0103a294, iVar4 != 0 &&
         ((iVar3 = *(int *)(iVar4 + 4) - (uint)*DAT_0103a2a4,
          DAT_0103a2a8 < ((iVar3 - local_18) - 1 & 0xfffffff) ||
          ((local_18 == (iVar3 - 1U & 0xfffffff) && (*(uint *)(iVar4 + 8) <= local_14))))))) {
    iVar4 = (*DAT_0103a29c)(DAT_0103a294);
    piVar1[2] = iVar4;
    if (*(int *)(iVar4 + 0x18) != 0) {
      iVar3 = FUN_0103a474();
      if (iVar3 != 0) {
        FUN_0103a474();
        FUN_0103a154();
      }
      iVar3 = FUN_0103a4d4();
      if (iVar3 != 0) {
        FUN_0103a4d4();
        FUN_0103a188();
      }
      (**(code **)(iVar4 + 0x18))(iVar4);
    }
    iVar4 = *DAT_0103a294;
  }
  if (DAT_0103a294[3] != 0) {
    (*DAT_0103a2ac)();
  }
  FUN_0103a0ac();
  return;
}

