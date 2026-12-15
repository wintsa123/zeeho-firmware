// 功能：功能未能确认；可见将 0x15 写入 iVar13 偏移 0xa6 处的操作。
// rea decompile_all
// name: FUN_10052b2c
// address: 0x10052b2c
// body: available
// range: 0x100521d8-0x10052403 inclusive
// range: 0x10052b2c-0x10052c9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100523ec to 0x1003db78 FUN_1003db78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10052c7e to 0x1005123c FUN_1005123c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10052b2c(uint param_1)

{
  undefined1 *puVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  ushort *puVar9;
  undefined4 uVar10;
  short sVar11;
  int iVar12;
  undefined4 unaff_r4;
  int iVar13;
  undefined4 unaff_r5;
  uint uVar14;
  undefined4 unaff_r6;
  uint uVar15;
  undefined4 unaff_r7;
  int iVar16;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_r12;
  undefined4 unaff_lr;
  bool bVar17;
  
  do {
    uVar14 = 0xffffffff;
    iVar13 = *(int *)(DAT_10052c9c + param_1 * 4);
    *(undefined1 *)(iVar13 + 0xa6) = 0x15;
    iVar7 = DAT_10052ca0;
    if (*(char *)(iVar13 + 0x95) == '\x04') {
      uVar14 = (**(int **)(iVar13 + 0xdc) - *(int *)(iVar13 + 0x6c)) - 0x14;
LAB_10052b5a:
      uVar14 = uVar14 & 0xfffffff;
    }
    else if (*(ushort *)(iVar13 + 0x7c) != 0) {
      uVar14 = (uint)*(ushort *)(iVar13 + 0x7c) * 2 + 0x14 + *(int *)(iVar13 + 100);
      goto LAB_10052b5a;
    }
    if (uVar14 == 0xffffffff) {
      uVar6 = FUN_1003b402();
      *(ushort *)(iVar13 + 0x18) =
           (short)uVar6 + (short)(uVar6 / 4) * -4 + (ushort)*(byte *)(iVar7 + 1) & 0x3f |
           (*(byte *)(iVar13 + 0x9c) & 7) << 0xb | 0x4100;
    }
    else {
      uVar6 = FUN_1003b402();
      *(ushort *)(iVar13 + 0x18) =
           (short)uVar6 + (short)(uVar6 / 4) * -4 + (ushort)*(byte *)(iVar7 + 1) & 0x3f |
           (*(byte *)(iVar13 + 0x9c) & 7) << 0xb | 0x8100;
      *(uint *)(iVar13 + 0x10) = uVar14;
    }
    if ((((*(char *)(iVar13 + 0x93) == '\0') && (*(char *)(iVar13 + 0x9d) == '\0')) &&
        (*(char *)(iVar13 + 0x9e) == '\0')) && (*(char *)(iVar13 + 0xa9) == '\0')) {
      *(undefined1 *)(iVar13 + 0x1a) = *(undefined1 *)(iVar7 + 2);
      *(undefined4 *)(iVar13 + 0x14) = 0x8d4;
      *(uint *)(iVar13 + 4) =
           *(int *)(iVar13 + 4) + (uint)*(ushort *)(iVar13 + 0x9a) * 2 & DAT_10052ca8;
      *(undefined1 *)(iVar13 + 0xa6) = 9;
    }
    else {
      uVar6 = (uint)*(ushort *)(DAT_10052ca4 + 6);
      *(uint *)(iVar13 + 0x14) = uVar6;
      if (*(char *)(iVar13 + 0x93) == '\x01') {
        uVar15 = ((uint)*(byte *)(iVar13 + 0x9d) + (uint)*(byte *)(iVar13 + 0x9e) >> 4) * 0x4e2;
        if (uVar6 <= uVar15) {
          uVar6 = uVar15;
        }
        *(uint *)(iVar13 + 0x14) = uVar6;
        uVar6 = FUN_1006a72c();
        if (1 < uVar6) {
          *(undefined4 *)(iVar13 + 0x14) = 0x753;
        }
      }
    }
    iVar7 = FUN_10054ffc();
    if (((iVar7 != 0) || (iVar7 = FUN_1005666c(), iVar7 != 0)) &&
       (iVar7 = FUN_1006a72c(), iVar7 == 0)) {
      *(undefined4 *)(iVar13 + 0x14) = 25000;
    }
    if ((int)((uint)*(byte *)(DAT_10052cac + 8) << 0x1c) < 0) {
      FUN_1005299c(param_1,iVar13,*(undefined4 *)(iVar13 + 4));
    }
    iVar7 = thunk_EXT_FUN_1fffef9e(iVar13);
    puVar1 = DAT_10052410;
    if (iVar7 == 0) {
      *(undefined1 *)(iVar13 + 0x94) = 0;
      return;
    }
    if (*(char *)(iVar13 + 0x95) != '\x04') {
      FUN_1005123c(param_1,8);
      return;
    }
    uVar14 = uVar14 + 0x14 & 0xfffffff;
    iVar7 = *(int *)(DAT_10052404 + param_1 * 4);
    *(undefined4 *)(iVar7 + 0x24) = DAT_10052408;
    *(undefined4 *)(iVar7 + 0x1c) = DAT_1005240c;
    *(undefined4 *)(iVar7 + 0x20) = 0;
    *(undefined1 *)(iVar7 + 0x1b) = 0;
    *(undefined1 *)(iVar7 + 0x1a) = puVar1[4];
    *(undefined4 *)(iVar7 + 0x14) = 0x8d4;
    bVar17 = *(char *)(iVar7 + 0x93) == '\0';
    if (bVar17) {
      sVar11 = *(short *)(iVar7 + 0x78);
      uVar3 = (ushort)*(byte *)(DAT_10052414 + 0x1ad);
    }
    else {
      sVar11 = *(short *)(iVar7 + 0x76);
      uVar3 = -(ushort)*(byte *)(DAT_10052414 + 0x1ad);
    }
    sVar11 = sVar11 + uVar3 * 2;
    if (bVar17) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(iVar7 + 0x70);
    }
    if (sVar11 < 0) {
      uVar6 = uVar6 + 1;
      sVar11 = sVar11 + 0x271;
      uVar14 = uVar14 + 1;
LAB_1005225a:
      uVar6 = uVar6 & 0xfffffff;
      uVar14 = uVar14 & 0xfffffff;
    }
    else if (0x270 < sVar11) {
      uVar6 = uVar6 - 1;
      sVar11 = sVar11 + -0x271;
      uVar14 = uVar14 - 1;
      goto LAB_1005225a;
    }
    *(uint *)(*(int *)(iVar7 + 0xdc) + 4) = uVar14 + 0x42 & 0xfffffff;
    *(uint *)(iVar7 + 4) = (uVar14 & 0xfffffffc) + (-uVar6 & 3);
    *(short *)(iVar7 + 8) = sVar11;
    *(ushort *)(iVar7 + 0x18) = (ushort)((-uVar6 & 3) << 0xb) | 0x8000;
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(*(int *)(iVar7 + 0xdc) + 4);
    uVar10 = extraout_r12;
    iVar13 = thunk_EXT_FUN_1fffef9e(iVar7);
    puVar2 = DAT_10052424;
    if (iVar13 == 0) {
      uVar15 = (uint)*(byte *)(iVar7 + 0x92);
      uVar14 = uVar15 & 0x7f;
      iVar16 = uVar14 * 2;
      FUN_1003dfd8(*(int *)(iVar7 + 0xdc) + 0x10,(uint)*DAT_10052424 + uVar14 * 0x18 & 0xffff,0xc);
      puVar9 = DAT_10052428;
      FUN_1003dfd8(*(int *)(iVar7 + 0xdc) + 0x1c,(uint)*DAT_10052428 + uVar15 * 0x60 & 0xffff,0x60);
      iVar13 = DAT_1005242c;
      iVar5 = (uint)*puVar9 + uVar15 * 0x60 + DAT_1005242c;
      iVar12 = *(int *)(iVar7 + 0xdc);
      *(undefined2 *)(iVar12 + 0x7c) = *(undefined2 *)(iVar5 + 0x1a);
      *(ushort *)(iVar5 + 0x5c) = *(ushort *)(iVar5 + 0x5c) | 0x800;
      if (*(char *)(iVar7 + 0x93) == '\0') {
        uVar3 = 3;
      }
      else {
        uVar3 = 2;
      }
      puVar9 = (ushort *)(iVar13 + (uint)*puVar9 + uVar15 * 0x60);
      uVar3 = *puVar9 & 0xffe0 | uVar3;
      *puVar9 = uVar3;
      FUN_1003d350(uVar15,uVar6 & 0xffff,uVar3,iVar12,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                   unaff_r9,unaff_r10,unaff_r11,uVar10,unaff_lr);
      FUN_1003d3dc(uVar15,uVar6 >> 0x10);
      FUN_1003d4dc(uVar15,0);
      FUN_1003dac4(iVar16,0);
      FUN_1003dde8(iVar16,0);
      if (*(char *)(iVar7 + 0x93) == '\x01') {
        uVar10 = 2;
      }
      else {
        uVar10 = 0;
      }
      FUN_1003dc40(iVar16,uVar10);
      if (*(char *)(iVar7 + 0x93) == '\x01') {
        uVar10 = 0x12;
      }
      else {
        uVar10 = 0;
      }
      FUN_1003dd7c(iVar16,uVar10);
      if (*(char *)(iVar7 + 0x93) == '\x01') {
        uVar8 = *(undefined2 *)(*(int *)(iVar7 + 0xdc) + 0xc);
      }
      else {
        uVar8 = 0;
      }
      FUN_1003dc84(iVar16,uVar8);
      FUN_1003db78(uVar15,(uint)*puVar2 + uVar14 * 0x18 >> 2);
      return;
    }
    puVar4 = (undefined1 *)FUN_100489c0(0x62a,param_1 * 0x100 + 1,0xff,1);
    *puVar4 = 0x35;
    FUN_10048a00();
    *(undefined1 *)(iVar7 + 0x95) = 0;
    if (*(short *)(*(int *)(iVar7 + 0xdc) + 0xc) != 0) {
      FUN_1003adf8();
    }
    FUN_10048764(*(undefined4 *)(iVar7 + 0xdc));
    uVar10 = DAT_10052418;
    *(undefined4 *)(iVar7 + 0xdc) = 0;
    *(undefined4 *)(iVar7 + 0x24) = uVar10;
    *(undefined4 *)(iVar7 + 0x1c) = DAT_1005241c;
    *(undefined4 *)(iVar7 + 0x20) = DAT_10052420;
    *(undefined1 *)(iVar7 + 0x1b) = 2;
    *(undefined1 *)(iVar7 + 0x1a) = *puVar1;
    *(undefined2 *)(iVar7 + 8) = *(undefined2 *)(iVar7 + 0x78);
    param_1 = (uint)*(byte *)(iVar7 + 0x92);
  } while( true );
}

