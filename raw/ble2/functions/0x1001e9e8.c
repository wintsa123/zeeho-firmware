// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_1001e9e8
// address: 0x1001e9e8
// body: available
// range: 0x1001e9e8-0x1001eb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1001e9e8(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  
  piVar1 = DAT_1001eb4c;
  FUN_1001dd14();
  *piVar1 = *piVar1 + -1;
  iVar6 = DAT_1001eb60;
  puVar4 = DAT_1001eb5c;
  piVar3 = DAT_1001eb58;
  piVar2 = DAT_1001eb54;
  if ((*piVar1 == 0) && (*DAT_1001eb50 != 0)) {
    if (*DAT_1001eb54 != 0) {
      do {
        iVar10 = *(int *)(piVar2[3] + 0xc);
        piVar8 = *(int **)(iVar10 + 0x28);
        iVar5 = *(int *)(iVar10 + 0x1c);
        iVar7 = *(int *)(iVar10 + 0x20);
        *(int *)(iVar5 + 8) = iVar7;
        *(int *)(iVar7 + 4) = iVar5;
        if (piVar8[1] == iVar10 + 0x18) {
          piVar8[1] = iVar7;
        }
        iVar5 = *piVar8;
        *(undefined4 *)(iVar10 + 0x28) = 0;
        *piVar8 = iVar5 + -1;
        piVar8 = *(int **)(iVar10 + 0x14);
        iVar7 = *(int *)(iVar10 + 8);
        iVar5 = *(int *)(iVar10 + 0xc);
        *(int *)(iVar7 + 8) = iVar5;
        *(int *)(iVar5 + 4) = iVar7;
        iVar7 = iVar10 + 4;
        if (piVar8[1] == iVar7) {
          piVar8[1] = iVar5;
        }
        *piVar8 = *piVar8 + -1;
        uVar9 = *(uint *)(iVar10 + 0x2c);
        iVar13 = iVar6 + uVar9 * 0x14;
        iVar5 = *(int *)(iVar13 + 4);
        *puVar4 = 1 << (uVar9 & 0xff) | *puVar4;
        uVar11 = *(undefined4 *)(iVar5 + 8);
        *(int *)(iVar10 + 8) = iVar5;
        *(undefined4 *)(iVar10 + 0xc) = uVar11;
        iVar12 = *(int *)(iVar6 + uVar9 * 0x14);
        *(int *)(*(int *)(iVar5 + 8) + 4) = iVar7;
        *(int *)(iVar5 + 8) = iVar7;
        *(int *)(iVar10 + 0x14) = iVar13;
        piVar8 = DAT_1001eb64;
        *(int *)(iVar6 + uVar9 * 0x14) = iVar12 + 1;
        if (*(uint *)(*piVar8 + 0x2c) <= uVar9) {
          *piVar3 = 1;
        }
      } while (*piVar2 != 0);
      if (*(int *)*DAT_1001eb68 == 0) {
        *DAT_1001eb6c = 0xffffffff;
      }
      else {
        *DAT_1001eb6c = **(undefined4 **)(*DAT_1001eb68 + 0xc);
      }
    }
    piVar2 = DAT_1001eb70;
    iVar6 = *DAT_1001eb70;
    if (*DAT_1001eb70 != 0) {
      do {
        while (iVar5 = iVar6, *piVar1 != 0) {
          *piVar2 = *piVar2 + 1;
          thunk_EXT_FUN_20001ecc();
          iVar6 = iVar5 + -1;
          if (iVar5 + -1 == 0) goto LAB_1001eb04;
        }
        iVar6 = FUN_1001e5d0();
        if (iVar6 != 0) {
          *piVar3 = 1;
        }
        iVar6 = iVar5 + -1;
      } while (iVar5 + -1 != 0);
LAB_1001eb04:
      *piVar2 = iVar5 + -1;
    }
    if (*piVar3 != 0) {
      _DAT_e000ed04 = 0x10000000;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      FUN_1001dd34();
      return 1;
    }
  }
  FUN_1001dd34();
  return 0;
}

