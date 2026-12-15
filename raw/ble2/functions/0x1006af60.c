// 功能：功能未能确认；可见将 3 写入 param_2 偏移 0xf 处的操作。
// rea decompile_all
// name: FUN_1006af60
// address: 0x1006af60
// body: available
// range: 0x1006af60-0x1006b25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1006af60(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined1 uVar4;
  ushort uVar5;
  char *pcVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint local_28;
  
  iVar3 = DAT_1006b260;
  local_28 = (uint)*(byte *)(param_2 + 6);
  pcVar6 = *(char **)(DAT_1006b260 + param_1 * 4);
  uVar10 = (uint)*(ushort *)(param_2 + 0xc);
  cVar1 = *pcVar6;
  iVar14 = 0;
  uVar9 = (uint)*(ushort *)(param_2 + 10);
  uVar11 = (uint)*(byte *)(param_2 + 5);
  if (cVar1 == '\0') {
    iVar14 = FUN_1006d9b8(param_1,0,*(undefined1 *)(param_2 + 7),*(undefined1 *)(param_2 + 8),uVar9,
                          uVar10,uVar11,*(undefined1 *)(param_2 + 4),local_28,
                          *(undefined2 *)(pcVar6 + 4));
    if (iVar14 != 0) {
      return iVar14;
    }
    if ((*(char *)(param_2 + 7) != '\x02') && (*(char *)(param_2 + 7) != '\0')) {
      return 0x1c;
    }
    uVar4 = 2;
    goto LAB_1006b1dc;
  }
  if (pcVar6[8] == '\0') {
    uVar13 = uVar10;
    uVar15 = uVar9;
  }
  else {
    uVar13 = uVar9;
    uVar15 = uVar10;
  }
  if ((*(uint *)(pcVar6 + 0xc) != ((uVar15 * 0x640) / uVar11 & 0xffff)) ||
     (*(uint *)(pcVar6 + 0x10) != ((uVar13 * 0x640) / uVar11 & 0xffff))) {
    return 0xd;
  }
  if (pcVar6[3] != *(char *)(param_2 + 2)) {
    return 0x1e;
  }
  bVar12 = *(char *)(DAT_1006b260 + -10) + 1;
  *(byte *)(DAT_1006b260 + -10) = bVar12;
  if ((*(byte *)(iVar3 + -9) < bVar12) || (2 < *(byte *)(iVar3 + -8))) {
    return 0x1f;
  }
  iVar7 = FUN_1006d9b8(param_1,cVar1,*(undefined1 *)(param_2 + 7),*(undefined1 *)(param_2 + 8),uVar9
                       ,uVar10,uVar11,*(undefined1 *)(param_2 + 4),local_28,
                       *(undefined2 *)(pcVar6 + 4));
  if (iVar7 != 0) {
    return iVar7;
  }
  puVar8 = *(undefined1 **)(iVar3 + param_1 * 4);
  iVar7 = FUN_1006daca(*puVar8,*(undefined1 *)(param_2 + 7),*(undefined1 *)(param_2 + 8),
                       *(undefined2 *)(puVar8 + 6));
  if (iVar7 == 0) {
    uVar2 = *(ushort *)(*(int *)(iVar3 + param_1 * 4) + 0x16);
    iVar14 = FUN_1006a900(*(undefined1 *)(param_2 + 7),*(undefined1 *)(param_2 + 8));
    if (((uint)uVar2 * 1000) / 0x271 <
        (uint)*(byte *)(param_2 + 6) + (uint)*(byte *)(param_2 + 5) + iVar14) {
      *(char *)(iVar3 + -10) = *(char *)(iVar3 + -10) + -1;
      *(char *)(iVar3 + -8) = *(char *)(iVar3 + -8) + '\x01';
      *(undefined1 *)(param_2 + 0xf) = 3;
      goto LAB_1006b0f4;
    }
    *(char *)(*(int *)(iVar3 + param_1 * 4) + 0x34) = (char)iVar14;
    iVar7 = FUN_1006db94(iVar14,*(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x18),
                         *(undefined1 *)(param_2 + 5),&local_28);
    if (iVar7 != 0) {
      return 0x1e;
    }
    iVar7 = FUN_10069740(param_1,*(undefined1 *)(param_2 + 5),iVar14,&local_28);
    if (iVar7 != 0) {
      *(char *)(iVar3 + -10) = *(char *)(iVar3 + -10) + -1;
      *(char *)(iVar3 + -8) = *(char *)(iVar3 + -8) + '\x01';
      goto LAB_1006b0f4;
    }
    if (*(char *)(*(int *)(iVar3 + param_1 * 4) + 0x28) != *(char *)(param_2 + 4)) {
      *(undefined1 *)(param_2 + 0xf) = 2;
      *(char *)(iVar3 + -10) = *(char *)(iVar3 + -10) + -1;
      *(char *)(iVar3 + -8) = *(char *)(iVar3 + -8) + '\x01';
    }
    uVar9 = (uint)*(byte *)(param_2 + 6);
    if (uVar9 == local_28) {
      uVar4 = 0;
LAB_1006b1ce:
      *(undefined1 *)(param_2 + 0xf) = uVar4;
    }
    else {
      if ((uVar9 < 7) && ((*(char *)(*(int *)(iVar3 + param_1 * 4) + 0x18) != '\0' || (uVar9 == 0)))
         ) {
        *(char *)(param_2 + 6) = (char)local_28;
        uVar4 = 1;
        goto LAB_1006b1ce;
      }
      *(char *)(param_2 + 6) = (char)local_28;
      *(undefined1 *)(param_2 + 0xf) = 4;
    }
  }
  else {
    *(undefined1 *)(iVar3 + -8) = 0;
    *(undefined1 *)(param_2 + 0xf) = 4;
LAB_1006b0f4:
    uVar5 = FUN_10069a0c(*(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x2b));
    uVar5 = uVar5 | *(ushort *)(iVar3 + -6);
    *(ushort *)(iVar3 + -6) = uVar5;
    iVar7 = *(int *)(iVar3 + param_1 * 4);
    uVar2 = *(ushort *)(iVar7 + 6);
    *(ushort *)(iVar7 + 6) = uVar2 & ~uVar5;
    *(undefined1 *)(param_2 + 0xf) = 4;
    iVar7 = FUN_1006a604(param_1,param_2 + 5,param_2 + 4,param_2 + 7,param_2 + 8,param_2 + 10,
                         param_2 + 0xc,param_2 + 6,param_2 + 3);
    *(ushort *)(*(int *)(iVar3 + param_1 * 4) + 6) = uVar2;
    if (iVar7 != 0) {
      return iVar7;
    }
    *(undefined1 *)(param_2 + 7) = *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x2b);
    *(undefined1 *)(param_2 + 8) = *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x2b);
    *(undefined2 *)(param_2 + 10) = *(undefined2 *)(*(int *)(iVar3 + param_1 * 4) + 0x2e);
    *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(*(int *)(iVar3 + param_1 * 4) + 0x30);
    *(undefined1 *)(param_2 + 5) = *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x29);
    *(undefined1 *)(param_2 + 6) = *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x2a);
  }
  uVar4 = (undefined1)iVar14;
  iVar14 = *(int *)(iVar3 + param_1 * 4);
  if (*(char *)(iVar14 + 8) == '\0') {
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(iVar14 + 3);
  }
  else {
    *(undefined1 *)(iVar14 + 3) = *(undefined1 *)(param_2 + 2);
  }
LAB_1006b1dc:
  pcVar6 = *(char **)(iVar3 + param_1 * 4);
  if (((*pcVar6 == '\0') && (pcVar6[8] == '\0')) && (iVar14 = FUN_10057284(), iVar14 << 4 < 0)) {
    *(undefined1 *)(param_2 + 3) = 2;
  }
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x2b) = *(undefined1 *)(param_2 + 7);
  *(undefined2 *)(*(int *)(iVar3 + param_1 * 4) + 0x2e) = *(undefined2 *)(param_2 + 10);
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x2c) = *(undefined1 *)(param_2 + 8);
  *(undefined2 *)(*(int *)(iVar3 + param_1 * 4) + 0x30) = *(undefined2 *)(param_2 + 0xc);
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x2a) = *(undefined1 *)(param_2 + 6);
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x34) = uVar4;
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x28) = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x29) = *(undefined1 *)(param_2 + 5);
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x33) = *(undefined1 *)(param_2 + 0xe);
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x32) = *(undefined1 *)(param_2 + 3);
  return 0;
}

