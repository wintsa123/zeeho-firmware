// 功能：功能未能确认；可见将 0 写入 piVar7 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_1006279c
// address: 0x1006279c
// body: available
// range: 0x1006279c-0x10062ba3 inclusive
// range: 0x10062bd0-0x10062ebf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006279c(undefined4 *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  ushort uVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  uint uVar16;
  undefined1 auStack_b0 [88];
  int local_58;
  undefined2 local_54;
  undefined1 local_52;
  undefined1 local_51;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined4 local_48;
  undefined1 local_44;
  byte local_43;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  uint local_28;
  
  local_2c = 0xc;
  uVar16 = (uint)*(byte *)((int)param_1 + 0x13) * ((byte)DAT_10062ba4[2] + 2) & 0xff;
  local_3c = (uint)*DAT_10062ba8;
  local_30 = FUN_10064860();
  uVar6 = FUN_10038118();
  piVar2 = DAT_10062bac;
  uVar6 = uVar6 & 0xffffff;
  if (*DAT_10062bac != 0) {
    return local_2c;
  }
  piVar7 = (int *)FUN_10048888(0x5c,0);
  *piVar2 = (int)piVar7;
  if (piVar7 == (int *)0x0) {
    return local_2c;
  }
  iVar15 = 0;
  local_34 = 0;
  local_38 = 0;
  FUN_1003818a(piVar7,0x5c);
  *(undefined1 *)(piVar7 + 0xb) = *(undefined1 *)((int)param_1 + 0x13);
  *(undefined1 *)((int)piVar7 + 0x32) = *(undefined1 *)(param_1 + 5);
  *(undefined1 *)((int)piVar7 + 0x33) = *(undefined1 *)((int)param_1 + 0x15);
  *(undefined1 *)((int)piVar7 + 0x4f) = *(undefined1 *)((int)param_1 + 0x16);
  *(undefined1 *)(piVar7 + 0x14) = 0;
  *(undefined1 *)(piVar7 + 0x16) = 0;
  *(undefined4 *)((int)piVar7 + 0x3e) = *param_1;
  *(undefined2 *)((int)piVar7 + 0x42) = *(undefined2 *)(param_1 + 1);
  piVar7[0x11] = *(int *)((int)param_1 + 6);
  *(undefined2 *)(piVar7 + 0x12) = *(undefined2 *)((int)param_1 + 10);
  *(undefined4 *)((int)piVar7 + 0x2d) = param_1[3];
  *(undefined1 *)((int)piVar7 + 0x31) = *(undefined1 *)(param_1 + 4);
  FUN_1005cd78(piVar7 + 0xd,*(undefined1 *)((int)param_1 + 0x13));
  *(short *)(piVar7 + 0xe) = (short)uVar6;
  *(char *)((int)piVar7 + 0x3a) = (char)(uVar6 >> 0x10);
  *(undefined1 *)((int)piVar7 + 0x3b) = 2;
  bVar1 = (char)(uVar6 % 0xc) + 5;
  *(byte *)(piVar7 + 0xf) = bVar1;
  uVar5 = FUN_10063164();
  *(undefined1 *)((int)piVar7 + 0x3d) = uVar5;
  local_58 = piVar7[0xd];
  local_54 = (undefined2)piVar7[0xe];
  local_52 = *(undefined1 *)((int)piVar7 + 0x3a);
  local_51 = *(undefined1 *)((int)piVar7 + 0x3b);
  local_50 = 0;
  local_48 = param_1[3];
  local_44 = *(undefined1 *)(param_1 + 4);
  local_43 = bVar1 | *(char *)((int)piVar7 + 0x3d) << 5;
  iVar8 = 0;
  do {
    *(undefined2 *)((int)piVar7 + iVar8 * 10 + 0xc) = *(undefined2 *)(param_1 + 7);
    *(undefined2 *)((int)piVar7 + iVar8 * 10 + 0xe) = *(undefined2 *)((int)param_1 + 0x1e);
    *(undefined2 *)((int)piVar7 + iVar8 * 10 + 0x10) = *(undefined2 *)(param_1 + 8);
    *(undefined2 *)((int)piVar7 + iVar8 * 10 + 0x12) = *(undefined2 *)((int)param_1 + 0x22);
    iVar13 = iVar8 + 1;
    *(undefined1 *)((int)piVar7 + iVar8 * 10 + 0x14) = 0;
    iVar3 = DAT_10062bb0;
    iVar8 = iVar13;
  } while (iVar13 < 3);
  if ((*(byte *)((int)param_1 + 0x12) & 1) != 0) {
    iVar8 = FUN_10048888(0x5c,0);
    *piVar7 = iVar8;
    if (iVar8 != 0) {
      FUN_1003818a(iVar8,0x5c);
      *(undefined4 *)(iVar8 + 0x24) = DAT_10062bb4;
      *(undefined4 *)(iVar8 + 0x1c) = DAT_10062bb8;
      *(undefined4 *)(iVar8 + 0x20) = 0;
      *(undefined1 *)(iVar8 + 0x1a) = *(undefined1 *)(iVar3 + 0x2c);
      *(undefined2 *)(iVar8 + 8) = 0;
      uVar6 = (uint)*(ushort *)((int)param_1 + 0x1a) * 0x4e2;
      if (*(ushort *)(DAT_10062bbc + 4) <= uVar6) {
        uVar6 = (uint)*(ushort *)(DAT_10062bbc + 4);
      }
      *(uint *)(iVar8 + 0x14) = uVar6;
      uVar6 = FUN_1003b3da();
      *(ushort *)(iVar8 + 0x18) =
           (short)uVar6 + (short)(uVar6 / 4) * -4 + (ushort)*(byte *)(iVar3 + 0x2d) & 0x3f | 0x6000;
      *(undefined2 *)(iVar8 + 0x30) = *(undefined2 *)(param_1 + 6);
      uVar12 = *(ushort *)((int)param_1 + 0x1a);
      *(ushort *)(iVar8 + 0x32) = uVar12;
      *(undefined1 *)(iVar8 + 0x34) = 0;
      *(uint *)(iVar8 + 0x28) = (uint)uVar12;
      *(undefined1 *)(iVar8 + 0x59) = 0;
      *(undefined1 *)(iVar8 + 0x40) = 0x7f;
      *(undefined1 *)(iVar8 + 0x41) = 0;
      *(undefined1 *)(iVar8 + 0x42) = 1;
      *(undefined1 *)(iVar8 + 0x5a) = *(undefined1 *)((int)param_1 + 0x13);
      *(undefined2 *)(piVar7 + 3) = *(undefined2 *)(param_1 + 7);
      *(undefined2 *)((int)piVar7 + 0xe) = *(undefined2 *)((int)param_1 + 0x1e);
      *(undefined2 *)(piVar7 + 4) = *(undefined2 *)(param_1 + 8);
      *(undefined2 *)((int)piVar7 + 0x12) = *(undefined2 *)((int)param_1 + 0x22);
      *(undefined1 *)(piVar7 + 5) = 0;
      iVar15 = 1;
      *(byte *)((int)piVar7 + 0x2b) = *(byte *)((int)piVar7 + 0x2b) | 1;
    }
  }
  local_4e = (undefined2)piVar7[3];
  local_4c = (undefined2)piVar7[4];
  local_4a = *(undefined2 *)((int)piVar7 + 0x12);
  FUN_100618dc(auStack_b0,&local_58);
  FUN_1003e048(auStack_b0,local_3c,0x16);
  if ((int)((uint)*(byte *)((int)param_1 + 0x12) << 0x1e) < 0) {
    *(undefined2 *)((int)piVar7 + 0x16) = *(undefined2 *)(param_1 + iVar15 * 3 + 7);
    *(undefined2 *)(piVar7 + 6) = *(undefined2 *)((int)param_1 + iVar15 * 0xc + 0x1e);
    *(undefined2 *)((int)piVar7 + 0x1a) = *(undefined2 *)(param_1 + iVar15 * 3 + 8);
    *(undefined2 *)(piVar7 + 7) = *(undefined2 *)((int)param_1 + iVar15 * 0xc + 0x22);
    *(char *)((int)piVar7 + 0x1e) = (char)iVar15;
    iVar15 = iVar15 + 1;
  }
  local_4e = *(undefined2 *)((int)piVar7 + 0x16);
  local_4c = *(undefined2 *)((int)piVar7 + 0x1a);
  local_4a = (undefined2)piVar7[7];
  FUN_100618dc(auStack_b0,&local_58);
  FUN_1003e048(auStack_b0,local_3c + 0x22 & 0xffff,0x16);
  if ((int)((uint)*(byte *)((int)param_1 + 0x12) << 0x1d) < 0) {
    iVar8 = FUN_10048888(0x5c,0);
    piVar7[1] = iVar8;
    if (iVar8 != 0) {
      FUN_1003818a(iVar8,0x5c);
      *(undefined4 *)(iVar8 + 0x24) = DAT_10062bb4;
      *(undefined4 *)(iVar8 + 0x1c) = DAT_10062bb8;
      *(undefined4 *)(iVar8 + 0x20) = 0;
      *(undefined1 *)(iVar8 + 0x1a) = *(undefined1 *)(iVar3 + 0x2c);
      uVar6 = (uint)*(ushort *)((int)param_1 + iVar15 * 0xc + 0x1a) * 0x4e2;
      if (*(ushort *)(DAT_10062bbc + 4) <= uVar6) {
        uVar6 = (uint)*(ushort *)(DAT_10062bbc + 4);
      }
      *(uint *)(iVar8 + 0x14) = uVar6;
      uVar6 = FUN_1003b3da();
      *(ushort *)(iVar8 + 0x18) =
           (short)uVar6 + (short)(uVar6 / 4) * -4 + (ushort)*(byte *)(iVar3 + 0x2d) & 0x3f | 0x6000;
      *(undefined2 *)(iVar8 + 0x30) = *(undefined2 *)(param_1 + iVar15 * 3 + 6);
      uVar12 = *(ushort *)((int)param_1 + iVar15 * 0xc + 0x1a);
      *(ushort *)(iVar8 + 0x32) = uVar12;
      *(undefined1 *)(iVar8 + 0x34) = 3;
      *(uint *)(iVar8 + 0x28) = (uint)uVar12;
      *(undefined1 *)(iVar8 + 0x59) = 1;
      *(undefined1 *)(iVar8 + 0x40) = 0x7f;
      *(undefined1 *)(iVar8 + 0x41) = 0;
      *(undefined1 *)(iVar8 + 0x35) = 0;
      *(undefined1 *)(iVar8 + 0x42) = 1;
      *(undefined1 *)(iVar8 + 0x5a) = *DAT_10062ba4;
      *(undefined2 *)(piVar7 + 8) = *(undefined2 *)(param_1 + iVar15 * 3 + 7);
      *(undefined2 *)((int)piVar7 + 0x22) = *(undefined2 *)((int)param_1 + iVar15 * 0xc + 0x1e);
      *(undefined2 *)(piVar7 + 9) = *(undefined2 *)(param_1 + iVar15 * 3 + 8);
      *(undefined2 *)((int)piVar7 + 0x26) = *(undefined2 *)((int)param_1 + iVar15 * 0xc + 0x22);
      *(char *)(piVar7 + 10) = (char)iVar15;
      *(byte *)((int)piVar7 + 0x2b) = *(byte *)((int)piVar7 + 0x2b) | 2;
    }
  }
  local_4e = (undefined2)piVar7[8];
  local_4c = (undefined2)piVar7[9];
  local_4a = *(undefined2 *)((int)piVar7 + 0x26);
  FUN_100618dc(auStack_b0,&local_58);
  FUN_1003e048(auStack_b0,local_3c + 0x44 & 0xffff,0x16);
  *(undefined1 *)((int)piVar7 + 0x2a) = *(undefined1 *)((int)param_1 + 0x11);
  if (((int)((uint)*(byte *)(param_1 + 5) << 0x1e) < 0) || (*(char *)(param_1 + 0xf) != '\0')) {
    if (*(char *)((int)param_1 + 0x16) == '\0') {
      uVar6 = FUN_10064804((undefined2 *)((int)param_1 + 6),*(undefined1 *)((int)param_1 + 0x15));
      if (2 < uVar6) goto LAB_10062b40;
      local_34 = (uint)*DAT_10062bc0 + uVar6 * 0x38 >> 2;
    }
    local_38 = 1;
  }
