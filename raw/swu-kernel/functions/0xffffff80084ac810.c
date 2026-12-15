// 功能：功能未能确认；根据 *(int *)(plVar12 + -3) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80084ac810
// address: 0xffffff80084ac810
// body: available
// range: 0xffffff80084ac810-0xffffff80084accab inclusive
// range: 0xffffff80084accb0-0xffffff80084ace13 inclusive
// range: 0xffffff80084ace18-0xffffff80084ace3b inclusive
// range: 0xffffff80084ace40-0xffffff80084ace5f inclusive
// range: 0xffffff80084acef0-0xffffff80084acf0f inclusive
// range: 0xffffff80084ad0d8-0xffffff80084ad187 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084ac810(long param_1,undefined4 param_2)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  uint uVar14;
  undefined8 *****pppppuVar15;
  uint *puVar16;
  long local_48;
  undefined8 *****local_38;
  undefined8 *****pppppuStack_30;
  undefined8 *****local_28;
  undefined8 *****pppppuStack_20;
  undefined8 *****local_18;
  undefined8 *****pppppuStack_10;
  byte local_8;
  
  FUN_ffffff8008014090();
  local_8 = local_8 & 0xfe;
  lVar1 = param_1 + 0x1f8;
  for (plVar5 = *(long **)(param_1 + 0x1f8); (long *)lVar1 != plVar5; plVar5 = (long *)*plVar5) {
    if (((*(byte *)((long)plVar5 + -0x2c) & 1) == 0) &&
       ((1 < *(int *)(*(long *)(plVar5[-2] + 0x20) + 0x804) - 0x300U ||
        ((*(byte *)((long)plVar5 + -0x2c) >> 1 & 1) == 0)))) {
      *(undefined4 *)(plVar5 + -1) = 1;
    }
    else {
      *(undefined4 *)(plVar5 + -1) = 0;
    }
  }
  plVar5 = (long *)(param_1 + 0x1d8);
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0;
  plVar12 = *(long **)(param_1 + 0x1d8);
  local_38 = &local_38;
  pppppuStack_30 = &local_38;
  local_28 = &local_28;
  pppppuStack_20 = &local_28;
  local_18 = &local_18;
  pppppuStack_10 = &local_18;
  if (plVar5 == *(long **)(param_1 + 0x1d8)) {
    plVar12 = *(long **)(param_1 + 0x208);
    if ((long *)(param_1 + 0x208) != plVar12) goto LAB_ffffff80084ac90c;
  }
  else {
    do {
      plVar10 = (long *)*plVar12;
      *(byte *)((long)plVar12 + 0x4c) =
           *(byte *)((long)plVar12 + 0x4c) & 0x3f | (*(byte *)((long)plVar12 + 0x4c) & 1) << 6;
      plVar12 = plVar10;
    } while (plVar5 != plVar10);
    plVar12 = *(long **)(param_1 + 0x208);
    if ((long *)(param_1 + 0x208) != plVar12) {
LAB_ffffff80084ac90c:
      local_48 = param_1 + 0x208;
      do {
        plVar10 = plVar12 + -0x24;
        if ((int)*plVar10 == 0x11) {
LAB_ffffff80084aca0c:
          FUN_ffffff80084aac18(plVar10,&local_28,0);
        }
        else {
          if ((int)*plVar10 != 0x12) {
            bVar2 = *(byte *)((long)plVar12 + -0xbc);
            if ((char)bVar2 < '\0') {
              bVar3 = bVar2 >> 6 & 1;
            }
            else {
              if ((bVar2 >> 4 & 1) == 0) {
                bVar3 = (*(code *)plVar12[-0x16])(plVar10);
                bVar3 = bVar3 & 1;
                *(byte *)((long)plVar12 + -0xbc) =
                     *(byte *)((long)plVar12 + -0xbc) & 0x80 |
                     *(byte *)((long)plVar12 + -0xbc) & 0x3f | bVar3 << 6;
              }
              else {
                bVar3 = 1;
                *(byte *)((long)plVar12 + -0xbc) = bVar2 | 0x40;
              }
              *(byte *)((long)plVar12 + -0xbc) = *(byte *)((long)plVar12 + -0xbc) | 0x80;
            }
            if ((*(byte *)((long)plVar12 + -0xbc) & 1) == bVar3) goto LAB_ffffff80084aca1c;
            for (plVar6 = (long *)plVar12[-6]; plVar12 + -6 != plVar6; plVar6 = (long *)*plVar6) {
              if ((((*(byte *)(plVar6 + -4) & 1) != 0) &&
                  (lVar11 = plVar6[-6], (*(byte *)(lVar11 + 100) & 1) != bVar3)) &&
                 (lVar7 = lVar11 + 0x120, lVar7 == *(long *)(lVar11 + 0x120))) {
                lVar9 = *(long *)(*(long *)(lVar11 + 0x28) + 0x20);
                plVar13 = *(long **)(lVar9 + 0x210);
                *(long *)(lVar9 + 0x210) = lVar7;
                *(long *)(lVar11 + 0x120) = lVar9 + 0x208;
                *(long **)(lVar11 + 0x128) = plVar13;
                *plVar13 = lVar7;
              }
            }
            if ((*(byte *)((long)plVar12 + -0xbb) & 1) == 0) {
              for (plVar6 = (long *)plVar12[-8]; plVar12 + -8 != plVar6; plVar6 = (long *)*plVar6) {
                if ((((*(byte *)(plVar6 + -2) & 1) != 0) &&
                    (lVar11 = plVar6[-3], (*(byte *)(lVar11 + 100) & 1) != bVar3)) &&
                   (lVar7 = lVar11 + 0x120, lVar7 == *(long *)(lVar11 + 0x120))) {
                  lVar9 = *(long *)(*(long *)(lVar11 + 0x28) + 0x20);
                  plVar13 = *(long **)(lVar9 + 0x210);
                  *(long *)(lVar9 + 0x210) = lVar7;
                  *(long *)(lVar11 + 0x120) = lVar9 + 0x208;
                  *(long **)(lVar11 + 0x128) = plVar13;
                  *plVar13 = lVar7;
                }
              }
            }
            if (bVar3 == 0) goto LAB_ffffff80084aca0c;
          }
          FUN_ffffff80084aac18(plVar10,&local_38,1);
        }
LAB_ffffff80084aca1c:
        plVar12 = (long *)*plVar12;
      } while ((long *)local_48 != plVar12);
    }
    for (plVar12 = *(long **)(param_1 + 0x1d8); plVar5 != plVar12; plVar12 = (long *)*plVar12) {
      if (1 < *(int *)(plVar12 + -3) - 0x11U) {
        lVar11 = plVar12[0x21];
        plVar10 = (long *)plVar12[0x22];
        *(long **)(lVar11 + 8) = plVar10;
        *plVar10 = lVar11;
        plVar12[0x21] = (long)(plVar12 + 0x21);
        plVar12[0x22] = (long)(plVar12 + 0x21);
      }
      if ((*(byte *)((long)plVar12 + 0x4c) >> 6 & 1) != 0) {
        lVar11 = plVar12[2];
        switch(*(int *)(plVar12 + -3)) {
        case 10:
        case 0x13:
        case 0x14:
        case 0x15:
          if (*(int *)(lVar11 + 0x28) == 0) {
            *(undefined4 *)(lVar11 + 0x28) = 1;
          }
          break;
        default:
          *(undefined4 *)(lVar11 + 0x28) = 3;
          break;
        case 0x10:
        case 0x18:
          break;
        }
      }
    }
  }
  uVar8 = 0;
  lVar7 = *(long *)(param_1 + 0x1f8) + -0x30;
  lVar11 = lVar7;
  if (lVar1 != *(long *)(param_1 + 0x1f8)) {
    do {
      plVar5 = (long *)(lVar11 + 0x30);
      if (uVar8 < *(uint *)(lVar11 + 0x28)) {
        uVar8 = *(uint *)(lVar11 + 0x28);
      }
      lVar11 = *plVar5 + -0x30;
    } while (lVar1 != *plVar5);
    do {
      if (((*(byte *)(lVar7 + 4) & 1) == 0) &&
         ((1 < *(int *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x804) - 0x300U ||
          ((*(byte *)(lVar7 + 4) >> 1 & 1) == 0)))) {
        *(uint *)(lVar7 + 0x28) = uVar8;
      }
      plVar5 = (long *)(lVar7 + 0x30);
      lVar7 = *plVar5 + -0x30;
    } while (lVar1 != *plVar5);
  }
  lVar11 = param_1 + 0x228;
  FUN_ffffff80084ab068(lVar11,0);
  for (plVar5 = *(long **)(param_1 + 0x1f8); (long *)lVar1 != plVar5; plVar5 = (long *)*plVar5) {
    if ((long *)lVar11 != plVar5 + -6) {
      FUN_ffffff8008046d60(FUN_ffffff80084ab068,plVar5 + -6,&local_18);
    }
  }
  FUN_ffffff8008046f58(&local_18);
  for (pppppuVar15 = local_28; &local_28 != (undefined8 ******)pppppuVar15;
      pppppuVar15 = (undefined8 *****)*pppppuVar15) {
    FUN_ffffff80084ab4f0(param_1 + 0x2b8,pppppuVar15 + -0x22,0x80);
  }
  for (pppppuVar15 = local_38; &local_38 != (undefined8 ******)pppppuVar15;
      pppppuVar15 = (undefined8 *****)*pppppuVar15) {
    FUN_ffffff80084ab4f0(param_1 + 0x2b8,pppppuVar15 + -0x22,0x40);
  }
  FUN_ffffff80084ab9c8(param_1,&local_28,param_2,0);
  plVar5 = *(long **)(param_1 + 0x2a0);
  if (plVar5 == (long *)0x0) goto LAB_ffffff80084accf8;
  lVar7 = *(long *)(*(long *)(*plVar5 + 0x80) + 8);
  if ((lVar7 != 0) && ((*(byte *)(lVar7 + 100) & 1) == 0)) goto LAB_ffffff80084accf8;
  puVar16 = *(uint **)(*(long *)(*plVar5 + 0x80) + 0x20);
  uVar8 = *puVar16;
  if (uVar8 == 0) goto LAB_ffffff80084accf8;
  uVar14 = 0;
  do {
    while( true ) {
      lVar7 = *(long *)(puVar16 + (ulong)uVar14 * 2 + 2);
      if ((*(code **)(lVar7 + 0x80) == (code *)0x0) || ((*(ushort *)(lVar7 + 0x78) >> 4 & 1) == 0))
      break;
      iVar4 = (**(code **)(lVar7 + 0x80))(lVar7,*plVar5,0x10);
      if (iVar4 == 0) {
        uVar8 = *puVar16;
      }
      else {
        FUN_ffffff8008371618
                  (*(undefined8 *)(*(long *)(lVar7 + 0x28) + 0x10),
                   s_ASoC___s_DAPM_pre_event_failed____ffffff80087dfdb0,*(undefined8 *)(lVar7 + 8),
                   iVar4);
        uVar8 = *puVar16;
      }
      uVar14 = uVar14 + 1;
      if (uVar8 <= uVar14) goto LAB_ffffff80084acc70;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 < uVar8);
LAB_ffffff80084acc70:
  if (lVar7 == 0) goto LAB_ffffff80084accf8;
  lVar9 = *(long *)(lVar7 + 0x28);
  if (*(long *)(lVar9 + 0x18) == 0) {
    iVar4 = -5;
LAB_ffffff80084ad14c:
    FUN_ffffff8008371618
              (*(undefined8 *)(lVar9 + 0x10),s_ASoC___s_DAPM_update_failed___d_ffffff80087dfdd8,
               *(undefined8 *)(lVar7 + 8),iVar4);
  }
  else {
    iVar4 = FUN_ffffff80084b5918
                      (*(long *)(lVar9 + 0x18),(int)plVar5[1],*(undefined4 *)((long)plVar5 + 0xc),
                       (int)plVar5[2]);
    if (iVar4 < 0) {
      lVar9 = *(long *)(lVar7 + 0x28);
      goto LAB_ffffff80084ad14c;
    }
  }
  uVar8 = *puVar16;
  if (uVar8 != 0) {
    uVar14 = 0;
    do {
      while( true ) {
        lVar7 = *(long *)(puVar16 + (ulong)uVar14 * 2 + 2);
        if ((*(code **)(lVar7 + 0x80) == (code *)0x0) || ((*(ushort *)(lVar7 + 0x78) >> 5 & 1) == 0)
           ) break;
        iVar4 = (**(code **)(lVar7 + 0x80))(lVar7,*plVar5,0x20);
        if (iVar4 == 0) {
          uVar8 = *puVar16;
        }
        else {
          FUN_ffffff8008371618
                    (*(undefined8 *)(*(long *)(lVar7 + 0x28) + 0x10),
                     s_ASoC___s_DAPM_post_event_failed__ffffff80087dfe00,*(undefined8 *)(lVar7 + 8),
                     iVar4);
          uVar8 = *puVar16;
        }
        uVar14 = uVar14 + 1;
        if (uVar8 <= uVar14) goto LAB_ffffff80084accf8;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar8);
  }
LAB_ffffff80084accf8:
  FUN_ffffff80084ab9c8(param_1,&local_38,param_2,1);
  for (plVar5 = *(long **)(param_1 + 0x1f8); (long *)lVar1 != plVar5; plVar5 = (long *)*plVar5) {
    if ((long *)lVar11 != plVar5 + -6) {
      FUN_ffffff8008046d60(FUN_ffffff80084a93e0,plVar5 + -6,&local_18);
    }
  }
  FUN_ffffff8008046f58(&local_18);
  FUN_ffffff80084a93e0(lVar11,0);
  for (plVar5 = *(long **)(param_1 + 0x1f8); (long *)lVar1 != plVar5; plVar5 = (long *)*plVar5) {
    if ((code *)plVar5[2] != (code *)0x0) {
      (*(code *)plVar5[2])(plVar5 + -6,param_2);
    }
  }
  FUN_ffffff80084a94e0
            (*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x2b8),
             s_DAPM_sequencing_finished__waitin_ffffff80087dfe28);
  if (*(int *)(param_1 + 0x2b8) != 0) {
    FUN_ffffff80084ab7c8();
  }
  return 0;
}

