// 功能：功能未能确认；可见返回表达式 uVar19 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff80085871b0
// address: 0xffffff80085871b0
// body: available
// range: 0xffffff80085871b0-0xffffff8008587313 inclusive
// range: 0xffffff8008587318-0xffffff8008587683 inclusive
// range: 0xffffff8008587688-0xffffff800858774f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085871b0(undefined8 param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ushort uVar4;
  short sVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  ushort *puVar11;
  undefined4 *puVar12;
  uint *puVar13;
  uint *puVar14;
  ushort *puVar15;
  int iVar16;
  undefined8 *puVar17;
  int iVar18;
  ulong uVar19;
  uint *puVar20;
  undefined8 *puVar21;
  int iVar22;
  undefined8 *puVar23;
  ushort *puVar24;
  uint local_6c;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  uint local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulong local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar9 = *param_2;
  local_6c = *(uint *)(param_4 + 5);
  puVar21 = (undefined8 *)*param_3;
  *(undefined4 *)(lVar9 + 4) = *(undefined4 *)((long)param_4 + 0x24);
  FUN_ffffff8008523c30(2);
  FUN_ffffff8008523828(2,*(undefined4 *)((long)param_4 + 0x24));
  puVar17 = (undefined8 *)((long)puVar21 + (ulong)*(uint *)(param_4 + 5));
  if (puVar21 < puVar17) {
    if (((((ulong)puVar21 & 7) == 0) && (puVar21 + 0xe < puVar17)) &&
       ((undefined8 *)((long)puVar21 + (ulong)*(ushort *)((long)puVar21 + 0x5a)) <= puVar17 &&
        0x8f < *(ushort *)((long)puVar21 + 0x5a))) {
      iVar22 = 0;
      puVar17 = puVar21;
      while (((*(byte *)((long)puVar17 + 0x52) & 0xfc) == 0 &&
             (-1 < *(char *)((long)puVar17 + 0x53)))) {
        puVar15 = (ushort *)(puVar17 + 0xe);
        uVar10 = FUN_ffffff80085238e0(puVar17,puVar15,*(undefined2 *)(puVar17 + 0xb));
        uVar19 = uVar10 & 0xffffffff;
        if ((int)uVar10 != 0) goto LAB_ffffff8008587354;
        puVar11 = (ushort *)((long)puVar17 + (ulong)*(ushort *)(puVar17 + 0xb));
        if (puVar15 < puVar11) {
          iVar16 = 0;
          iVar18 = 0;
          puVar24 = puVar15;
          do {
            uVar19 = FUN_ffffff8008525fb8(2,puVar24 + 1,*(undefined1 *)((long)puVar24 + 0x1f));
            if (uVar19 < 0xfffffffffffff001) {
              *(ulong *)(puVar24 + 4) = uVar19;
              iVar7 = FUN_ffffff8008523868();
              iVar16 = iVar16 + iVar7;
            }
            else if ((int)uVar19 != 0) goto LAB_ffffff80085872f8;
            iVar18 = iVar18 + 1;
            puVar24 = (ushort *)((long)puVar24 + (ulong)*puVar24);
            puVar11 = (ushort *)((long)puVar17 + (ulong)*(ushort *)(puVar17 + 0xb));
          } while (puVar24 < puVar11);
        }
        else {
          iVar16 = 0;
          iVar18 = 0;
        }
        uVar19 = FUN_ffffff8008526068(2,puVar11 + 1,*(undefined1 *)((long)puVar11 + 0x1f));
        if (uVar19 < 0xfffffffffffff001) {
          *(ulong *)(puVar11 + 4) = uVar19;
          iVar7 = FUN_ffffff8008523b70();
          local_6c = local_6c + iVar7 + iVar16;
          uVar19 = FUN_ffffff8008524ce8(2,(int)puVar17 - (int)puVar21,iVar7 + iVar16);
          if ((int)uVar19 != 0) {
            FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(puVar11 + 4) + 0x58));
LAB_ffffff80085872f8:
            uVar19 = uVar19 & 0xffffffff;
            if ((puVar15 < (ushort *)((long)puVar17 + (ulong)*(ushort *)(puVar17 + 0xb))) &&
               (iVar16 = iVar18 + -1, iVar18 != 0)) goto LAB_ffffff8008587320;
            goto LAB_ffffff8008587354;
          }
        }
        else {
          if ((puVar15 < (ushort *)((long)puVar17 + (ulong)*(ushort *)(puVar17 + 0xb))) &&
             (iVar16 = iVar18 + -1, iVar18 != 0)) {
LAB_ffffff8008587320:
            do {
              iVar16 = iVar16 + -1;
              FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(puVar15 + 4) + 0x58));
              puVar15 = (ushort *)((long)puVar15 + (ulong)*puVar15);
              if ((ushort *)((long)puVar17 + (ulong)*(ushort *)(puVar17 + 0xb)) <= puVar15) break;
            } while (iVar16 != -1);
          }
          if ((int)uVar19 != 0) goto LAB_ffffff8008587354;
        }
        iVar22 = iVar22 + 1;
        puVar17 = (undefined8 *)((long)puVar17 + (ulong)*(ushort *)((long)puVar17 + 0x5a));
        puVar23 = (undefined8 *)((long)puVar21 + (ulong)*(uint *)(param_4 + 5));
        if (puVar23 <= puVar17) goto LAB_ffffff80085874bc;
        if (((((ulong)puVar17 & 7) != 0) || (puVar23 <= puVar17 + 0xe)) ||
           (puVar23 < (undefined8 *)((long)puVar17 + (ulong)*(ushort *)((long)puVar17 + 0x5a)) ||
            *(ushort *)((long)puVar17 + 0x5a) < 0x90)) break;
      }
    }
    else {
      iVar22 = 0;
    }
    uVar19 = 0xffffffea;
  }
  else {
    iVar22 = 0;
LAB_ffffff80085874bc:
    uVar19 = 0xffffffea;
    if (*(int *)((long)param_4 + 0x24) == iVar22) {
      puVar12 = (undefined4 *)FUN_ffffff8008525278(local_6c);
      if (puVar12 != (undefined4 *)0x0) {
        puVar20 = puVar12 + 3;
        puVar12[1] = *(undefined4 *)((long)param_4 + 0x24);
        puVar13 = (uint *)((long)param_4 + 0x2c);
        puVar14 = puVar20;
        do {
          puVar1 = puVar13 + 1;
          *puVar14 = *puVar13;
          puVar14[5] = puVar13[5];
          puVar13 = puVar1;
          puVar14 = puVar14 + 1;
        } while ((uint *)(param_4 + 8) != puVar1);
        local_6c = *(uint *)(param_4 + 5);
        puVar17 = (undefined8 *)(puVar12 + 0x10);
        local_68 = puVar17;
        if (puVar21 < (undefined8 *)((long)puVar21 + (ulong)local_6c)) {
          puVar23 = puVar21;
          do {
            puVar6 = local_68;
            uVar8 = local_6c;
            uVar3 = puVar23[1];
            puVar15 = (ushort *)(puVar23 + 0xe);
            *local_68 = *puVar23;
            local_68[1] = uVar3;
            puVar2 = local_68 + 0xe;
            uVar3 = puVar23[3];
            local_68[2] = puVar23[2];
            local_68[3] = uVar3;
            uVar3 = puVar23[5];
            local_68[4] = puVar23[4];
            local_68[5] = uVar3;
            uVar3 = puVar23[7];
            local_68[6] = puVar23[6];
            local_68[7] = uVar3;
            uVar3 = puVar23[9];
            local_68[8] = puVar23[8];
            local_68[9] = uVar3;
            uVar3 = puVar23[0xb];
            local_68[10] = puVar23[10];
            local_68[0xb] = uVar3;
            uVar3 = puVar23[0xd];
            local_68[0xc] = puVar23[0xc];
            local_68[0xd] = uVar3;
            uVar3 = puVar23[0xd];
            local_68[0xc] = puVar23[0xc];
            local_68[0xd] = uVar3;
            uVar4 = *(ushort *)(puVar23 + 0xb);
            local_68 = puVar2;
            if (puVar15 < (ushort *)((long)puVar23 + (ulong)uVar4)) {
              do {
                FUN_ffffff8008524fb8(puVar15,&local_68,&local_6c);
                uVar4 = *(ushort *)(puVar23 + 0xb);
                puVar15 = (ushort *)((long)puVar15 + (ulong)*puVar15);
              } while (puVar15 < (ushort *)((long)puVar23 + (ulong)uVar4));
            }
            sVar5 = (short)uVar8;
            *(ushort *)(puVar6 + 0xb) = uVar4 + ((short)local_6c - sVar5);
            FUN_ffffff80085250f0
                      ((long)puVar23 + (ulong)*(ushort *)(puVar23 + 0xb),&local_68,&local_6c);
            iVar22 = local_6c - uVar8;
            *(short *)((long)puVar6 + 0x5a) =
                 ((short)local_6c + *(short *)((long)puVar23 + 0x5a)) - sVar5;
            puVar13 = puVar20;
            do {
              if ((long)puVar6 - (long)puVar17 < (long)(ulong)*puVar13) {
                *puVar13 = iVar22 + *puVar13;
              }
              if ((long)puVar6 - (long)puVar17 < (long)(ulong)puVar13[5]) {
                puVar13[5] = iVar22 + puVar13[5];
              }
              puVar13 = puVar13 + 1;
            } while (puVar12 + 8 != puVar13);
            puVar23 = (undefined8 *)((long)puVar23 + (ulong)*(ushort *)((long)puVar23 + 0x5a));
          } while (puVar23 < (undefined8 *)((long)puVar21 + (ulong)*(uint *)(param_4 + 5)));
        }
        FUN_ffffff8008524dc0(2);
        FUN_ffffff8008524068(2);
        local_60 = *param_4;
        uStack_58 = param_4[1];
        local_50 = param_4[2];
        uStack_48 = param_4[3];
        local_40 = param_4[4];
        uVar3 = param_4[5];
        local_30 = param_4[6];
        uStack_28 = param_4[7];
        local_20 = param_4[8];
        uStack_18 = param_4[9];
        local_10 = param_4[10];
        puVar21 = &local_60;
        do {
          puVar13 = puVar20 + 1;
          *(uint *)((long)puVar21 + 0x2c) = *puVar20;
          *(uint *)(puVar21 + 8) = puVar20[5];
          puVar21 = (undefined8 *)((long)puVar21 + 4);
          puVar20 = puVar13;
        } while (puVar13 != puVar12 + 8);
        local_10 = local_10 & 0xffffffff;
        local_8 = 0;
        _local_38 = CONCAT44((uint)((ulong)uVar3 >> 0x20),*puVar12);
        uVar8 = FUN_ffffff8008586b48(param_1,puVar12,puVar17,&local_60);
        if (uVar8 == 0) {
          *param_2 = (long)puVar12;
          *param_3 = (long)puVar17;
          FUN_ffffff8008525508(lVar9);
          return 0;
        }
        FUN_ffffff8008525508(puVar12);
        return (ulong)uVar8;
      }
      uVar19 = 0xfffffff4;
    }
  }