LAB_10062b40:
  iVar8 = DAT_10062bc8;
  puVar14 = DAT_10062bc4;
  local_28 = (*(byte *)(param_1 + 5) & 3) >> 1;
  *(bool *)((int)piVar7 + 0x4a) = local_34 != 0;
  uVar6 = 0;
  do {
    iVar15 = piVar7[uVar6];
    if (iVar15 != 0) {
      uVar9 = (uint)*(byte *)(iVar15 + 0x5a);
      *(ushort *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x1a) =
           (ushort)*(byte *)(DAT_10062bcc + 0x2e);
      *(short *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x32) = (short)piVar7[3];
      *(undefined2 *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x48) =
           *(undefined2 *)((int)piVar7 + 0x16);
      *(short *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x4c) = (short)piVar7[8];
      puVar4 = DAT_10062ec0;
      *(short *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x24) =
           (short)((uint)*DAT_10062ec0 + uVar16 * 0x10 >> 2);
      *(short *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x44) =
           (short)((uint)*puVar4 + uVar16 * 0x10 >> 2);
      if (*(char *)((int)param_1 + 0x11) == '\0') {
        uVar12 = 0xe;
      }
      else {
        uVar12 = 0xf;
      }
      *(ushort *)((uint)*puVar14 + uVar9 * 0x94 + iVar8) =
           (ushort)((*(byte *)(DAT_10062ec4 + 0xd) & 1) << 10) |
           (ushort)(((*(byte *)(DAT_10062ec4 + 0xd) & 3) >> 1) << 9) |
           (ushort)(((*(byte *)(DAT_10062ec4 + 0xd) & 7) >> 2) << 8) | uVar12;
      *(undefined2 *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0xe) = 0xbed6;
      *(undefined2 *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x10) = 0x8e89;
      *(undefined2 *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x12) = 0x5555;
      *(undefined2 *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x14) = 0x55;
      local_40 = uVar9;
      FUN_1003c404(uVar9,0,0,0,0,0);
      *(ushort *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x16) =
           (ushort)*(byte *)((int)param_1 + 0x16) << 8 | (ushort)*(byte *)(param_1 + 0xf) << 4 |
           (ushort)(local_28 << 2) | (ushort)*(byte *)((int)piVar7 + 0x4a) << 1 | (ushort)local_38;
      if (*(char *)((int)piVar7 + 0x4a) != '\0') {
        *(short *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x3c) = (short)local_34;
      }
      if ((*(char *)((int)param_1 + 0x16) == '\0') && (*(char *)((int)piVar7 + 0x4a) == '\0')) {
        uVar10 = 0;
        do {
          *(undefined2 *)((uint)*puVar14 + uVar9 * 0x94 + uVar10 * 2 + iVar8 + 0x3c) =
               *(undefined2 *)((int)param_1 + uVar10 * 2 + 6);
          uVar10 = uVar10 + 1 & 0xff;
        } while (uVar10 < 3);
        *(ushort *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x42) =
             *(byte *)((int)param_1 + 0x15) & 1;
      }
      *(undefined2 *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x18) = 0x8027;
      *(undefined2 *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x38) = 0;
      *(undefined2 *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x3a) = 0;
      *(ushort *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 2) =
           (ushort)(local_40 << 8) | 0x20 | *(byte *)(param_1 + 5) & 1;
      FUN_1003c620(local_40,0,*(undefined2 *)param_1);
      FUN_1003c620(local_40,1,*(undefined2 *)((int)param_1 + 2));
      FUN_1003c620(local_40,2,*(undefined2 *)(param_1 + 1));
      *(ushort *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 6) =
           (ushort)*(byte *)(iVar15 + 0x34) << 2 | 0x2000 | (ushort)*(byte *)(iVar15 + 0x34);
      FUN_1003c788(local_40,*(undefined2 *)(iVar15 + 0x28));
      FUN_1003cc5c(local_40,1,*(undefined2 *)(iVar15 + 0x28));
      *(undefined2 *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x34) = 0;
      *(undefined2 *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x36) = 0;
      *(undefined2 *)((uint)*puVar14 + uVar9 * 0x94 + iVar8 + 0x60) = 0;
    }
    puVar4 = DAT_10062ec0;
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 < 2);
  iVar15 = (uint)*DAT_10062ec0 + uVar16 * 0x10 + iVar8;
  *(ushort *)(iVar15 + 2) = *(ushort *)(iVar15 + 2) & 0xfff0 | 5;
  *(short *)((uint)*puVar4 + uVar16 * 0x10 + iVar8 + 4) = (short)local_3c;
  iVar15 = (uint)*puVar4 + uVar16 * 0x10 + iVar8;
  *(ushort *)(iVar15 + 2) = *(ushort *)(iVar15 + 2) & 0xff | 0x2200;
  puVar14 = (ushort *)((uint)*puVar4 + uVar16 * 0x10 + iVar8);
  *puVar14 = *puVar14 & 0xc000;
  *(ushort *)((uint)*puVar4 + uVar16 * 0x10 + iVar8 + 2) =
       (*(byte *)((int)param_1 + 0x15) & 1) << 7 | 0x2225;
  FUN_1003ce30(uVar16,0);
  piVar7[2] = 0;
  uVar11 = thunk_EXT_FUN_1fffe168();
  uVar6 = 0;
  do {
    iVar8 = piVar7[uVar6];
    if (iVar8 != 0) {
      *(uint *)(iVar8 + 4) = local_30;
      *(uint *)(iVar8 + 0x2c) = local_30;
      iVar15 = thunk_EXT_FUN_1fffef9e();
      if (iVar15 == 0) {
        *(undefined1 *)(iVar8 + 0x58) = 0;
        local_30 = local_30 + (uint)*(ushort *)(iVar8 + 0x32) * 2 & 0xfffffff;
      }
      local_2c = 0;
    }
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 < 2);
  thunk_EXT_FUN_1fffe176(uVar11);
  return local_2c;
}

