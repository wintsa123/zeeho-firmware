// 功能：功能未能确认；检查 uVar5 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_1002946c
// address: 0x1002946c
// body: available
// range: 0x1002946c-0x1002947b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1002946c(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  
  FUN_10029ca8(6);
  uVar11 = FUN_10029eb8(1);
  piVar3 = (int *)((ulonglong)uVar11 >> 0x20);
  puVar1 = (uint *)uVar11;
  uVar5 = *(ushort *)(piVar3 + 3);
  if ((int)((uint)uVar5 << 0x1c) < 0) {
    iVar2 = piVar3[4];
    if (iVar2 != 0) {
      iVar7 = 0;
      iVar9 = *piVar3;
      if ((uVar5 & 3) == 0) {
        iVar7 = piVar3[5];
      }
      *piVar3 = iVar2;
      piVar3[2] = iVar7;
      for (iVar9 = iVar9 - iVar2; 0 < iVar9; iVar9 = iVar9 - iVar7) {
        iVar7 = (*(code *)piVar3[10])(puVar1,piVar3[8],iVar2,iVar9);
        if (iVar7 < 1) {
          *(ushort *)(piVar3 + 3) = *(ushort *)(piVar3 + 3) | 0x40;
          return 0xffffffff;
        }
        iVar2 = iVar2 + iVar7;
      }
    }
  }
  else {
    if ((piVar3[1] < 1) && (piVar3[0x10] < 1)) {
      return 0;
    }
    pcVar8 = (code *)piVar3[0xb];
    if (pcVar8 == (code *)0x0) {
      return 0;
    }
    uVar10 = *puVar1;
    *puVar1 = 0;
    if ((uVar5 & 0x1000) == 0) {
      iVar2 = (*pcVar8)(puVar1,piVar3[8],uVar5 & 0x1000,1);
      if ((iVar2 == -1) && (uVar6 = *puVar1, uVar6 != 0)) {
        if ((uVar6 == 0x1d) || (uVar6 == 0x16)) {
          *puVar1 = uVar10;
          return 0;
        }
        uVar5 = *(ushort *)(piVar3 + 3);
        goto LAB_10029534;
      }
    }
    else {
      iVar2 = piVar3[0x15];
    }
    if (((int)((uint)*(ushort *)(piVar3 + 3) << 0x1d) < 0) &&
       (iVar2 = iVar2 - piVar3[1], piVar3[0xd] != 0)) {
      iVar2 = iVar2 - piVar3[0x10];
    }
    iVar2 = (*(code *)piVar3[0xb])(puVar1,piVar3[8],iVar2,0);
    uVar5 = *(ushort *)(piVar3 + 3);
    if ((iVar2 == -1) &&
       ((0x1d < *puVar1 || (-1 < (int)((DAT_10029584 >> (*puVar1 & 0xff)) << 0x1f))))) {
LAB_10029534:
      *(ushort *)(piVar3 + 3) = uVar5 | 0x40;
      return 0xffffffff;
    }
    piVar3[1] = 0;
    *piVar3 = piVar3[4];
    if (((int)((uint)uVar5 << 0x13) < 0) && ((iVar2 != -1 || (*puVar1 == 0)))) {
      piVar3[0x15] = iVar2;
    }
    piVar4 = (int *)piVar3[0xd];
    *puVar1 = uVar10;
    if (piVar4 != (int *)0x0) {
      if (piVar4 != piVar3 + 0x11) {
        FUN_100284dc(puVar1);
      }
      piVar3[0xd] = 0;
      return 0;
    }
  }
  return 0;
}

