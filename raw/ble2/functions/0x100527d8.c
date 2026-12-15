// 功能：功能未能确认；可见将 0x34 写入 iVar10 偏移 0x54 处的操作。
// rea decompile_all
// name: FUN_100527d8
// address: 0x100527d8
// body: available
// range: 0x100527d8-0x10052987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100527d8(uint param_1,uint param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  undefined1 *puVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  
  iVar10 = *(int *)(DAT_10052988 + param_1 * 4);
  cVar2 = *(char *)(iVar10 + 0x9c);
  uVar13 = *(uint *)(iVar10 + 0x54);
  uVar3 = FUN_1003d91c(param_1);
  iVar4 = FUN_1003d95c(param_1);
  uVar3 = uVar3 | iVar4 << 0x10;
  uVar11 = *(ushort *)((uint)*DAT_1005298c + param_1 * 0x60 + DAT_10052990 + 0x56);
  iVar4 = FUN_1003d334(param_1);
  iVar5 = FUN_1003d3c0(param_1);
  iVar6 = FUN_1003d89c(param_1);
  if (iVar6 == 0) {
    return false;
  }
  if ((uVar13 < 0x4e2) && (uVar7 = (uVar3 - param_2 & 0xfffffff) >> 2, uVar7 != 0)) {
    param_2 = param_2 + uVar7 * 4 & 0xfffffff;
  }
  uVar3 = (iVar4 + iVar5 * 0x10000 + param_2) - uVar3 & 0xfffffff;
  uVar11 = (0x270 - (uVar11 & 0x3ff)) + (ushort)*(byte *)(DAT_10052994 + 0x1af) * -2;
  if ((short)uVar11 < 0) {
    uVar11 = uVar11 + 0x271;
    uVar3 = uVar3 + 1;
  }
  else {
    if ((short)uVar11 < 0x271) goto LAB_10052894;
    uVar11 = uVar11 - 0x271;
    uVar3 = uVar3 - 1;
  }
  uVar3 = uVar3 & 0xfffffff;
LAB_10052894:
  *(uint *)(iVar10 + 0x6c) = uVar3;
  *(ushort *)(iVar10 + 0x78) = uVar11;
  *(byte *)(iVar10 + 0x9c) = -(char)uVar3 & 3;
  *(undefined4 *)(iVar10 + 0x54) = 0x34;
  *(ushort *)(iVar10 + 8) = uVar11;
  if ((0x34 < uVar13) && (*(char *)(iVar10 + 0x1b) != '\0')) {
    *(char *)(iVar10 + 0x1b) = (400 < uVar11) + '\x02';
  }
  if (*(uint *)(iVar10 + 0x68) != uVar3) {
    iVar4 = param_1 * 0x100 + 1;
    if (*(char *)(iVar10 + 0x95) == '\x03') {
      puVar1 = (uint *)(iVar10 + 0xb8);
      *puVar1 = *(uint *)(iVar10 + 0x68) + (*puVar1 - uVar3) & 0xfffffff;
      psVar8 = (short *)FUN_100489c0(0x630,iVar4,0xff,2);
      uVar13 = (uint)*(ushort *)(iVar10 + 0xc0) * 2;
      *psVar8 = (short)*puVar1 - (short)uVar13 * (short)(*puVar1 / uVar13);
      FUN_10048a00();
    }
    iVar5 = DAT_10052998;
    iVar6 = 1;
    do {
      iVar12 = *(int *)(iVar5 + iVar6 * 4);
      if ((iVar12 != 0) && (*(byte *)(iVar12 + 0x52) == param_1)) {
        puVar1 = (uint *)(iVar12 + 0x38);
        uVar13 = *puVar1 - uVar3 & 0xfffffff;
        *puVar1 = uVar13;
        *puVar1 = uVar13 + *(int *)(iVar10 + 0x68) & 0xfffffff;
        puVar9 = (undefined1 *)FUN_100489c0(0x631,iVar4,0xff,4);
        *puVar9 = *(undefined1 *)(iVar12 + 0x53);
        uVar13 = (uint)*(byte *)(iVar12 + 0x4e) * 2;
        *(short *)(puVar9 + 2) = (short)*puVar1 - (short)uVar13 * (short)(*puVar1 / uVar13);
        FUN_10048a00();
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  *(uint *)(iVar10 + 0x68) = uVar3;
  *(ushort *)(iVar10 + 0x7a) = uVar11;
  return *(char *)(iVar10 + 0x9c) != cVar2;
}

