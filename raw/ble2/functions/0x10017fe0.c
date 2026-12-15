// 功能：功能未能确认；可见将 3 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_10017fe0
// address: 0x10017fe0
// body: available
// range: 0x10017fe0-0x100180e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_10017fe0(int *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar3 = DAT_100180ec;
  if ((char)param_1[2] != '\0') {
    return (char)param_1[2];
  }
  uVar5 = (uint)*(ushort *)(param_1 + 1);
  if (*(ushort *)((int)param_1 + 6) <= uVar5) {
    return '\0';
  }
  uVar11 = *(ushort *)((int)param_1 + 6) - uVar5 & 0xffff;
  bVar1 = *(byte *)(*param_1 + uVar5);
  uVar9 = (bVar1 & 0xf) >> 2;
  iVar7 = *param_1 + uVar5;
  *(byte *)((int)param_1 + 0x13) = bVar1 >> 4;
  *(char *)((int)param_1 + 0x12) = (char)uVar9;
  uStack_1c = puVar3[3];
  uStack_20 = puVar3[2];
  uStack_24 = puVar3[1];
  uStack_28 = *puVar3;
  uVar5 = (uint)*(byte *)(&uStack_28 + (bVar1 & 3));
  *(byte *)(param_1 + 5) = *(byte *)(&uStack_28 + (bVar1 & 3));
  if (uVar5 == 2) {
    if (*(short *)((int)param_1 + 0x12) == 0xf03) {
      if (uVar11 < 3) goto LAB_10018088;
      uVar5 = (uint)*(byte *)(iVar7 + 1);
      iVar8 = 3;
      *(byte *)(param_1 + 5) = *(byte *)(iVar7 + 1);
      *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(iVar7 + 2);
      goto LAB_10018036;
    }
    param_1[3] = 0;
    *(undefined2 *)(param_1 + 4) = 3;
    if (uVar11 < 3) goto LAB_10018088;
    if (uVar9 == 1) {
      iVar8 = 1;
      iVar4 = 1;
      if (*(byte *)((int)param_1 + 0x13) - 1 < 4) goto LAB_100180ac;
      goto LAB_10018050;
    }
    iVar8 = 1;
    bVar2 = false;
    uVar9 = uVar5;
  }
  else {
    iVar8 = 1;
LAB_10018036:
    param_1[3] = 0;
    *(short *)(param_1 + 4) = (short)(iVar8 + uVar5);
    if ((uVar11 < iVar8 + uVar5) || (4 < uVar5)) {
LAB_10018088:
      *(undefined1 *)((int)param_1 + 9) = 0;
      return '\0';
    }
    if ((uVar9 == 1) && (*(byte *)((int)param_1 + 0x13) - 1 < 4)) {
      if (uVar5 == 0) goto LAB_1001807a;
LAB_100180ac:
      bVar2 = true;
      uVar9 = uVar5;
    }
    else {
      iVar4 = iVar8;
      if (uVar5 == 0) goto LAB_1001807a;
LAB_10018050:
      iVar8 = iVar4;
      bVar2 = false;
      uVar9 = uVar5;
    }
  }
  uVar5 = 0;
  uVar11 = 0;
  do {
    uVar10 = (uint)*(byte *)(iVar7 + (iVar8 + uVar11 & 0xffff));
    uVar6 = uVar11 + 1;
    uVar5 = uVar5 | uVar10 << ((uVar11 & 0x1f) << 3);
    uVar11 = uVar6;
  } while ((int)uVar6 < (int)uVar9);
  if ((bVar2) && ((int)(uVar10 << 0x18) < 0)) {
    uVar5 = uVar5 - (1 << ((uVar9 & 0x1f) << 3));
  }
LAB_1001807a:
  param_1[3] = uVar5;
  *(undefined1 *)(param_1 + 2) = 1;
  return '\x01';
}

