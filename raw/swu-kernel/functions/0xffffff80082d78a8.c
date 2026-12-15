// 功能：功能未能确认；可见将 0 写入 puVar23 偏移 0x44 处的操作。
// rea decompile_all
// name: FUN_ffffff80082d78a8
// address: 0xffffff80082d78a8
// body: available
// range: 0xffffff80082d78a8-0xffffff80082d79a3 inclusive
// range: 0xffffff80082d79a8-0xffffff80082d7ceb inclusive
// range: 0xffffff80082d7cf0-0xffffff80082d7e6b inclusive
// range: 0xffffff80082d7e70-0xffffff80082d7fbb inclusive
// range: 0xffffff80082d7fc0-0xffffff80082d8103 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_ffffff80082d78a8(long param_1,long param_2,long param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  uint uVar21;
  long *plVar22;
  undefined4 *puVar23;
  long alStack_520 [128];
  int local_a4;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  lVar14 = -((ulong)param_4 * 8 + 0x16 & 0xffffffff0);
  if (param_1 == 0 || param_3 == 0) {
    uVar17 = 0xc01;
  }
  else {
    lVar19 = _DAT_ffffff8008ac1fa0 + (ulong)*(uint *)(param_1 + 0x20) * 0xf0;
    if (lVar19 == 0) {
      uVar17 = 0xc06;
    }
    else {
      lVar10 = FUN_ffffff80082e4a50(param_1,param_3);
      if (lVar10 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_set_rtwb_layer_ffffff80086cca00,0xc0c)
        ;
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae078);
        return 0xffffffff;
      }
      iVar7 = FUN_ffffff80082ca668();
      if (iVar7 == 0) {
        uVar8 = FUN_ffffff80082cb918(*(undefined4 *)(param_1 + 0x20));
        if ((param_4 != 0 && param_2 != 0) && param_4 <= uVar8) {
LAB_ffffff80082d79ac:
          lVar1 = param_1 + 0x20;
          uVar21 = 0;
          puVar11 = (undefined8 *)FUN_ffffff8008150d68((ulong)uVar8 * 0x170,0x24080c0);
          FUN_ffffff8008681820(0xffffff8008ac1fb0);
          puVar16 = (undefined8 *)((long)alStack_520 + lVar14 + 0x400);
          do {
            uVar21 = uVar21 + 1;
            lVar12 = FUN_ffffff80082d4b18
                               (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0xd4),
                                *(undefined4 *)(param_2 + 0xd8));
            if (lVar12 != 0) {
              (**(code **)(lVar12 + 0x80))(lVar12,param_2);
              (**(code **)(lVar12 + 0xa8))(lVar12);
            }
            lVar12 = param_2 + 0xd8;
            lVar2 = param_2 + 0xd4;
            param_2 = param_2 + 0xe0;
            uVar17 = FUN_ffffff80082d4970(lVar1,lVar2,lVar12);
            *puVar16 = uVar17;
            puVar16 = puVar16 + 1;
          } while (uVar21 < param_4);
          piVar13 = (int *)FUN_ffffff80082d3540(lVar1);
          uVar3 = *(uint *)(param_1 + 0x20);
          uVar21 = 0;
          puVar16 = puVar11;
          do {
            uVar21 = uVar21 + 1;
            if ((((char)piVar13[0x4c] != '\0') && (*piVar13 != 1)) && (piVar13[8] != -0x38f)) {
              *(uint *)(puVar16 + 3) = uVar3;
              uVar4 = *(uint *)((long)puVar16 + 0x24);
              *(int *)((long)puVar16 + 0x1c) = piVar13[0x4d];
              *(int *)(puVar16 + 4) = piVar13[0x4e];
              uVar17 = *(undefined8 *)(piVar13 + 0xc);
              *(uint *)((long)puVar16 + 0x24) = uVar4 | 1;
              *puVar16 = uVar17;
              if (piVar13[0x2a] == 2) {
                uVar5 = piVar13[0x1e];
                *(uint *)((long)puVar16 + 0x24) = uVar4 | 3;
                puVar16[2] = (ulong)uVar5;
              }
              if ((char)piVar13[0x3c] != '\0') {
                puVar16[1] = *(undefined8 *)(piVar13 + 0x42);
                *(uint *)((long)puVar16 + 0x24) = *(uint *)((long)puVar16 + 0x24) | 4;
              }
            }
            piVar13 = piVar13 + 0x56;
            puVar16 = puVar16 + 5;
          } while (uVar21 < uVar8);
          uVar21 = 0;
          local_a4 = 0;
          puVar23 = (undefined4 *)(*(long *)((long)alStack_520 + lVar14 + 0x400) + 0x20);
          uVar17 = *(undefined8 *)((ulong)uVar3 * 0x380 + -0x7ff753e7b8);
          do {
            if ((*(char *)(puVar23 + 0x44) != '\0') && (puVar23[-8] != 1)) {
              lVar14 = FUN_ffffff80082d8748(*puVar23);
              if (lVar14 == 0) {
                local_a4 = local_a4 + 1;
                FUN_ffffff80080fcfec(&DAT_ffffff80087adda8);
                *(undefined1 *)(puVar23 + 0x44) = 0;
              }
              else {
                *(undefined4 *)(lVar14 + 0x40) = *(undefined4 *)(param_1 + 0x20);
                local_38 = *(undefined8 *)(lVar14 + 0x30);
                *(undefined4 *)(lVar14 + 0x44) = puVar23[0x45];
                *(undefined4 *)(lVar14 + 0x48) = puVar23[0x46];
                *(uint *)(lVar14 + 0x4c) = *(uint *)(lVar14 + 0x4c) | 1;
                local_68 = puVar23[0x13];
                local_64 = *(undefined8 *)(puVar23 + 10);
                uStack_5c = *(undefined8 *)(puVar23 + 0xc);
                local_54 = *(undefined8 *)(puVar23 + 0xe);
                local_4c = *(undefined8 *)(puVar23 + 0x10);
                local_44 = puVar23[0x12];
                local_40 = puVar23[0x25];
                FUN_ffffff80082d8178(&local_68,1);
                *(undefined8 *)(puVar23 + 4) = local_30;
                *(undefined8 *)(puVar23 + 6) = uStack_28;
                *(undefined8 *)(puVar23 + 8) = local_20;
                puVar23[0x16] = (int)local_18;
                puVar23[0x17] = (int)local_10;
                puVar23[0x18] = (int)local_8;
                FUN_ffffff80082d1438(lVar14,lVar19,uVar17);
                if (puVar23[0x26] == 0) {
                  iVar7 = puVar23[0x22];
                }
                else {
                  FUN_ffffff80082d1560(puVar23);
                  iVar7 = puVar23[0x22];
                }
                if (iVar7 == 2) {
                  lVar14 = FUN_ffffff80082d8748(puVar23[0x38]);
                  if (lVar14 == 0) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087aa470,s_disp_mgr_set_rtwb_layer_ffffff80086cca00,
                               0xc82);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087addc0);
                    puVar23[0x22] = 0;
                    goto LAB_ffffff80082d7c38;
                  }
                  local_38 = *(undefined8 *)(lVar14 + 0x30);
                  *(undefined4 *)(lVar14 + 0x40) = *(undefined4 *)(param_1 + 0x20);
                  *(undefined4 *)(lVar14 + 0x44) = puVar23[0x45];
                  *(undefined4 *)(lVar14 + 0x48) = puVar23[0x46];
                  *(uint *)(lVar14 + 0x4c) = *(uint *)(lVar14 + 0x4c) | 2;
                  FUN_ffffff80082d8178(&local_68,0);
                  puVar23[0x16] = (int)local_18;
                  puVar23[0x17] = (int)local_10;
                  puVar23[0x18] = (int)local_8;
                  FUN_ffffff80082d1438(lVar14,lVar19,uVar17);
                  iVar7 = puVar23[0x22];
                }
                if (iVar7 == 0x20) {
                  uVar3 = puVar23[0x25];
                  puVar23[0x22] = 2;
                  if ((uVar3 != 0) && ((uint)puVar23[0x13] < 0x40)) {
                    local_30 = *(undefined8 *)(puVar23 + 4);
                    uStack_28 = *(undefined8 *)(puVar23 + 6);
                    local_20 = *(undefined8 *)(puVar23 + 8);
                    local_18 = (ulong)(uint)puVar23[0x16];
                    local_10 = (ulong)(uint)puVar23[0x17];
                    local_8 = (ulong)(uint)puVar23[0x18];
                    iVar7 = FUN_ffffff80082d8b80(&local_68);
                    if (iVar7 == 0) {
                      *(undefined8 *)(puVar23 + 4) = local_30;
                      *(undefined8 *)(puVar23 + 6) = uStack_28;
                      uVar4 = -uVar3;
                      if (-1 < (int)uVar3) {
                        uVar4 = uVar3;
                      }
                      *(undefined8 *)(puVar23 + 8) = local_20;
                      puVar23[0x16] = (int)local_18;
                      puVar23[0x17] = (int)local_10;
                      *(ulong *)(puVar23 + 0x1e) =
                           *(long *)(puVar23 + 0x1e) - ((ulong)uVar4 << 0x20);
                      puVar23[0x18] = (int)local_8;
                    }
                  }
                }
                if (*(char *)(puVar23 + 0x34) != '\0') {
                  lVar14 = FUN_ffffff80082d8748(puVar23[0x38]);
                  if (lVar14 == 0) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087aa470,s_disp_mgr_set_rtwb_layer_ffffff80086cca00,
                               0xcc1);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087adde8);
                    *(undefined1 *)(puVar23 + 0x34) = 0;
                  }
                  else {
                    *(undefined4 *)(lVar14 + 0x40) = *(undefined4 *)(param_1 + 0x20);
                    *(undefined4 *)(lVar14 + 0x44) = puVar23[0x45];
                    *(undefined4 *)(lVar14 + 0x48) = puVar23[0x46];
                    *(uint *)(lVar14 + 0x4c) = *(uint *)(lVar14 + 0x4c) | 4;
                    *(undefined8 *)(puVar23 + 0x3a) = *(undefined8 *)(lVar14 + 0x30);
                    FUN_ffffff80082d1438(lVar14,lVar19,uVar17);
                  }
                }
              }
            }
