// 功能：功能未能确认；可见将 0 写入 iVar12 偏移 0x6d 处的操作。
// rea decompile_all
// name: FUN_10066f08
// address: 0x10066f08
// body: available
// range: 0x10066f08-0x10067299 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100670f0 to 0x100668bc FUN_100668bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x10067298) */

void FUN_10066f08(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  byte *pbVar3;
  ushort *puVar4;
  byte bVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  iVar2 = DAT_100672a4;
  iVar11 = DAT_100672a0;
  iVar12 = *(int *)(DAT_1006729c + param_1 * 4);
  do {
    if (param_2 == 0) {
      *(undefined1 *)(iVar12 + 0x1a) = *(undefined1 *)(iVar11 + 0x2a);
    }
    else {
      bVar5 = FUN_10038118();
      *(byte *)(iVar12 + 0x1a) = bVar5 % 4 + *(char *)(iVar11 + 0x2b) + *(char *)(iVar12 + 0x1a);
    }
    if (*(char *)(iVar12 + 0x6c) == '\x01') {
      bVar5 = *(byte *)(iVar12 + 0x39);
      sVar6 = *(short *)(iVar12 + 0x2c);
      uVar13 = *(uint *)(iVar12 + 0x34);
      uVar8 = *(uint *)(iVar12 + 0x28);
    }
    else {
      if (((*(char *)(iVar12 + 0x6d) == '\0') || (*(char *)(iVar12 + 0x6b) != '\0')) ||
         (*(short *)(iVar12 + 0x54) == 0)) {
        iVar7 = 1;
      }
      else if (param_2 == 0) {
        sVar6 = *(short *)(iVar12 + 0x54) + 1;
        iVar7 = (int)sVar6;
        *(short *)(iVar12 + 0x56) = *(short *)(iVar12 + 0x52) + sVar6;
      }
      else {
        iVar7 = -1;
      }
      *(uint *)(iVar12 + 0x4c) =
           iVar7 * *(int *)(iVar12 + 0x48) + *(int *)(iVar12 + 0x4c) & 0xfffffff;
      *(short *)(iVar12 + 0x52) = (short)iVar7 + *(short *)(iVar12 + 0x52);
      iVar7 = FUN_10064860();
      pbVar3 = DAT_100672a8;
      if (((iVar7 + (uint)*DAT_100672a8 * 2) - *(int *)(iVar12 + 0x4c) & 0xfffffff) < 0x8000001) {
        iVar7 = FUN_10064860();
        uVar8 = (iVar7 + (uint)*pbVar3 * 2) - *(int *)(iVar12 + 0x4c) & 0xfffffff;
      }
      else {
        iVar7 = FUN_10064860();
        uVar8 = -(*(int *)(iVar12 + 0x4c) - (iVar7 + (uint)*pbVar3 * 2) & 0xfffffff);
      }
      if (0 < (int)uVar8) {
        sVar6 = *(short *)(iVar12 + 0x52);
        if ((ushort)(sVar6 - *(short *)(iVar12 + 0x56)) < 0x7fff) {
          sVar1 = (short)(((uVar8 - 1) + *(uint *)(iVar12 + 0x48)) / *(uint *)(iVar12 + 0x48));
        }
        else {
          sVar1 = (*(short *)(iVar12 + 0x56) - sVar6) + 1;
          *(undefined1 *)(iVar12 + 0x6d) = 0;
        }
        *(uint *)(iVar12 + 0x4c) =
             (int)sVar1 * *(int *)(iVar12 + 0x48) + *(int *)(iVar12 + 0x4c) & 0xfffffff;
        *(short *)(iVar12 + 0x52) = sVar1 + sVar6;
      }
      if (*(char *)(iVar12 + 0x61) == '\0') {
        uVar8 = *(int *)(iVar12 + 0x48) * 6;
      }
      else {
        uVar8 = *(uint *)(iVar12 + 0x3c);
      }
      if (uVar8 < (*(int *)(iVar12 + 0x4c) - *(int *)(iVar12 + 0x44) & 0xfffffffU)) {
LAB_100670e6:
        FUN_100668bc(param_1,8);
        return;
      }
      iVar7 = FUN_10073298();
      if (iVar7 == 0) {
        uVar8 = (uint)*(ushort *)(iVar2 + 0xdc);
      }
      else {
        uVar8 = (uint)*(byte *)(iVar2 + 0xe0);
      }
      uVar13 = (uint)*(ushort *)(iVar12 + 0x58) +
               (((uVar8 + *(ushort *)(DAT_100672ac + (uint)*(byte *)(iVar12 + 99) * 2)) *
                ((*(int *)(iVar12 + 0x4c) - *(int *)(iVar12 + 0x40) & 0xfffffffU) >> 4)) / 100) * 2
               + 0x20;
      uVar8 = (uVar13 >> 1) / 0x271;
      sVar6 = *(short *)(iVar12 + 0x50) - ((short)uVar8 * -0x271 + (short)(uVar13 >> 1));
      uVar8 = *(int *)(iVar12 + 0x4c) - uVar8 & 0xfffffff;
      if (sVar6 < 0) {
        sVar6 = sVar6 + 0x271;
        uVar8 = uVar8 - 1 & 0xfffffff;
      }
      if (*(char *)(iVar12 + 0x61) == '\0') {
        if (*(char *)(iVar12 + 0x60) == '\0') {
          iVar7 = 0x1e;
        }
        else {
          iVar7 = 300;
        }
        uVar13 = uVar13 + iVar7;
        if (((uint)(*(int *)(iVar12 + 0x48) * 0x271) >> 1) - 0x96 < uVar13 >> 1) goto LAB_100670e6;
      }
      *(undefined2 *)(iVar12 + 0x5c) = 0;
      bVar5 = *(byte *)(iVar12 + 0x62);
    }
    *(uint *)(iVar12 + 4) = uVar8;
    *(short *)(iVar12 + 8) = sVar6;
    uVar8 = DAT_100672b4;
    uVar9 = (*(ushort *)(DAT_100672b0 + (uint)bVar5 * 2) + uVar13) * 2 + 0x140;
    *(uint *)(iVar12 + 0x14) = uVar9;
    if (uVar8 < uVar9) {
      *(uint *)(iVar12 + 0x14) = uVar8;
    }
    iVar10 = thunk_EXT_FUN_1fffef9e(iVar12);
    iVar7 = DAT_100672bc;
    puVar4 = DAT_100672b8;
    if (iVar10 == 0) {
      *(ushort *)((uint)*DAT_100672b8 + param_1 * 0x94 + DAT_100672bc + 6) =
           (ushort)bVar5 << 4 | 0x1000 | (ushort)bVar5 << 2;
      if (*(char *)(iVar12 + 0x6c) == '\x01') {
        FUN_1003c5cc(param_1,0,1,0,*(byte *)(iVar12 + 0x38));
        iVar11 = (uint)*puVar4 + param_1 * 0x94 + iVar7;
        *(ushort *)(iVar11 + 0x38) =
             *(ushort *)(iVar11 + 0x38) & 0xf800 | -(*(short *)(iVar12 + 0x5c) + -0x672);
        iVar11 = (uint)*puVar4 + param_1 * 0x94 + iVar7;
        *(ushort *)(iVar11 + 0x36) =
             *(ushort *)(iVar11 + 0x36) & 0x3ff | (ushort)*(byte *)(iVar12 + 0x38) << 10;
      }
      else {
        if ((*(char *)(iVar12 + 0x6a) != '\0') &&
           ((ushort)(*(short *)(iVar12 + 0x52) - *(short *)(iVar12 + 0x5a)) < 0x7fff)) {
          FUN_1003c240(param_1,*(undefined2 *)(iVar12 + 0x65));
          FUN_1003c280(param_1,*(undefined2 *)(iVar12 + 0x67));
          iVar11 = (uint)*puVar4 + param_1 * 0x94 + iVar7;
          *(ushort *)(iVar11 + 0x36) =
               *(ushort *)(iVar11 + 0x36) & 0xffe0 | *(byte *)(iVar12 + 0x69) & 0x1f;
          *(undefined1 *)(iVar12 + 0x6a) = 0;
        }
        FUN_1003c5cc(param_1,1,1,0,0);
        FUN_1003cac0(param_1,8,0x672);
        *(undefined2 *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x56) = 0;
      }
      *(short *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x30) =
           (short)(((*(uint *)(iVar12 + 0x14) >> 1) + 0x130) / 0x271);
      if (uVar13 < 0x4000) {
        uVar8 = (uVar13 + 1 & 0x1ffff) >> 1;
      }
      else {
        uVar8 = (uVar13 + 0x270) / 0x271 & 0xffff;
      }
      FUN_1003cca4(param_1,uVar13 >= 0x4000,uVar8);
      *(undefined2 *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x60) =
           *(undefined2 *)(iVar12 + 0x52);
      *(undefined1 *)(iVar12 + 100) = 0;
      return;
    }
    param_2 = 1;
    if (*(char *)(iVar12 + 0x6c) == '\x01') {
      FUN_100676fc(param_1);
      *(undefined1 *)(iVar12 + 0x6c) = 0;
    }
  } while( true );
}

