// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_1001f2fc
// address: 0x1001f2fc
// body: available
// range: 0x1001f2fc-0x1001f33b inclusive
// range: 0x1001f340-0x1001f411 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1001f2fc(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 *param_5)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  FUN_1001dd14();
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(param_1 + (param_2 + 0x12) * 4 + 4);
  }
  cVar1 = *(char *)(param_1 + param_2 + 0x50);
  *(undefined1 *)(param_1 + param_2 + 0x50) = 2;
  switch(param_4) {
  case 1:
    iVar4 = param_1 + param_2 * 4;
    *(uint *)(iVar4 + 0x4c) = param_3 | *(uint *)(iVar4 + 0x4c);
    break;
  case 2:
    iVar4 = param_1 + param_2 * 4;
    *(int *)(iVar4 + 0x4c) = *(int *)(iVar4 + 0x4c) + 1;
    break;
  case 4:
    if (cVar1 == '\x02') {
      uVar9 = 0;
      goto LAB_1001f352;
    }
  case 3:
    *(uint *)(param_1 + (param_2 + 0x12) * 4 + 4) = param_3;
  }
  if (cVar1 == '\x01') {
    iVar4 = *(int *)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0xc);
    piVar7 = *(int **)(param_1 + 0x14);
    *(int *)(iVar4 + 8) = iVar6;
    *(int *)(iVar6 + 4) = iVar4;
    iVar4 = param_1 + 4;
    if (piVar7[1] == iVar4) {
      piVar7[1] = iVar6;
    }
    uVar5 = *(uint *)(param_1 + 0x2c);
    *piVar7 = *piVar7 + -1;
    puVar2 = DAT_1001f418;
    iVar6 = DAT_1001f414;
    iVar12 = DAT_1001f414 + uVar5 * 0x14;
    iVar3 = *(int *)(iVar12 + 4);
    uVar10 = *DAT_1001f418;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar3 + 8);
    *puVar2 = 1 << (uVar5 & 0xff) | uVar10;
    iVar11 = *(int *)(iVar3 + 8);
    iVar8 = *(int *)(iVar6 + uVar5 * 0x14);
    *(int *)(param_1 + 8) = iVar3;
    *(int *)(iVar11 + 4) = iVar4;
    *(int *)(iVar3 + 8) = iVar4;
    piVar7 = DAT_1001f41c;
    *(int *)(param_1 + 0x14) = iVar12;
    *(int *)(iVar6 + uVar5 * 0x14) = iVar8 + 1;
    if (*(int *)*piVar7 == 0) {
      *DAT_1001f420 = 0xffffffff;
    }
    else {
      *DAT_1001f420 = **(undefined4 **)(*piVar7 + 0xc);
    }
    if (*(uint *)(*DAT_1001f424 + 0x2c) < uVar5) {
      _DAT_e000ed04 = 0x10000000;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
  }
  uVar9 = 1;
LAB_1001f352:
  FUN_1001dd34();
  return uVar9;
}

