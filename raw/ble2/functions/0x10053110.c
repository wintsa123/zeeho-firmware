// 功能：功能未能确认；可见将 1 写入 iVar5 偏移 0xd3 处的操作。
// rea decompile_all
// name: FUN_10053110
// address: 0x10053110
// body: available
// range: 0x10053110-0x10053395 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10053392 to 0x1005123c FUN_1005123c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x10053360) */

void FUN_10053110(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  sVar7 = 0;
  iVar5 = *(int *)(DAT_10053398 + param_1 * 4);
  uVar8 = 0;
  iVar10 = 0x34;
  iVar2 = FUN_10057284();
  if (*(char *)(iVar5 + 0xd2) == '\0') goto LAB_100531d2;
  if (*(char *)(iVar5 + 0xd3) == '\0') {
    if (0x7fffffe <
        ((*(int *)(iVar5 + 0x68) + *(int *)(iVar5 + 0xb8) & 0xfffffffU) - *(int *)(iVar5 + 200) &
        0xfffffff)) goto LAB_100531d2;
    *(undefined1 *)(iVar5 + 0xd3) = 1;
    FUN_10048a28(0x62f,param_1 * 0x100 + 1,0xff);
    if (*(char *)(iVar5 + 0xd3) == '\0') goto LAB_100531d2;
  }
  if ((*(char *)(iVar5 + 0x9d) == '\0') && (*(char *)(iVar5 + 0x9e) == '\0')) {
    if (*(char *)(iVar5 + 0xd4) != '\0') {
      uVar6 = *(int *)(iVar5 + 0xb8) - *(int *)(iVar5 + 0xcc) & 0xfffffff;
      if (0x8000000 < uVar6) {
        uVar6 = -(*(int *)(iVar5 + 0xcc) - *(int *)(iVar5 + 0xb8) & 0xfffffffU);
      }
      if ((int)uVar6 < (int)((uint)*(ushort *)(iVar5 + 0xd0) * 2)) goto LAB_100531d2;
    }
    *(undefined1 *)(iVar5 + 0xd4) = 0;
    *(undefined1 *)(iVar5 + 0xd5) = 1;
  }
  else {
    *(undefined1 *)(iVar5 + 0xd5) = 0;
    *(undefined1 *)(iVar5 + 0xd4) = 1;
    *(undefined4 *)(iVar5 + 0xcc) = *(undefined4 *)(iVar5 + 0xb8);
  }
LAB_100531d2:
  while ((iVar2 - *(int *)(iVar5 + 0xb8) & 0xfffffffU) < 0x7ffffff) {
    *(uint *)(iVar5 + 0xb8) =
         *(int *)(iVar5 + 0xb8) + (uint)*(ushort *)(iVar5 + 0xc0) * 2 & 0xfffffff;
  }
  if (*(char *)(iVar5 + 0xd5) != '\0') {
    *(uint *)(iVar5 + 0xb8) =
         ((uint)*(byte *)(iVar5 + 0xd2) * 2 + -2) * (uint)*(ushort *)(iVar5 + 0xc0) +
         *(int *)(iVar5 + 0xb8) & 0xfffffff;
  }
  *(undefined2 *)(iVar5 + 0x18) = 0;
  *(undefined2 *)(iVar5 + 0xc4) = *(undefined2 *)(iVar5 + 0xc2);
  if (*(ushort *)(iVar5 + 0x7c) == 0) {
    iVar2 = 0xfffffff;
  }
  else {
    iVar2 = (uint)*(ushort *)(iVar5 + 0x7c) << 1;
  }
  while( true ) {
    uVar6 = *(uint *)(iVar5 + 0xb8);
    uVar9 = uVar6 - *(int *)(iVar5 + 0x60) & 0xfffffff;
    if (uVar9 < 0x8000001) {
      uVar3 = uVar9;
    }
    else {
      uVar3 = -(*(int *)(iVar5 + 0x60) - uVar6 & 0xfffffff);
    }
    if (iVar2 <= (int)uVar3) break;
    if (*(char *)(iVar5 + 0x93) == '\x01') {
      sVar7 = *(short *)(iVar5 + 0x7a);
      uVar8 = *(uint *)(iVar5 + 0x68);
      iVar10 = FUN_10073298();
      if (iVar10 == 0) {
        bVar1 = *(byte *)(DAT_1005339c + 0x1b0);
      }
      else {
        bVar1 = *(byte *)(DAT_1005339c + 0x1b2);
      }
      iVar10 = FUN_10054240(param_1);
      if (iVar10 == 0) {
        uVar3 = (uint)*(byte *)(iVar5 + 0x97);
      }
      else {
        uVar3 = 0x14;
      }
      uVar9 = ((uVar3 + bVar1) * uVar9) / 0x640;
      iVar10 = uVar9 * 2 + 0x34;
      for (sVar7 = sVar7 - (short)uVar9; sVar7 < 0; sVar7 = sVar7 + 0x271) {
        uVar6 = uVar6 - 1 & 0xfffffff;
        uVar8 = uVar8 + 1 & 0xfffffff;
      }
      *(short *)(iVar5 + 8) = sVar7;
    }
    *(ushort *)(iVar5 + 0xc4) = *(ushort *)(iVar5 + 0xc2);
    uVar9 = (uint)*(ushort *)(iVar5 + 0xc2) * 0x9c4 - 0xf0;
    *(uint *)(iVar5 + 0x14) = uVar9;
    if ((1 < *(byte *)(iVar5 + 0xa7)) && (*(byte *)(iVar5 + 0x9d) >> 4 != 0)) {
      uVar3 = (*(byte *)(iVar5 + 0xa7) + 1) * 0x4e2;
      if (uVar3 < uVar9) {
        uVar3 = uVar9;
      }
      *(uint *)(iVar5 + 0x14) = uVar3;
    }
    while (*(short *)(iVar5 + 0xc4) != 0) {
      *(uint *)(iVar5 + 4) = uVar6;
      iVar4 = thunk_EXT_FUN_1fffef9e(iVar5);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar5 + 0x94) = 0;
        if (*(char *)(iVar5 + 0x93) == '\x01') {
          *(undefined4 *)(iVar5 + 0xac) = *(undefined4 *)(iVar5 + 0x60);
          *(short *)(iVar5 + 0xbc) = sVar7;
          *(int *)(iVar5 + 0xb0) = iVar10;
          *(uint *)(iVar5 + 0xb4) = uVar8;
        }
        return;
      }
      *(short *)(iVar5 + 0xc4) = *(short *)(iVar5 + 0xc4) + -1;
      uVar6 = uVar6 + 4 & 0xfffffff;
      *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + -0x9c4;
    }
    uVar6 = FUN_1003b402();
    *(char *)(iVar5 + 0x1a) =
         (char)uVar6 + (char)(uVar6 / 4) * -4 +
         *(char *)(iVar5 + 0x1a) + *(char *)(DAT_100533a0 + 7);
    *(uint *)(iVar5 + 0xb8) =
         *(int *)(iVar5 + 0xb8) + (uint)*(ushort *)(iVar5 + 0xc0) * 2 & 0xfffffff;
  }
  FUN_1005123c(param_1,8);
  return;
}