LAB_ffffff80082d7c38:
            uVar21 = uVar21 + 1;
            puVar23 = puVar23 + 0x56;
          } while (uVar21 < param_4);
          if (local_a4 == 0) {
            puVar16 = (undefined8 *)(lVar19 + 0x78);
            do {
              puVar15 = puVar16 + 1;
              *puVar16 = 0;
              puVar16 = puVar15;
            } while ((undefined8 *)(lVar19 + 0xb0) != puVar15);
            plVar22 = (long *)(lVar19 + 0x58);
            plVar18 = (long *)*plVar22;
            if (plVar18 != plVar22) {
              do {
                if (*(ulong *)(lVar19 + 0x78) < (ulong)plVar18[7]) {
                  puVar16 = (undefined8 *)(lVar19 + 0xa0);
                  do {
                    puVar15 = puVar16 + -1;
                    puVar16[1] = *puVar16;
                    puVar16 = puVar15;
                  } while ((undefined8 *)(lVar19 + 0x70) != puVar15);
                  *(long *)(lVar19 + 0x78) = plVar18[7];
                }
                plVar18 = (long *)*plVar18;
              } while (plVar18 != plVar22);
            }
          }
          uVar21 = *(uint *)(lVar19 + 0x6c);
          if (*(uint *)(lVar19 + 0x6c) < *(uint *)(lVar19 + 0x68)) {
            uVar21 = *(uint *)(lVar19 + 0x68);
          }
          *(uint *)(lVar19 + 0x6c) = uVar21;
          if (*(code **)(param_1 + 0x130) != (code *)0x0) {
            (**(code **)(param_1 + 0x130))(param_1);
          }
          uVar21 = 0;
          lVar14 = FUN_ffffff80082d3540(lVar1);
          lVar14 = lVar14 + 0x20;
          do {
            while (uVar21 = uVar21 + 1, *(int *)(lVar14 + 0x98) == 0) {
              lVar14 = lVar14 + 0x158;
              if (uVar8 <= uVar21) goto LAB_ffffff80082d7d1c;
            }
            FUN_ffffff80082d16b0(lVar14);
            lVar14 = lVar14 + 0x158;
          } while (uVar21 < uVar8);