LAB_ffffff8008587354:
  FUN_ffffff8008524dc0(2);
  FUN_ffffff8008524068(2);
  if ((puVar21 < (undefined8 *)((long)puVar21 + (ulong)*(uint *)(param_4 + 5))) &&
     (iVar18 = iVar22 + -1, iVar22 != 0)) {
    puVar17 = puVar21;
    do {
      puVar15 = (ushort *)(puVar17 + 0xe);
      puVar11 = (ushort *)((long)puVar17 + (ulong)*(ushort *)(puVar17 + 0xb));
      if (puVar15 < puVar11) {
        do {
          FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(puVar15 + 4) + 0x58));
          puVar15 = (ushort *)((long)puVar15 + (ulong)*puVar15);
          puVar11 = (ushort *)((long)puVar17 + (ulong)*(ushort *)(puVar17 + 0xb));
        } while (puVar15 < puVar11);
      }
      FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(puVar11 + 4) + 0x58));
      puVar17 = (undefined8 *)((long)puVar17 + (ulong)*(ushort *)((long)puVar17 + 0x5a));
    } while ((puVar17 < (undefined8 *)((long)puVar21 + (ulong)*(uint *)(param_4 + 5))) &&
            (iVar18 = iVar18 + -1, iVar18 != -1));
  }
  return uVar19 & 0xffffffff;
}

