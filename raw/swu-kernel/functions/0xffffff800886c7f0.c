// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_ffffff800886c7f0
// address: 0xffffff800886c7f0
// body: available
// range: 0xffffff800886c7f0-0xffffff800886d477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800886c7f0
              (byte *param_1,long param_2,undefined1 *param_3,code *param_4,long param_5,
              long *param_6,code *param_7)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar12;
  byte *pbVar11;
  ushort *puVar13;
  uint *puVar14;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint local_8c;
  byte *local_78;
  byte local_70;
  uint local_6c;
  long local_68;
  int local_5c;
  uint local_58;
  uint local_54;
  byte local_50;
  undefined4 local_4f;
  undefined8 local_4b;
  undefined1 *local_40;
  byte *local_38;
  byte *local_30;
  byte *local_28;
  long local_20;
  uint local_18;
  uint local_14;
  uint local_10;
  code *local_8;
  
  local_78 = param_1;
  local_8 = param_7;
  if ((param_1 == (byte *)0x0) &&
     (local_78 = (byte *)FUN_ffffff80081273f8(0x10000,0x24000c0,4), local_78 == (byte *)0x0)) {
    (*param_7)(s_Could_not_allocate_input_buffer_ffffff80087a5188);
    return -1;
  }
  if (param_3 == (undefined1 *)0x0) {
    local_40 = &LAB_ffffff800886c684;
  }
  else {
    local_40 = param_3;
  }
  local_28 = local_78 + param_2;
  local_30 = local_78;
  lVar20 = 0;
  local_18 = 0;
  local_14 = 0xffffffff;
  local_38 = local_78;
  local_20 = param_2;
  do {
    if (local_28 <= local_38) {
      FUN_ffffff800886c68c(&local_40);
    }
    pbVar12 = local_38 + 1;
    (&local_50)[lVar20] = *local_38;
    lVar20 = lVar20 + 1;
    local_38 = pbVar12;
  } while (lVar20 != 0xd);
  uVar4 = (uint)local_50;
  if (local_50 < 0xe1) {
    uVar16 = 0;
    for (; 8 < (int)uVar4; uVar4 = uVar4 - 9) {
      uVar16 = uVar16 + 1;
    }
    uVar5 = 0;
    for (; 4 < (int)uVar16; uVar16 = uVar16 - 5) {
      uVar5 = uVar5 + 1;
    }
    local_4b = 0;
    pbVar12 = (byte *)((long)&local_4b + 7);
    do {
      pbVar11 = pbVar12 + -1;
      local_4b = (ulong)*pbVar12 | local_4b << 8;
      pbVar12 = pbVar11;
    } while (pbVar11 != (byte *)((long)&local_4f + 3));
    if (local_4f == 0) {
      local_4f = 1;
    }
    lVar20 = param_5;
    if (param_5 == 0) {
      iVar6 = -1;
      uVar21 = (ulong)local_4f;
      if (local_4b < local_4f) {
        uVar21 = local_4b;
      }
      lVar20 = FUN_ffffff8008141790((long)(int)uVar21);
      if (lVar20 == 0) goto LAB_ffffff800886d43c;
    }
    iVar6 = -1;
    uVar7 = (0x300 << (ulong)(uVar4 + uVar16 & 0x1f)) + 0x736;
    lVar8 = FUN_ffffff8008141790(-(ulong)(uVar7 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar7 << 1);
    if (lVar8 != 0) {
      lVar9 = 0;
      do {
        *(undefined2 *)(lVar8 + lVar9 * 2) = 0x400;
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < (int)uVar7);
      iVar6 = 5;
      do {
        if (local_28 <= local_38) {
          FUN_ffffff800886c68c(&local_40);
        }
        iVar6 = iVar6 + -1;
        pbVar12 = local_38 + 1;
        local_18 = (uint)*local_38 | local_18 << 8;
        local_38 = pbVar12;
      } while (iVar6 != 0);
      uVar24 = 1;
      uVar22 = 1;
      uVar7 = 0;
      uVar21 = 0;
      uVar26 = 0;
      local_8c = 1;
      local_6c = 1;
      local_68 = 0;
      do {
        uVar10 = local_68 + uVar21;
        if (local_4b <= uVar10) {
LAB_ffffff800886d3ec:
          if (param_6 != (long *)0x0) {
            *param_6 = (long)local_38 - (long)local_30;
          }
          iVar6 = 0;
          if (param_4 != (code *)0x0) {
            uVar10 = (*param_4)(lVar20,uVar21);
            iVar6 = -(uint)(uVar10 != uVar21);
          }
          goto LAB_ffffff800886d424;
        }
        uVar17 = (1 << (ulong)(uVar5 & 0x1f)) - 1U & (uint)uVar10;
        lVar9 = ((long)(int)uVar17 + (long)(int)(uVar7 << 4)) * 2;
        if (local_14 < 0x1000000) {
          FUN_ffffff800886c6e8(&local_40);
        }
        local_10 = (uint)*(ushort *)(lVar8 + lVar9) * (local_14 >> 0xb);
        iVar6 = (int)uVar21;
        if (local_18 < local_10) {
          local_54 = 1;
          local_70 = (byte)uVar4;
          *(ushort *)(lVar8 + lVar9) =
               *(ushort *)(lVar8 + lVar9) +
               (short)((int)(0x800 - (uint)*(ushort *)(lVar8 + lVar9)) >> 5);
          lVar9 = lVar8 + ((((long)((1 << (ulong)(uVar16 & 0x1f)) + -1) & uVar10) <<
                           ((ulong)local_70 & 0x3f)) + (long)((int)uVar26 >> (8 - uVar4 & 0x1f))) *
                          0x600 + 0xe6c;
          local_14 = local_10;
          if ((int)uVar7 < 7) {
LAB_ffffff800886cbac:
            while ((int)local_54 < 0x100) {
              FUN_ffffff800886c73c(&local_40,lVar9 + (long)(int)local_54 * 2,&local_54);
            }
            if (3 < (int)uVar7) goto LAB_ffffff800886cbd4;
            uVar7 = 0;
          }
          else {
            uVar26 = iVar6 - uVar22;
            if (param_4 == (code *)0x0) {
              for (uVar26 = uVar22; local_4f < uVar26; uVar26 = uVar26 - local_4f) {
              }
              uVar26 = (uint)*(byte *)(lVar20 + (int)(iVar6 - uVar26));
            }
            else {
              for (; local_4f <= uVar26; uVar26 = uVar26 + local_4f) {
              }
              uVar26 = (uint)*(byte *)(lVar20 + (ulong)uVar26);
            }
            do {
              uVar26 = uVar26 << 1;
              uVar17 = uVar26 & 0x100;
              iVar6 = FUN_ffffff800886c73c
                                (&local_40,
                                 lVar9 + ((long)(int)local_54 + 0x100 + (long)(int)uVar17) * 2,
                                 &local_54);
              if (iVar6 == 0) {
                if (uVar17 != 0) goto LAB_ffffff800886cbac;
              }
              else if (uVar17 == 0) goto LAB_ffffff800886cbac;
            } while ((int)local_54 < 0x100);
LAB_ffffff800886cbd4:
            if ((int)uVar7 < 10) {
              uVar7 = uVar7 - 3;
            }
            else {
              uVar7 = uVar7 - 6;
            }
          }
          uVar26 = local_54 & 0xff;
          *(char *)(lVar20 + uVar21) = (char)local_54;
          uVar21 = uVar21 + 1;
          if ((param_4 != (code *)0x0) && (uVar21 == local_4f)) {
            local_68 = local_68 + uVar21;
            uVar10 = (*param_4)(lVar20,uVar21);
            bVar3 = uVar21 != uVar10;
            uVar21 = 0;
            if (bVar3) goto LAB_ffffff800886cc34;
          }
        }
        else {
          local_14 = local_14 - local_10;
          local_18 = local_18 - local_10;
          lVar23 = ((long)(int)uVar7 + 0xc0) * 2;
          *(ushort *)(lVar8 + lVar9) =
               *(ushort *)(lVar8 + lVar9) - (*(ushort *)(lVar8 + lVar9) >> 5);
          if (local_14 < 0x1000000) {
            FUN_ffffff800886c6e8(&local_40);
          }
          local_10 = (uint)*(ushort *)(lVar8 + lVar23) * (local_14 >> 0xb);
          uVar25 = uVar22;
          if (local_18 < local_10) {
            bVar3 = (int)uVar7 < 7;
            uVar7 = 3;
            if (bVar3) {
              uVar7 = 0;
            }
            puVar13 = (ushort *)(lVar8 + 0x664);
            *(ushort *)(lVar8 + lVar23) =
                 *(ushort *)(lVar8 + lVar23) +
                 (short)((int)(0x800 - (uint)*(ushort *)(lVar8 + lVar23)) >> 5);
            uVar19 = local_6c;
            local_8c = uVar24;
            local_6c = uVar22;
            local_14 = local_10;
LAB_ffffff800886cfc8:
            uVar24 = uVar19;
            if (local_14 < 0x1000000) {
              FUN_ffffff800886c6e8(&local_40);
            }
            local_10 = (uint)*puVar13 * (local_14 >> 0xb);
            if (local_18 < local_10) {
              uVar22 = 3;
              iVar6 = 0;
              *puVar13 = *puVar13 + (short)((int)(0x800 - (uint)*puVar13) >> 5);
              puVar15 = puVar13 + (long)(int)(uVar17 << 3) + 2;
              local_14 = local_10;
            }
            else {
              local_14 = local_14 - local_10;
              local_18 = local_18 - local_10;
              *puVar13 = *puVar13 - (*puVar13 >> 5);
              if (local_14 < 0x1000000) {
                FUN_ffffff800886c6e8(&local_40);
              }
              local_10 = (uint)puVar13[1] * (local_14 >> 0xb);
              if (local_18 < local_10) {
                uVar22 = 3;
                iVar6 = 8;
                puVar13[1] = puVar13[1] + (short)((int)(0x800 - (uint)puVar13[1]) >> 5);
                puVar15 = puVar13 + (long)(int)(uVar17 << 3) + 0x82;
                local_14 = local_10;
              }
              else {
                local_14 = local_14 - local_10;
                local_18 = local_18 - local_10;
                puVar15 = puVar13 + 0x102;
                uVar22 = 8;
                iVar6 = 0x10;
                puVar13[1] = puVar13[1] - (puVar13[1] >> 5);
              }
            }
            local_5c = 1;
            uVar17 = uVar22;
            while (uVar17 = uVar17 - 1, uVar17 != 0xffffffff) {
              FUN_ffffff800886c73c(&local_40,puVar15 + local_5c,&local_5c);
            }
            local_5c = (local_5c - (1 << (ulong)uVar22)) + iVar6;
            uVar22 = uVar25;
            if (uVar7 < 4) {
              iVar6 = local_5c;
              if (3 < local_5c) {
                iVar6 = 3;
              }
              uVar7 = uVar7 + 7;
              iVar18 = 7;
              local_58 = 1;
              while( true ) {
                iVar18 = iVar18 + -1;
                puVar14 = &local_58;
                if (iVar18 == 0) break;
                FUN_ffffff800886c73c
                          (&local_40,
                           lVar8 + ((long)(iVar6 << 6) + 0x1b0) * 2 + (long)(int)local_58 * 2);
              }
              uVar22 = local_58 - 0x40;
              local_58 = uVar22;
              if (3 < (int)uVar22) {
                uVar25 = ((int)uVar22 >> 1) - 1;
                uVar17 = uVar22 & 1 | 2;
                if ((int)uVar22 < 0xe) {
                  uVar17 = uVar17 << (ulong)(uVar25 & 0x1f);
                  lVar9 = lVar8 + ((0x2b0 - (long)(int)uVar22) + (ulong)uVar17) * 2 + -2;
                }
                else {
                  iVar6 = ((int)uVar22 >> 1) + -5;
                  while (iVar6 != 0) {
                    iVar6 = iVar6 + -1;
                    if (local_14 < 0x1000000) {
                      FUN_ffffff800886c6e8(&local_40,uVar22,puVar14);
                    }
                    uVar25 = local_18;
                    local_14 = local_14 >> 1;
                    uVar22 = local_18 - local_14;
                    if (local_14 <= local_18) {
                      local_18 = uVar22;
                    }
                    puVar14 = (uint *)(ulong)(local_14 <= uVar25);
                    uVar17 = (uint)(local_14 <= uVar25) | uVar17 << 1;
                  }
                  lVar9 = lVar8 + 0x644;
                  uVar17 = uVar17 << 4;
                  uVar25 = 4;
                }
                uVar19 = 1;
                local_54 = 1;
                uVar22 = uVar17;
                while (uVar25 = uVar25 - 1, uVar25 != 0xffffffff) {
                  iVar6 = FUN_ffffff800886c73c(&local_40,lVar9 + (long)(int)local_54 * 2,&local_54);
                  uVar17 = uVar22 | uVar19;
                  uVar19 = uVar19 << 1;
                  if (iVar6 == 0) {
                    uVar17 = uVar22;
                  }
                  uVar22 = uVar17;
                }
              }
              uVar22 = uVar22 + 1;
              if (uVar22 == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = -1;
                if ((uVar22 <= local_4f) && (uVar22 <= uVar10)) goto LAB_ffffff800886d334;
              }
            }
            else {
LAB_ffffff800886d334:
              iVar6 = local_5c + 2;
              local_5c = iVar6;
              do {
                uVar26 = (int)uVar21 - uVar22;
                if (param_4 == (code *)0x0) {
                  for (uVar26 = uVar22; local_4f < uVar26; uVar26 = uVar26 - local_4f) {
                  }
                  bVar2 = *(byte *)(lVar20 + (int)((int)uVar21 - uVar26));
                }
                else {
                  for (; local_4f <= uVar26; uVar26 = uVar26 + local_4f) {
                  }
                  bVar2 = *(byte *)(lVar20 + (ulong)uVar26);
                }
                uVar26 = (uint)bVar2;
                *(byte *)(lVar20 + uVar21) = bVar2;
                uVar21 = uVar21 + 1;
                if ((param_4 != (code *)0x0) && (uVar21 == local_4f)) {
                  local_68 = local_68 + uVar21;
                  uVar10 = (*param_4)(lVar20,uVar21);
                  if (uVar10 != uVar21) goto LAB_ffffff800886cc34;
                  uVar21 = 0;
                }
                iVar6 = iVar6 + -1;
                if (iVar6 == 0) {
                  goto LAB_ffffff800886d3d0;
                }
              } while (uVar21 < local_4b);
            }
LAB_ffffff800886d3cc:
            if (iVar6 != 0) {
LAB_ffffff800886cc34:
              iVar6 = -1;
              (*param_7)(s_LZMA_data_is_corrupt_ffffff80087a5410);
              goto LAB_ffffff800886d424;
            }
          }
          else {
            local_14 = local_14 - local_10;
            local_18 = local_18 - local_10;
            lVar1 = lVar23 + 0x18;
            *(ushort *)(lVar8 + lVar23) =
                 *(ushort *)(lVar8 + lVar23) - (*(ushort *)(lVar8 + lVar23) >> 5);
            if (local_14 < 0x1000000) {
              FUN_ffffff800886c6e8(&local_40);
            }
            local_10 = (uint)*(ushort *)(lVar8 + lVar1) * (local_14 >> 0xb);
            if (local_10 <= local_18) {
              local_14 = local_14 - local_10;
              local_18 = local_18 - local_10;
              lVar9 = lVar23 + 0x30;
              *(ushort *)(lVar8 + lVar1) =
                   *(ushort *)(lVar8 + lVar1) - (*(ushort *)(lVar8 + lVar1) >> 5);
              if (local_14 < 0x1000000) {
                FUN_ffffff800886c6e8(&local_40);
              }
              local_10 = (uint)*(ushort *)(lVar8 + lVar9) * (local_14 >> 0xb);
              if (local_18 < local_10) {
                *(ushort *)(lVar8 + lVar9) =
                     *(ushort *)(lVar8 + lVar9) +
                     (short)((int)(0x800 - (uint)*(ushort *)(lVar8 + lVar9)) >> 5);
                uVar25 = local_6c;
                local_6c = uVar24;
                local_14 = local_10;
              }
              else {
                local_14 = local_14 - local_10;
                local_18 = local_18 - local_10;
                lVar23 = lVar23 + 0x48;
                *(ushort *)(lVar8 + lVar9) =
                     *(ushort *)(lVar8 + lVar9) - (*(ushort *)(lVar8 + lVar9) >> 5);
                if (local_14 < 0x1000000) {
                  FUN_ffffff800886c6e8(&local_40);
                }
                local_10 = (uint)*(ushort *)(lVar8 + lVar23) * (local_14 >> 0xb);
                if (local_18 < local_10) {
                  *(ushort *)(lVar8 + lVar23) =
                       *(ushort *)(lVar8 + lVar23) +
                       (short)((int)(0x800 - (uint)*(ushort *)(lVar8 + lVar23)) >> 5);
                  uVar25 = uVar24;
                  local_14 = local_10;
                }
                else {
                  local_14 = local_14 - local_10;
                  local_18 = local_18 - local_10;
                  *(ushort *)(lVar8 + lVar23) =
                       *(ushort *)(lVar8 + lVar23) - (*(ushort *)(lVar8 + lVar23) >> 5);
                  uVar25 = local_8c;
                  local_8c = uVar24;
                }
              }
LAB_ffffff800886cfa4:
              puVar13 = (ushort *)(lVar8 + 0xa68);
              bVar3 = (int)uVar7 < 7;
              uVar7 = 0xb;
              if (bVar3) {
                uVar7 = 8;
              }
              uVar19 = local_6c;
              local_6c = uVar22;
              goto LAB_ffffff800886cfc8;
            }
            lVar9 = lVar9 + 0x1e0;
            *(ushort *)(lVar8 + lVar1) =
                 *(ushort *)(lVar8 + lVar1) +
                 (short)((int)(0x800 - (uint)*(ushort *)(lVar8 + lVar1)) >> 5);
            local_14 = local_10;
            if (local_10 < 0x1000000) {
              FUN_ffffff800886c6e8(&local_40);
            }
            local_10 = (uint)*(ushort *)(lVar8 + lVar9) * (local_14 >> 0xb);
            if (local_10 <= local_18) {
              local_18 = local_18 - local_10;
              *(ushort *)(lVar8 + lVar9) =
                   *(ushort *)(lVar8 + lVar9) - (*(ushort *)(lVar8 + lVar9) >> 5);
              uVar22 = local_6c;
              local_6c = uVar24;
              local_14 = local_14 - local_10;
              goto LAB_ffffff800886cfa4;
            }
            *(ushort *)(lVar8 + lVar9) =
                 *(ushort *)(lVar8 + lVar9) +
                 (short)((int)(0x800 - (uint)*(ushort *)(lVar8 + lVar9)) >> 5);
            bVar3 = (int)uVar7 < 7;
            uVar7 = 0xb;
            if (bVar3) {
              uVar7 = 9;
            }
            uVar26 = iVar6 - uVar22;
            if (param_4 == (code *)0x0) {
              for (uVar26 = uVar22; local_4f < uVar26; uVar26 = uVar26 - local_4f) {
              }
              bVar2 = *(byte *)(lVar20 + (int)(iVar6 - uVar26));
            }
            else {
              for (; local_4f <= uVar26; uVar26 = uVar26 + local_4f) {
              }
              bVar2 = *(byte *)(lVar20 + (ulong)uVar26);
            }
            uVar26 = (uint)bVar2;
            *(byte *)(lVar20 + uVar21) = bVar2;
            uVar21 = uVar21 + 1;
            local_14 = local_10;
            if ((param_4 != (code *)0x0) && (uVar21 == local_4f)) {
              local_68 = local_68 + uVar21;
              uVar10 = (*param_4)(lVar20,uVar21);
              iVar6 = -(uint)(uVar21 != uVar10);
              uVar21 = 0;
              goto LAB_ffffff800886d3cc;
            }
          }
LAB_ffffff800886d3d0:
          if (uVar22 == 0) goto LAB_ffffff800886d3ec;
        }
      } while (0 < local_20);
      iVar6 = -1;
LAB_ffffff800886d424:
      FUN_ffffff8008140e08(lVar8);
    }
    if (param_5 == 0) {
      FUN_ffffff8008140e08(lVar20);
    }
  }
  else {
    iVar6 = -1;
    (*param_7)(s_bad_header_ffffff80087a5400);
  }
LAB_ffffff800886d43c:
  if (param_1 == (byte *)0x0) {
    FUN_ffffff8008151e68(local_78);
  }
  return iVar6;
}

