// 功能：功能未能确认；函数体调用了 FUN_0100a4b6。
// rea decompile_all
// name: FUN_0100a54a
// address: 0x100a54a
// body: available
// range: 0x100a54a-0x100a6c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100a54a(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  for (iVar19 = 0; iVar19 < 4; iVar19 = iVar19 + 1) {
    iVar18 = iVar19 * 4;
    bVar4 = *(byte *)(iVar18 + param_1);
    iVar17 = param_1 + iVar18;
    bVar1 = *(byte *)(iVar17 + 1);
    bVar2 = *(byte *)(iVar17 + 2);
    bVar3 = *(byte *)(iVar17 + 3);
    bVar5 = FUN_0100a4b6(bVar4);
    bVar6 = FUN_0100a4b6();
    bVar7 = FUN_0100a4b6();
    bVar8 = FUN_0100a4b6(bVar1);
    bVar9 = FUN_0100a4b6();
    bVar10 = FUN_0100a4b6();
    bVar11 = FUN_0100a4b6(bVar2);
    bVar12 = FUN_0100a4b6();
    bVar13 = FUN_0100a4b6();
    bVar14 = FUN_0100a4b6(bVar3);
    bVar15 = FUN_0100a4b6();
    bVar16 = FUN_0100a4b6();
    *(byte *)(iVar18 + param_1) =
         bVar1 ^ bVar8 ^ bVar10 ^ bVar5 ^ bVar6 ^ bVar7 ^ bVar12 ^ bVar2 ^ bVar13 ^ bVar3 ^ bVar16;
    *(byte *)(iVar17 + 1) =
         bVar8 ^ bVar9 ^ bVar10 ^ bVar4 ^ bVar7 ^ bVar11 ^ bVar2 ^ bVar13 ^ bVar15 ^ bVar3 ^ bVar16;
    *(byte *)(iVar17 + 2) =
         bVar6 ^ bVar4 ^ bVar7 ^ bVar1 ^ bVar10 ^ bVar11 ^ bVar12 ^ bVar13 ^ bVar3 ^ bVar14 ^ bVar16
    ;
    *(byte *)(iVar17 + 3) =
         bVar13 ^ bVar2 ^ bVar10 ^ bVar1 ^ bVar9 ^ bVar7 ^ bVar5 ^ bVar4 ^ bVar16 ^ bVar15 ^ bVar14;
  }
  return;
}