LAB_ffffff80082d7d1c:
          for (plVar18 = *(long **)(param_1 + 0x50); (long *)(param_1 + 0x50) != plVar18;
              plVar18 = (long *)*plVar18) {
            (*(code *)plVar18[0xf])(plVar18 + -7);
          }
          iVar7 = FUN_ffffff80082cbac0(*(undefined4 *)(param_1 + 0x20));
          if (iVar7 == 0) {
            (**(code **)(param_1 + 0x148))(param_1,1);
          }
          uVar9 = FUN_ffffff80082e4ec0(param_1);
          plVar18 = *(long **)(lVar19 + 0x58);
          plVar22 = (long *)*plVar18;
          while (bVar6 = plVar18 != (long *)(lVar19 + 0x58), plVar20 = plVar18, plVar18 = plVar22,
                bVar6) {
            while (((ulong)plVar20[7] < *(ulong *)(lVar19 + 0xa8) &&
                   ((plVar20 == (long *)0x0 || puVar11 == (undefined8 *)0x0 ||
                    (iVar7 = FUN_ffffff80082d4a30(uVar8,plVar20,puVar11), iVar7 == 0))))) {
              lVar14 = *plVar20;
              plVar22 = (long *)plVar20[1];
              *(long **)(lVar14 + 8) = plVar22;
              *plVar22 = lVar14;
              *plVar20 = (long)&DAT_dead000000000100;
              plVar20[1] = (long)&DAT_dead000000000200;
              FUN_ffffff80082d8ae0(plVar20);
              bVar6 = plVar18 == (long *)(lVar19 + 0x58);
              *(int *)(lVar19 + 0x68) = *(int *)(lVar19 + 0x68) + -1;
              plVar20 = plVar18;
              plVar18 = (long *)*plVar18;
              if (bVar6) goto LAB_ffffff80082d7e04;
            }
            plVar22 = (long *)*plVar18;
          }
LAB_ffffff80082d7e04:
          FUN_ffffff80082d8ae0(lVar10);
          FUN_ffffff8008151e68(puVar11);
          FUN_ffffff8008681908(0xffffff8008ac1fb0);
          return uVar9;
        }
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_set_rtwb_layer_ffffff80086cca00,0xc10)
        ;
        FUN_ffffff80080fcfec(&DAT_ffffff80087add88,*(undefined4 *)(param_1 + 0x20),(ulong)param_4);
        uVar8 = FUN_ffffff80082cb918(*(undefined4 *)(param_1 + 0x20));
        if ((param_2 != 0 && param_4 != 0) && param_4 <= uVar8) goto LAB_ffffff80082d79ac;
      }
      uVar17 = 0xc14;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_set_rtwb_layer_ffffff80086cca00,uVar17);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}

