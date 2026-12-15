// 功能：功能未能确认；可见将 0x101 写入 *DAT_0005cf9c 的操作。
// rea decompile_all
// name: FUN_0005cef8
// address: 0x5cef8
// body: available
// range: 0x5cef8-0x5cf91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005cef8(void)

{
  int *piVar1;
  bool bVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined1 *puVar11;
  uint uVar12;
  bool bVar13;
  
  uVar4 = DAT_0005cfa4;
  piVar7 = *(int **)(DAT_0005cf94 + 4);
  bVar2 = false;
  piVar10 = piVar7 + -1;
  puVar11 = DAT_0005cf98;
  do {
    piVar1 = piVar10 + 1;
    iVar5 = FUN_0001fbcc(uVar4,*piVar1);
    if ((iVar5 == 0) || (iVar5 == 6)) {
      puVar6 = (uint *)*piVar1;
      if (0x20800 < *puVar6) goto LAB_0005cf22;
      uVar8 = puVar6[1];
      uVar9 = *puVar6 + 7 >> 3;
      if (uVar9 != 0) {
        uVar12 = 0;
        do {
          puVar6 = puVar6 + 2;
          iVar5 = FUN_0001fbcc(uVar4,puVar6);
          uVar12 = uVar12 + 1;
          if ((iVar5 != 0) && (iVar5 != 6)) {
            uVar9 = DAT_0005cfa0;
            goto LAB_0005cf7a;
          }
        } while (uVar9 != uVar12);
      }
      uVar9 = 0;
LAB_0005cf7a:
      if (uVar8 != uVar9) goto LAB_0005cf22;
LAB_0005cf80:
      *puVar11 = 0;
      bVar2 = true;
    }
    else {
LAB_0005cf22:
      if (bVar2) goto LAB_0005cf80;
      *puVar11 = 1;
    }
    puVar3 = DAT_0005cf9c;
    bVar13 = piVar7 == piVar10;
    puVar11 = puVar11 + 1;
    piVar10 = piVar1;
    if (bVar13) {
      *DAT_0005cf9c = 0x101;
      *(undefined4 *)(puVar3 + 4) = 0x8000;
      return;
    }
  } while( true );
}

