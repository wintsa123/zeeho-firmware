// 功能：功能未能确认；可见将 4 写入 iVar7 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_1005d21c
// address: 0x1005d21c
// body: available
// range: 0x1005d21c-0x1005d6fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1005d21c(undefined4 param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  undefined4 local_60;
  undefined2 local_5c;
  undefined4 local_5a;
  undefined2 local_56;
  uint local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  int local_44;
  undefined4 local_40;
  byte local_3c;
  undefined1 local_3b;
  byte local_3a;
  char local_39;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 local_2a;
  byte *local_28;
  
  iVar5 = DAT_1005d700;
  uVar13 = (uint)*param_2;
  iVar7 = *(int *)(DAT_1005d700 + 0x84);
  puVar12 = *(undefined1 **)(iVar7 + uVar13 * 0x40);
  bVar2 = *(byte *)(iVar7 + uVar13 * 0x40 + 0x3a);
  uVar15 = (uint)bVar2;
  iVar16 = uVar13 * 0x40 + 0x3c;
  uVar4 = (ushort)bVar2;
  if (*(char *)(iVar7 + iVar16) == '\x03') {
    if (*(char *)(DAT_1005d700 + 0x20c) == '\x01') {
      uVar8 = 0x200a;
LAB_1005d2d6:
      FUN_10068708(uVar8,0);
    }
    else {
      cVar3 = *(char *)(DAT_1005d700 + 0x20b);
      *(char *)(DAT_1005d700 + 0x20b) = cVar3 + -1;
      if (cVar3 == '\x01') {
        uVar8 = 0x2039;
        goto LAB_1005d2d6;
      }
    }
    *(undefined1 *)(*(int *)(iVar5 + 0x84) + iVar16) = 1;
LAB_1005d556:
    bVar1 = false;
    if (((puVar12[2] & 1) != 0) && (*(char *)(*(int *)(iVar5 + 0x84) + iVar16) != '\x02')) {
      *(undefined1 *)(*(int *)(iVar5 + 0x84) + uVar15 * 0x40 + 0x3c) = 0;
    }
    if (param_2[1] != 0x3c) goto LAB_1005d6be;
  }
  else {
    if (param_2[0x34] == 0) {
      if ((param_2[1] == 0x3c) || (param_2[1] == 0x43)) {
        *(undefined1 *)(iVar7 + iVar16) = 1;
      }
      goto LAB_1005d556;
    }
    local_28 = param_2 + 0x15;
    iVar7 = FUN_10068c40(local_28,param_2[0x36]);
    if (iVar7 != 0) {
      local_48 = *(undefined2 *)(puVar12 + 2);
      local_54 = (uint)(byte)puVar12[9] << 0x10 | (uint)(byte)puVar12[8] << 8 |
                 (uint)(byte)puVar12[7];
      local_5a = *(undefined4 *)(puVar12 + 0xd);
      local_56 = *(undefined2 *)(puVar12 + 0x11);
      if ((int)((uint)(byte)puVar12[2] << 0x1d) < 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = puVar12[0x13];
      }
      local_40 = CONCAT13(puVar12[0x16],CONCAT12(puVar12[0x15],CONCAT11(puVar12[0x14],uVar6)));
      local_3c = puVar12[0x15];
      local_3b = puVar12[0x18];
      local_3a = puVar12[0x19];
      iVar7 = *(int *)(iVar5 + 0x84);
      puVar11 = (undefined4 *)(uVar13 * 0x40 + 0x2c + iVar7);
      local_60 = *puVar11;
      local_5c = *(undefined2 *)(puVar11 + 1);
      local_4c = *(undefined2 *)(iVar7 + uVar13 * 0x40 + 0x1e);
      local_50 = CONCAT22(*(undefined2 *)(iVar7 + uVar13 * 0x40 + 0x24),
                          *(undefined2 *)(iVar7 + uVar13 * 0x40 + 0x1c));
      local_4a = *(undefined2 *)(iVar7 + uVar13 * 0x40 + 0x26);
      local_46 = 0;
      local_44 = (uint)*(uint3 *)(puVar12 + 10) << 8;
      local_39 = *(char *)(iVar5 + 0x174);
      local_38 = CONCAT11(local_38._1_1_,3);
      if (((local_39 != '\0') && ((int)((uint)(byte)puVar12[2] << 0x1d) < 0)) ||
         ((int)((uint)(byte)puVar12[0xb] << 0x1e) < 0)) {
        uVar6 = FUN_10069150(puVar12 + 0xd,puVar12[0xc]);
        local_38 = CONCAT11(local_38._1_1_,uVar6);
      }
      iVar7 = FUN_1005ede0(uVar13,&local_60);
      if (iVar7 == 0) {
        *(undefined1 *)(*(int *)(iVar5 + 0x84) + iVar16) = 2;
      }
      goto LAB_1005d556;
    }
    local_60 = *(undefined4 *)(param_2 + 2);
    local_5c = *(undefined2 *)(param_2 + 6);
    local_5a = CONCAT22(*(undefined2 *)(param_2 + 0x1c),CONCAT11(param_2[0x1b],param_2[8]));
    local_56 = *(undefined2 *)(param_2 + 0x1e);
    local_54 = *(uint *)(param_2 + 0x20);
    local_50 = *(undefined4 *)(param_2 + 0x2c);
    local_4c = *(undefined2 *)(param_2 + 0x30);
    local_4a = CONCAT11(local_4a._1_1_,param_2[0x32]);
    local_48 = *(undefined2 *)(param_2 + 0x24);
    local_44 = *(int *)(param_2 + 0x28);
    local_40 = 0;
    local_3b = 1;
    local_3c = param_2[0x33];
    local_3a = param_2[0x35];
    local_39 = (char)((int)((uint)(byte)puVar12[2] << 0x1b) >> 0x1f) + '\x01';
    local_38 = *(undefined2 *)(iVar5 + 0x142);
    local_36 = *(undefined2 *)(iVar5 + 0x144);
    local_34 = *(undefined2 *)(iVar5 + 0x146);
    local_32 = *(undefined1 *)(iVar5 + 0x148);
    local_31 = *(undefined1 *)(iVar5 + 0x149);
    local_30 = *(undefined1 *)(iVar5 + 0x14a);
    local_2e = *(undefined2 *)(iVar5 + 0x14c);
    local_2c = *(undefined2 *)(iVar5 + 0x14e);
    local_2a = *(undefined1 *)(iVar5 + 0x150);
    piVar14 = (int *)(iVar5 + 0x84);
    FUN_1005ca0c(uVar15,&local_60);
    puVar11 = (undefined4 *)(uVar15 * 0x40 + 0x1c + *piVar14);
    *puVar11 = *(undefined4 *)(param_2 + 0x15);
    *(undefined2 *)(puVar11 + 1) = *(undefined2 *)(param_2 + 0x19);
    *(byte *)(*piVar14 + uVar15 * 0x40 + 0x22) = param_2[0x36];
    *(undefined1 *)(*piVar14 + uVar15 * 0x40 + 0x3c) = 9;
    *(undefined1 *)(*piVar14 + uVar15 * 0x40 + 0x23) = 1;
    iVar7 = *piVar14 + uVar15 * 0x40 + 4;
    *(ushort *)(iVar7 + 0x10) = (ushort)bVar2;
    *(ushort *)(iVar7 + 0x12) = (ushort)bVar2;
    *(short *)(iVar7 + 8) = *(short *)(param_2 + 0x1e) << 2;
    *(undefined2 *)(iVar7 + 0xc) = 4;
    *(undefined2 *)(iVar7 + 0xe) = 4;
    *(undefined2 *)(iVar7 + 0x14) = 1;
    *(short *)(iVar7 + 10) = *(short *)(param_2 + 0x1e) << 2;
    bVar1 = *(char *)(iVar5 + 0x20d) == '\0';
    if (bVar1) {
      *(undefined4 *)(iVar7 + 4) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 4) = DAT_1005d704;
    }
    *(bool *)(iVar7 + 0x16) = !bVar1;
    uVar13 = FUN_10069150(local_28,param_2[0x36]);
    if (uVar13 < 3) {
      FUN_100649a4(uVar13,1);
    }
    uVar13 = FUN_10068764(local_28,param_2[0x36]);
    if ((uVar13 < 0x10) && ((int)((uint)*(byte *)(iVar5 + uVar13 * 10 + 0xa9) << 0x1e) < 0)) {
      FUN_10067db8(uVar13,local_28,param_2[0x36]);
    }
    FUN_1003ee24(uVar15);
    *(undefined1 *)(*piVar14 + iVar16) = 1;
    bVar1 = true;
  }
  iVar7 = FUN_10068e24(9);
  if (iVar7 == 0) {
    puVar9 = (undefined1 *)FUN_100489c0(0x1104,0,0x3e,0x14);
    *puVar9 = 1;
    if (!bVar1) {
      uVar6 = 0x3c;
    }
    else {
      uVar6 = 0;
    }
    puVar9[1] = uVar6;
    if (bVar1) {
      puVar9[4] = 1;
      *(ushort *)(puVar9 + 2) = uVar4;
      if ((int)((uint)param_2[0x36] << 0x1e) < 0) {
        puVar9[5] = 1;
        *(undefined4 *)(puVar9 + 6) = *(undefined4 *)(param_2 + 0xf);
        uVar10 = *(undefined2 *)(param_2 + 0x13);
      }
      else {
        puVar9[5] = param_2[0x36] & 1;
        *(undefined4 *)(puVar9 + 6) = *(undefined4 *)(param_2 + 0x15);
        uVar10 = *(undefined2 *)(param_2 + 0x19);
      }
      *(undefined2 *)(puVar9 + 10) = uVar10;
      *(undefined2 *)(puVar9 + 0xc) = *(undefined2 *)(param_2 + 0x1e);
      *(undefined2 *)(puVar9 + 0xe) = *(undefined2 *)(param_2 + 0x20);
      *(undefined2 *)(puVar9 + 0x10) = *(undefined2 *)(param_2 + 0x22);
      puVar9[0x12] = param_2[0x32];
    }
  }
  else {
    puVar9 = (undefined1 *)FUN_100489c0(0x1104,0,0x3e,0x20);
    FUN_1003818a(puVar9,0x20);
    *puVar9 = 10;
    if (!bVar1) {
      uVar6 = 0x3c;
    }
    else {
      uVar6 = 0;
    }
    puVar9[1] = uVar6;
    puVar9[4] = 1;
    *(ushort *)(puVar9 + 2) = uVar4;
    if (!bVar1) {
      puVar9[5] = puVar12[0xc];
      *(undefined4 *)(puVar9 + 6) = *(undefined4 *)(puVar12 + 0xd);
      *(undefined2 *)(puVar9 + 10) = *(undefined2 *)(puVar12 + 0x11);
    }
    else {
      *(undefined4 *)(puVar9 + 6) = *(undefined4 *)(param_2 + 0x15);
      *(undefined2 *)(puVar9 + 10) = *(undefined2 *)(param_2 + 0x19);
      puVar9[5] = param_2[0x36];
      if ((int)((uint)(byte)puVar12[0xb] << 0x1e) < 0) {
        *(undefined4 *)(puVar9 + 0xc) = *(undefined4 *)(param_2 + 9);
        uVar10 = *(undefined2 *)(param_2 + 0xd);
      }
      else {
        uVar10 = 0;
        *(undefined4 *)(puVar9 + 0xc) = 0;
      }
      *(undefined2 *)(puVar9 + 0x10) = uVar10;
      if ((int)((uint)param_2[0x36] << 0x1e) < 0) {
        *(undefined4 *)(puVar9 + 0x12) = *(undefined4 *)(param_2 + 0xf);
        uVar10 = *(undefined2 *)(param_2 + 0x13);
      }
      else {
        uVar10 = 0;
        *(undefined4 *)(puVar9 + 0x12) = 0;
      }
      *(undefined2 *)(puVar9 + 0x16) = uVar10;
      *(undefined2 *)(puVar9 + 0x18) = *(undefined2 *)(param_2 + 0x1e);
      *(undefined2 *)(puVar9 + 0x1a) = *(undefined2 *)(param_2 + 0x20);
      *(undefined2 *)(puVar9 + 0x1c) = *(undefined2 *)(param_2 + 0x22);
      puVar9[0x1e] = param_2[0x32];
    }
  }
  FUN_10046b9c(puVar9);
  if (bVar1) {
    puVar9 = (undefined1 *)FUN_100489c0(0x1104,0,0x3e,6);
    *puVar9 = 0x14;
    *(ushort *)(puVar9 + 2) = uVar4;
    puVar9[4] = param_2[0x35];
    FUN_10046b9c();
  }
LAB_1005d6be:
  if ((*(char *)(iVar5 + 0x20c) == '\x02') && ((bVar1 || (param_2[1] != 0)))) {
    puVar9 = (undefined1 *)FUN_100489c0(0x1104,0,0x3e,8);
    *puVar9 = 0x12;
    puVar9[1] = param_2[1];
    puVar9[2] = *puVar12;
    *(ushort *)(puVar9 + 4) = uVar4;
    puVar9[6] = param_2[0x37];
    FUN_10046b9c();
  }
  return 0;
}

