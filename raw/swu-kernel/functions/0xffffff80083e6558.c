// 功能：功能未能确认；根据 iVar11 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083e6558
// address: 0xffffff80083e6558
// body: available
// range: 0xffffff80083e6558-0xffffff80083e66ab inclusive
// range: 0xffffff80083e66b0-0xffffff80083e6773 inclusive
// range: 0xffffff80083e6778-0xffffff80083e682b inclusive
// range: 0xffffff80083e6830-0xffffff80083e6903 inclusive
// range: 0xffffff80083e6908-0xffffff80083e6a83 inclusive
// range: 0xffffff80083e6a88-0xffffff80083e6abb inclusive
// range: 0xffffff80083e6ac0-0xffffff80083e6c73 inclusive
// range: 0xffffff80083e6c78-0xffffff80083e6c9b inclusive
// range: 0xffffff80083e6ca0-0xffffff80083e6cc3 inclusive
// range: 0xffffff80083e6cc8-0xffffff80083e6d5b inclusive
// range: 0xffffff80083e6d60-0xffffff80083e6dab inclusive
// range: 0xffffff80083e6db0-0xffffff80083e6df3 inclusive
// range: 0xffffff80083e6df8-0xffffff80083e6ee3 inclusive
// range: 0xffffff80083e6ee8-0xffffff80083e70e3 inclusive
// range: 0xffffff80083e70e8-0xffffff80083e7123 inclusive
// range: 0xffffff80083e7128-0xffffff80083e722b inclusive
// range: 0xffffff80083e7230-0xffffff80083e73ab inclusive
// range: 0xffffff80083e73b0-0xffffff80083e741b inclusive
// range: 0xffffff80083e7420-0xffffff80083e745b inclusive
// range: 0xffffff80083e7460-0xffffff80083e77bb inclusive
// range: 0xffffff80083e77c0-0xffffff80083e7893 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083e6558(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ulong uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  long lVar14;
  long *plVar15;
  undefined8 *puVar16;
  int *piVar17;
  long *plVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  undefined4 *puVar24;
  uint *puVar25;
  int local_14;
  ulong local_8;
  
  FUN_ffffff8008014090();
  puVar13 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xc0);
  if (puVar13 == (undefined8 *)0x0) {
    return -0xc;
  }
  plVar1 = puVar13 + 1;
  puVar20 = puVar13 + 3;
  puVar13[1] = plVar1;
  puVar2 = puVar13 + 5;
  puVar3 = puVar13 + 7;
  puVar13[2] = plVar1;
  puVar13[3] = puVar20;
  plVar18 = puVar13 + 9;
  puVar13[4] = puVar20;
  puVar13[5] = puVar2;
  puVar13[6] = puVar2;
  puVar13[7] = puVar3;
  puVar13[8] = puVar3;
  puVar13[9] = plVar18;
  puVar13[10] = plVar18;
  *puVar13 = 0;
  lVar14 = FUN_ffffff8008127c68(s_ubi_aeb_slab_cache_ffffff80087c78f8,0x38,0,0,0);
  puVar13[0x15] = lVar14;
  if (lVar14 == 0) {
    FUN_ffffff8008151e68(puVar13);
    return -0xc;
  }
  lVar14 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x1248),0x24080c0);
  puVar13[0x16] = lVar14;
  if (lVar14 == 0) {
    iVar10 = -0xc;
    goto LAB_ffffff80083e674c;
  }
  plVar15 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x10);
  if (plVar15 == (long *)0x0) {
LAB_ffffff80083e6d28:
    iVar10 = -0xc;
    puVar13[0x17] = 0;
  }
  else {
    lVar14 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x124c),0x24000c0);
    if (lVar14 == 0) {
      FUN_ffffff8008151e68(plVar15);
      goto LAB_ffffff80083e6d28;
    }
    FUN_ffffff8008270600(lVar14,0,(long)*(int *)(param_1 + 0x124c));
    iVar10 = *(int *)(param_1 + 0x1218);
    lVar21 = lVar14 + *(int *)(param_1 + 0x1258);
    puVar13[0x17] = plVar15;
    *plVar15 = lVar21;
    plVar15[1] = lVar14;
    if (iVar10 < 1) {
LAB_ffffff80083e6870:
      FUN_ffffff80083e7ad0(param_1,s_scanning_is_finished_ffffff80087c7910);
      uVar4 = *(uint *)(puVar13 + 0x14);
      if (uVar4 != 0) {
        uVar5 = 0;
        if ((ulong)uVar4 != 0) {
          uVar5 = (undefined4)((ulong)puVar13[0x13] / (ulong)uVar4);
        }
        *(undefined4 *)(puVar13 + 0x12) = uVar5;
      }
      iVar23 = (*(int *)(param_1 + 0x1218) - *(int *)((long)puVar13 + 100)) -
               *(int *)(puVar13 + 0xc);
      iVar10 = iVar23 / 0x14;
      if (iVar10 == 0) {
        iVar10 = 8;
      }
      if (*(int *)(puVar13 + 0xb) != 0) {
        FUN_ffffff80083e7c88(param_1,s__d_PEBs_are_corrupted_and_preser_ffffff80087c7c30);
        FUN_ffffff80080fcfec(&DAT_ffffff80087c7c58);
        for (plVar18 = (long *)puVar13[1]; plVar1 != plVar18; plVar18 = (long *)*plVar18) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087c7c70,*(undefined4 *)((long)plVar18 + -0x1c));
        }
        FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
        if (iVar10 <= *(int *)(puVar13 + 0xb)) {
          iVar10 = -0x16;
          FUN_ffffff80083e7c88(param_1,s_too_many_corrupted_PEBs__refusin_ffffff80087c7c78);
          goto LAB_ffffff80083e672c;
        }
      }
      if (iVar23 == *(int *)(puVar13 + 0xd) + *(int *)((long)puVar13 + 0x5c)) {
        if (2 < *(int *)(puVar13 + 0xd)) {
          iVar10 = -0x16;
          FUN_ffffff80083e7c88(param_1,s_MTD_device_is_not_UBI_formatted_a_ffffff80087c7cc0);
          goto LAB_ffffff80083e672c;
        }
        *(undefined4 *)((long)puVar13 + 0x74) = 1;
        FUN_ffffff80083e7ad0(param_1,s_empty_MTD_device_detected_ffffff80087c7ca0);
        FUN_ffffff80083592f0(param_1 + 0x740,4);
        lVar14 = FUN_ffffff8008277c00(puVar13);
        if (lVar14 != 0) goto LAB_ffffff80083e6c8c;
      }
      else {
        for (lVar14 = FUN_ffffff8008277c00(puVar13); lVar14 != 0;
            lVar14 = FUN_ffffff8008277dd0(lVar14)) {
LAB_ffffff80083e6c8c:
          lVar21 = FUN_ffffff8008277c00(lVar14 + 0x18);
          while (lVar21 != 0) {
            if (*(int *)(lVar21 + -0x20) == -1) {
              *(int *)(lVar21 + -0x20) = *(int *)(puVar13 + 0x12);
            }
            lVar21 = FUN_ffffff8008277dd0();
          }
        }
      }
      puVar16 = (undefined8 *)puVar13[3];
      while (puVar20 != puVar16) {
        while (piVar17 = (int *)(puVar16 + -4), *piVar17 == -1) {
          *piVar17 = *(int *)(puVar13 + 0x12);
          puVar16 = *(undefined8 **)(piVar17 + 8);
          if (puVar20 == puVar16) goto LAB_ffffff80083e693c;
        }
        puVar16 = *(undefined8 **)(piVar17 + 8);
      }
LAB_ffffff80083e693c:
      for (plVar18 = (long *)puVar13[1]; plVar1 != plVar18; plVar18 = (long *)plVar18[4]) {
        while (plVar18 = plVar18 + -4, (int)*plVar18 == -1) {
          *(int *)plVar18 = *(int *)(puVar13 + 0x12);
          plVar18 = (long *)plVar18[4];
          if (plVar1 == plVar18) goto LAB_ffffff80083e6984;
        }
      }
LAB_ffffff80083e6984:
      puVar16 = (undefined8 *)puVar13[5];
      while (puVar2 != puVar16) {
        while (piVar17 = (int *)(puVar16 + -4), *piVar17 == -1) {
          *piVar17 = *(int *)(puVar13 + 0x12);
          puVar16 = *(undefined8 **)(piVar17 + 8);
          if (puVar2 == puVar16) goto LAB_ffffff80083e69cc;
        }
        puVar16 = *(undefined8 **)(piVar17 + 8);
      }
LAB_ffffff80083e69cc:
      plVar18 = (long *)puVar13[0x17];
      if ((*(byte *)(param_1 + 0x12c8) & 1) == 0) {
LAB_ffffff80083e69e4:
        if (plVar18 != (long *)0x0) {
          FUN_ffffff8008151e68(plVar18[1]);
          FUN_ffffff8008151e68(plVar18);
        }
        FUN_ffffff8008151e68(puVar13[0x16]);
        iVar10 = *(int *)((long)puVar13 + 100);
        uVar5 = *(undefined4 *)(puVar13 + 0xb);
        uVar6 = *(undefined4 *)(puVar13 + 0x12);
        *(undefined4 *)(param_1 + 0x798) = *(undefined4 *)(puVar13 + 0x10);
        *(undefined4 *)(param_1 + 0x79c) = uVar6;
        *(int *)(param_1 + 0x1220) = iVar10;
        *(int *)(param_1 + 0x1224) = *(int *)(param_1 + 0x1218) - iVar10;
        *(undefined4 *)(param_1 + 0x1228) = uVar5;
        iVar10 = FUN_ffffff80083d7318(param_1,puVar13);
        if (iVar10 == 0) {
          iVar10 = FUN_ffffff80083e4d00(param_1,puVar13);
          if (iVar10 == 0) {
            iVar10 = FUN_ffffff80083e0470(param_1,puVar13);
            if (iVar10 == 0) {
              FUN_ffffff80083e59c8(puVar13);
              return 0;
            }
            FUN_ffffff80083e5238(param_1);
          }
          FUN_ffffff80083da5b0(param_1);
          FUN_ffffff8008140e08(*(undefined8 *)(param_1 + 0x768));
        }
        goto LAB_ffffff80083e674c;
      }
      lVar21 = *plVar18;
      lVar14 = FUN_ffffff8008277c00(puVar13);
      if (lVar14 == 0) {
        iVar10 = 0;
LAB_ffffff80083e70ec:
        if (*(int *)((long)puVar13 + 0x6c) == iVar10) {
          for (lVar14 = FUN_ffffff8008277c00(puVar13); lVar14 != 0;
              lVar14 = FUN_ffffff8008277dd0(lVar14)) {
            puVar25 = (uint *)(lVar14 + -0x20);
            lVar19 = FUN_ffffff8008277c00(lVar14 + 0x18);
            if (lVar19 != 0) {
              do {
                lVar22 = lVar19;
                iVar10 = FUN_ffffff80083e1528(param_1,*(undefined4 *)(lVar22 + -0x1c),plVar18,1);
                if (iVar10 != 0 && iVar10 != 5) {
                  FUN_ffffff80083e7c88(param_1,s_VID_header_is_not_OK___d__ffffff80087c7e80,iVar10);
                  if (0 < iVar10) {
                    iVar10 = -5;
                  }
                  goto LAB_ffffff80083e672c;
                }
                if (*(char *)(lVar21 + 5) == '\x01') {
                  if (*(int *)(lVar14 + -0x14) != 3) goto LAB_ffffff80083e71f4;
                }
                else if (*(int *)(lVar14 + -0x14) != 4) {
LAB_ffffff80083e71f4:
                  FUN_ffffff80083e7c88(param_1,s_bad_vol_type_ffffff80087c5970);
                  goto LAB_ffffff80083e7204;
                }
                uVar8 = (*(ulong *)(lVar21 + 0x28) & 0xff00ff00ff00ff00) >> 8 |
                        (*(ulong *)(lVar21 + 0x28) & 0xff00ff00ff00ff) << 8;
                uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
                if ((uVar8 >> 0x20 | uVar8 << 0x20) != *(ulong *)(lVar22 + -8)) {
                  FUN_ffffff80083e7c88(param_1,s_bad_sqnum__llu_ffffff80087c7ea0);
                  goto LAB_ffffff80083e7204;
                }
                uVar4 = (*(uint *)(lVar21 + 8) & 0xff00ff00) >> 8 |
                        (*(uint *)(lVar21 + 8) & 0xff00ff) << 8;
                if (*puVar25 != (uVar4 >> 0x10 | uVar4 << 0x10)) {
                  FUN_ffffff80083e7c88(param_1,s_bad_vol_id__d_ffffff80087c7eb0);
                  goto LAB_ffffff80083e7204;
                }
                if (*(uint *)(lVar14 + -4) != (uint)*(byte *)(lVar21 + 7)) {
                  FUN_ffffff80083e7c88(param_1,s_bad_compat__d_ffffff80087c7ec0);
                  goto LAB_ffffff80083e7204;
                }
                uVar4 = (*(uint *)(lVar21 + 0xc) & 0xff00ff00) >> 8 |
                        (*(uint *)(lVar21 + 0xc) & 0xff00ff) << 8;
                if (*(uint *)(lVar22 + -0x14) != (uVar4 >> 0x10 | uVar4 << 0x10)) {
                  FUN_ffffff80083e7c88(param_1,s_bad_lnum__d_ffffff80087c7ed0);
                  goto LAB_ffffff80083e7204;
                }
                uVar4 = (*(uint *)(lVar21 + 0x18) & 0xff00ff00) >> 8 |
                        (*(uint *)(lVar21 + 0x18) & 0xff00ff) << 8;
                if (*(uint *)(lVar14 + -0x10) != (uVar4 >> 0x10 | uVar4 << 0x10)) {
                  FUN_ffffff80083e7c88(param_1,s_bad_used_ebs__d_ffffff80087c7ee0);
                  goto LAB_ffffff80083e7204;
                }
                uVar4 = (*(uint *)(lVar21 + 0x1c) & 0xff00ff00) >> 8 |
                        (*(uint *)(lVar21 + 0x1c) & 0xff00ff) << 8;
                if (*(uint *)(lVar14 + -8) != (uVar4 >> 0x10 | uVar4 << 0x10)) {
                  FUN_ffffff80083e7c88(param_1,s_bad_data_pad__d_ffffff80087c7ef0);
                  goto LAB_ffffff80083e7204;
                }
                lVar19 = FUN_ffffff8008277dd0(lVar22);
              } while (lVar19 != 0);
              if (lVar22 != 0x20) {
                uVar4 = (*(uint *)(lVar21 + 0xc) & 0xff00ff00) >> 8 |
                        (*(uint *)(lVar21 + 0xc) & 0xff00ff) << 8;
                if (*(uint *)(lVar14 + -0x1c) == (uVar4 >> 0x10 | uVar4 << 0x10)) {
                  uVar4 = (*(uint *)(lVar21 + 0x14) & 0xff00ff00) >> 8 |
                          (*(uint *)(lVar21 + 0x14) & 0xff00ff) << 8;
                  if (*(uint *)(lVar14 + -0xc) == (uVar4 >> 0x10 | uVar4 << 0x10))
                  goto LAB_ffffff80083e73dc;
                  FUN_ffffff80083e7c88(param_1,s_bad_last_data_size__d_ffffff80087c7f18);
                }
                else {
                  FUN_ffffff80083e7c88(param_1,s_bad_highest_lnum__d_ffffff80087c7f00);
                }
LAB_ffffff80083e7204:
                FUN_ffffff80083e7c88
                          (param_1,s_bad_attaching_information_about_v_ffffff80087c7f70,*puVar25);
                FUN_ffffff80083e8758(puVar25);
                FUN_ffffff80083e8358(lVar21);
                goto LAB_ffffff80083e6f98;
              }
            }
LAB_ffffff80083e73dc:
          }
          lVar14 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x1218),0x24080c0);
          if (lVar14 == 0) {
            iVar10 = -0xc;
            goto LAB_ffffff80083e672c;
          }
          if (0 < *(int *)(param_1 + 0x1218)) {
            iVar23 = 0;
            do {
              iVar10 = FUN_ffffff80083e0c90(param_1,iVar23);
              if (iVar10 < 0) {
                FUN_ffffff8008151e68(lVar14);
                goto LAB_ffffff80083e672c;
              }
              if (iVar10 != 0) {
                *(undefined1 *)(lVar14 + iVar23) = 1;
              }
              iVar23 = iVar23 + 1;
            } while (iVar23 < *(int *)(param_1 + 0x1218));
          }
          for (lVar21 = FUN_ffffff8008277c00(puVar13); lVar21 != 0;
              lVar21 = FUN_ffffff8008277dd0(lVar21)) {
            lVar19 = FUN_ffffff8008277c00(lVar21 + 0x18);
            while (lVar19 != 0) {
              *(undefined1 *)(lVar14 + *(int *)(lVar19 + -0x1c)) = 1;
              lVar19 = FUN_ffffff8008277dd0();
            }
          }
          for (puVar16 = (undefined8 *)puVar13[3]; puVar20 != puVar16;
              puVar16 = (undefined8 *)*puVar16) {
            *(undefined1 *)(lVar14 + *(int *)((long)puVar16 + -0x1c)) = 1;
          }
          for (plVar18 = (long *)puVar13[1]; plVar1 != plVar18; plVar18 = (long *)*plVar18) {
            *(undefined1 *)(lVar14 + *(int *)((long)plVar18 + -0x1c)) = 1;
          }
          for (puVar20 = (undefined8 *)puVar13[5]; puVar2 != puVar20;
              puVar20 = (undefined8 *)*puVar20) {
            *(undefined1 *)(lVar14 + *(int *)((long)puVar20 + -0x1c)) = 1;
          }
          for (puVar20 = (undefined8 *)puVar13[7]; puVar3 != puVar20;
              puVar20 = (undefined8 *)*puVar20) {
            *(undefined1 *)(lVar14 + *(int *)((long)puVar20 + -0x1c)) = 1;
          }
          iVar23 = *(int *)(param_1 + 0x1218);
          bVar9 = false;
          iVar10 = 0;
          if (iVar23 < 1) {
            FUN_ffffff8008151e68(lVar14);
          }
          else {
            do {
              if (*(char *)(lVar14 + iVar10) == '\0') {
                bVar9 = true;
                FUN_ffffff80083e7c88(param_1,s_PEB__d_is_not_referred_ffffff80087c7f30,iVar10);
                iVar23 = *(int *)(param_1 + 0x1218);
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < iVar23);
            FUN_ffffff8008151e68(lVar14);
            if (bVar9) goto LAB_ffffff80083e6f98;
          }
          plVar18 = (long *)puVar13[0x17];
          goto LAB_ffffff80083e69e4;
        }
        FUN_ffffff80083e7c88
                  (param_1,s_bad_ai_>vols_found__d__should_be_ffffff80087c7e58,
                   *(int *)((long)puVar13 + 0x6c),iVar10);
      }
      else {
        puVar24 = (undefined4 *)(lVar14 + -0x20);
        if (*(int *)((long)puVar13 + 0x74) == 0) {
          iVar23 = *(int *)(lVar14 + -0x20);
          if ((((-1 < iVar23) && (-1 < *(int *)(lVar14 + -0x1c))) && (-1 < *(int *)(lVar14 + -0x18))
              ) && (iVar11 = *(int *)(lVar14 + -0x14), -1 < iVar11)) {
            iVar10 = 1;
            while (((-1 < (int)puVar24[4] && (-1 < (int)puVar24[6])) && (-1 < (int)puVar24[5]))) {
              if (iVar23 - 0x80U < 0x7fffef7f) {
                FUN_ffffff80083e7c88(param_1,s_bad_vol_id_ffffff80087c6bd0);
                goto LAB_ffffff80083e72a8;
              }
              if (*(int *)(puVar13 + 0xe) < iVar23) {
                FUN_ffffff80083e7c88(param_1,s_highest_vol_id_is__d__but_vol_id_ffffff80087c7d30);
                goto LAB_ffffff80083e6f98;
              }
              if (1 < iVar11 - 3U) {
                FUN_ffffff80083e7c88(param_1,s_bad_vol_type_ffffff80087c5970);
                goto LAB_ffffff80083e72a8;
              }
              if (*(int *)(param_1 + 0x1240) / 2 < (int)puVar24[6]) {
                FUN_ffffff80083e7c88(param_1,s_bad_data_pad_ffffff80087c6bf0);
                goto LAB_ffffff80083e72a8;
              }
              lVar19 = FUN_ffffff8008277c00(puVar24 + 0xe);
              if (lVar19 != 0) {
                iVar23 = *(int *)(lVar19 + -0x1c);
                lVar22 = lVar19 + -0x20;
                if ((iVar23 < 0) || (iVar11 = *(int *)(lVar19 + -0x20), iVar11 < 0)) {
LAB_ffffff80083e74a4:
                  FUN_ffffff80083e7c88(param_1,s_negative_values_ffffff80087c5900);
                }
                else if (iVar11 < *(int *)((long)puVar13 + 0x7c)) {
LAB_ffffff80083e74e4:
                  FUN_ffffff80083e7c88(param_1,s_bad_ai_>min_ec___d____d_found_ffffff80087c7d60);
                }
                else if (*(int *)(puVar13 + 0x10) < iVar11) {
LAB_ffffff80083e74d0:
                  FUN_ffffff80083e7c88(param_1,s_bad_ai_>max_ec___d____d_found_ffffff80087c7d80);
                }
                else if (iVar23 < *(int *)(param_1 + 0x1218)) {
                  iVar11 = 1;
                  while( true ) {
                    if (puVar24[3] == 4) {
                      iVar23 = *(int *)(lVar22 + 0xc);
                      if ((int)puVar24[4] <= iVar23) {
                        FUN_ffffff80083e7c88(param_1,s_bad_lnum_or_used_ebs_ffffff80087c7dc8);
                        goto LAB_ffffff80083e6f70;
                      }
                    }
                    else {
                      if (puVar24[4] != 0) {
                        FUN_ffffff80083e7c88(param_1,s_non_zero_used_ebs_ffffff80087c7de0);
                        goto LAB_ffffff80083e6f70;
                      }
                      iVar23 = *(int *)(lVar22 + 0xc);
                    }
                    if ((int)puVar24[1] < iVar23) {
                      FUN_ffffff80083e7c88
                                (param_1,s_incorrect_highest_lnum_or_lnum_ffffff80087c7df8);
                      goto LAB_ffffff80083e6f70;
                    }
                    lVar19 = FUN_ffffff8008277dd0();
                    if (lVar19 == 0) break;
                    iVar23 = *(int *)(lVar19 + -0x1c);
                    lVar22 = lVar19 + -0x20;
                    iVar11 = iVar11 + 1;
                    if ((iVar23 < 0) || (iVar12 = *(int *)(lVar19 + -0x20), iVar12 < 0))
                    goto LAB_ffffff80083e74a4;
                    if (iVar12 < *(int *)((long)puVar13 + 0x7c)) goto LAB_ffffff80083e74e4;
                    if (*(int *)(puVar13 + 0x10) < iVar12) goto LAB_ffffff80083e74d0;
                    if (*(int *)(param_1 + 0x1218) <= iVar23) goto LAB_ffffff80083e74b8;
                  }
                  if (puVar24[2] != iVar11) goto LAB_ffffff80083e7394;
                  if ((lVar22 == 0) || (*(int *)(lVar22 + 0xc) == puVar24[1]))
                  goto LAB_ffffff80083e7250;
                  FUN_ffffff80083e7c88(param_1,s_bad_highest_lnum_ffffff80087c7e40);
                }
                else {
LAB_ffffff80083e74b8:
                  FUN_ffffff80083e7c88
                            (param_1,s_too_high_PEB_number__d__total_PE_ffffff80087c7da0,iVar23);
                }
LAB_ffffff80083e6f70:
                FUN_ffffff80083e7c88
                          (param_1,s_bad_attaching_information_about_L_ffffff80087c7f48,
                           *(undefined4 *)(lVar22 + 0xc));
                FUN_ffffff80083e8808(lVar22,0);
                FUN_ffffff80083e8758(puVar24);
                goto LAB_ffffff80083e6f98;
              }
              if (puVar24[2] != 0) {
                iVar11 = 0;
LAB_ffffff80083e7394:
                FUN_ffffff80083e7c88
                          (param_1,s_bad_leb_count___d_objects_in_the_ffffff80087c7e18,iVar11);
                goto LAB_ffffff80083e72a8;
              }
LAB_ffffff80083e7250:
              lVar14 = FUN_ffffff8008277dd0(lVar14);
              if (lVar14 == 0) goto LAB_ffffff80083e70ec;
              puVar24 = (undefined4 *)(lVar14 + -0x20);
              iVar10 = iVar10 + 1;
              if (*(int *)((long)puVar13 + 0x74) != 0) goto LAB_ffffff80083e75e0;
              iVar23 = *(int *)(lVar14 + -0x20);
              if ((((iVar23 < 0) || (*(int *)(lVar14 + -0x1c) < 0)) ||
                  (*(int *)(lVar14 + -0x18) < 0)) || (iVar11 = *(int *)(lVar14 + -0x14), iVar11 < 0)
                 ) break;
            }
          }
          FUN_ffffff80083e7c88(param_1,s_negative_values_ffffff80087c5900);
        }
        else {
LAB_ffffff80083e75e0:
          FUN_ffffff80083e7c88(param_1,s_bad_is_empty_flag_ffffff80087c7d18);
        }
LAB_ffffff80083e72a8:
        FUN_ffffff80083e7c88(param_1,s_bad_attaching_information_about_v_ffffff80087c7f70,*puVar24);
        FUN_ffffff80083e8758(puVar24);
      }
LAB_ffffff80083e6f98:
      FUN_ffffff8008271810();
      iVar10 = -0x16;
    }
    else {
      iVar23 = 0;
      while( true ) {
        lVar14 = puVar13[0x16];
        iVar10 = FUN_ffffff80083e0c90(param_1,iVar23);
        if (iVar10 < 0) break;
        if (iVar10 != 0) {
          *(int *)((long)puVar13 + 100) = *(int *)((long)puVar13 + 100) + 1;
          goto LAB_ffffff80083e66bc;
        }
        iVar11 = FUN_ffffff80083e1300(param_1,iVar23,lVar14,0);
        iVar10 = iVar11;
        if (iVar11 < 0) break;
        switch(iVar11) {
        case 0:
          local_14 = 0;
          goto LAB_ffffff80083e67f0;
        case 1:
          *(int *)((long)puVar13 + 0x5c) = *(int *)((long)puVar13 + 0x5c) + 1;
          iVar10 = FUN_ffffff80083e57f0(puVar13,iVar23,0xffffffff,0xffffffff,0xffffffff,0,puVar2);
          break;
        case 2:
          *(int *)((long)puVar13 + 0x5c) = *(int *)((long)puVar13 + 0x5c) + 1;
          iVar10 = FUN_ffffff80083e57f0(puVar13,iVar23,0xffffffff,0xffffffff,0xffffffff,1,puVar2);
          break;
        case 3:
        case 4:
          local_14 = 1;
          local_8 = 0xffffffffffffffff;
          goto LAB_ffffff80083e67ac;
        case 5:
          local_14 = 1;
LAB_ffffff80083e67f0:
          if (*(char *)(lVar14 + 4) == '\x01') {
            uVar8 = (*(ulong *)(lVar14 + 8) & 0xff00ff00ff00ff00) >> 8 |
                    (*(ulong *)(lVar14 + 8) & 0xff00ff00ff00ff) << 8;
            uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
            local_8 = uVar8 >> 0x20 | uVar8 << 0x20;
            if ((long)local_8 < 0x80000000) {
              uVar4 = (*(uint *)(lVar14 + 0x18) & 0xff00ff00) >> 8 |
                      (*(uint *)(lVar14 + 0x18) & 0xff00ff) << 8;
              uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
              iVar11 = 0;
              if (*(uint *)(param_1 + 0x740) == 0) {
                *(uint *)(param_1 + 0x740) = uVar4;
              }
              else if ((uVar4 != 0) && (uVar4 != *(uint *)(param_1 + 0x740))) {
                iVar10 = -0x16;
                FUN_ffffff80083e7c88
                          (param_1,s_bad_image_sequence_number__d_in_P_ffffff80087c79b0,uVar4,iVar23
                          );
                FUN_ffffff80083e8268(lVar14);
                goto LAB_ffffff80083e672c;
              }
LAB_ffffff80083e67ac:
              iVar12 = FUN_ffffff80083e1528(param_1,iVar23,plVar15,0);
              iVar10 = iVar12;
              if (iVar12 < 0) goto LAB_ffffff80083e672c;
              switch(iVar12) {
              case 0:
                goto switchD_ffffff80083e6ad8_caseD_0;
              case 1:
                if (iVar11 == 0 && local_14 == 0) {
                  iVar10 = FUN_ffffff80083e57f0
                                     (puVar13,iVar23,0xffffffff,0xffffffff,local_8 & 0xffffffff,0,
                                      puVar20);
                }
                else {
                  iVar10 = FUN_ffffff80083e57f0
                                     (puVar13,iVar23,0xffffffff,0xffffffff,local_8 & 0xffffffff,1,
                                      puVar2);
                }
                goto joined_r0xffffff80083e6b74;
              case 2:
                goto switchD_ffffff80083e6ad8_caseD_2;
              case 3:
switchD_ffffff80083e6ad8_caseD_3:
                if (iVar11 != 0) goto switchD_ffffff80083e6ad8_caseD_2;
                lVar14 = param_1 + 0x1278;
                FUN_ffffff8008681820(lVar14);
                FUN_ffffff8008270600
                          (*(undefined8 *)(param_1 + 0x1270),0,(long)*(int *)(param_1 + 0x1240));
                iVar10 = FUN_ffffff80083e0db8
                                   (param_1,*(undefined8 *)(param_1 + 0x1270),iVar23,
                                    *(undefined4 *)(param_1 + 0x1244),
                                    *(undefined4 *)(param_1 + 0x1240));
                if (iVar10 == 5 || iVar10 == -0x4a) {
LAB_ffffff80083e6b4c:
                  FUN_ffffff8008681908(lVar14);
                  goto switchD_ffffff80083e6ad8_caseD_2;
                }
                if (iVar10 == 0) {
                  iVar10 = FUN_ffffff80083e7a48
                                     (*(undefined8 *)(param_1 + 0x1270),0xffffffff,
                                      *(undefined4 *)(param_1 + 0x1240));
                  if (iVar10 != 0) goto LAB_ffffff80083e6b4c;
                  FUN_ffffff80083e7c88
                            (param_1,s_PEB__d_contains_corrupted_VID_he_ffffff80087c79e8,iVar23);
                  FUN_ffffff80083e7c88(param_1,s_this_may_be_a_non_UBI_PEB_or_a_s_ffffff80087c7a38);
                  FUN_ffffff80083e8358(lVar21);
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087c7a98,iVar23,*(undefined4 *)(param_1 + 0x1244),
                             *(undefined4 *)(param_1 + 0x1240));
                  FUN_ffffff800828a0a8
                            (&DAT_ffffff8008794dd8,&DAT_ffffff800879ae00,2,0x20,1,
                             *(undefined8 *)(param_1 + 0x1270),(long)*(int *)(param_1 + 0x1240),1);
                  FUN_ffffff8008681908(lVar14);
                }
                else {
                  FUN_ffffff8008681908(lVar14);
                  if (iVar10 < 0) goto LAB_ffffff80083e672c;
                }
                puVar24 = (undefined4 *)FUN_ffffff8008150870(puVar13[0x15],0x24080c0);
                if (puVar24 != (undefined4 *)0x0) {
                  *puVar24 = (undefined4)local_8;
                  puVar24[1] = iVar23;
                  *(int *)(puVar13 + 0xb) = *(int *)(puVar13 + 0xb) + 1;
                  lVar14 = *plVar1;
                  puVar24[2] = 0xffffffff;
                  puVar24[3] = 0xffffffff;
                  *(undefined4 **)(lVar14 + 8) = puVar24 + 8;
                  *(long *)(puVar24 + 8) = lVar14;
                  *(long **)(puVar24 + 10) = plVar1;
                  puVar13[1] = puVar24 + 8;
                  goto LAB_ffffff80083e6b7c;
                }
                goto LAB_ffffff80083e678c;
              case 4:
                if (iVar11 != 4) goto switchD_ffffff80083e6ad8_caseD_3;
                *(int *)(puVar13 + 0xd) = *(int *)(puVar13 + 0xd) + 1;
switchD_ffffff80083e6ad8_caseD_2:
                iVar10 = FUN_ffffff80083e57f0
                                   (puVar13,iVar23,0xffffffff,0xffffffff,local_8 & 0xffffffff,1,
                                    puVar2);
                goto joined_r0xffffff80083e6b74;
              case 5:
                goto switchD_ffffff80083e6ad8_caseD_5;
              default:
                iVar10 = -0x16;
                FUN_ffffff80083e7c88
                          (param_1,s__ubi_io_read_vid_hdr____returned_ffffff80087c7ac8,iVar12);
                goto LAB_ffffff80083e672c;
              }
            }
            iVar10 = -0x16;
            FUN_ffffff80083e7c88(param_1,s_erase_counter_overflow__max_is___ffffff80087c7988);
            FUN_ffffff80083e8268(lVar14);
          }
          else {
            iVar10 = -0x16;
            FUN_ffffff80083e7c88(param_1,s_this_UBI_version_is__d__image_ve_ffffff80087c7958,1);
          }
          goto LAB_ffffff80083e672c;
        default:
          iVar10 = -0x16;
          FUN_ffffff80083e7c88(param_1,s__ubi_io_read_ec_hdr____returned_u_ffffff80087c7928,iVar11);
          goto LAB_ffffff80083e672c;
        }
joined_r0xffffff80083e685c:
        if (iVar10 < 0) break;
        if (*(int *)(param_1 + 0x1218) <= iVar23 + 1) goto LAB_ffffff80083e6870;
LAB_ffffff80083e66cc:
        iVar23 = iVar23 + 1;
        plVar15 = (long *)puVar13[0x17];
        lVar21 = *plVar15;
      }
    }
LAB_ffffff80083e672c:
    lVar14 = puVar13[0x17];
    if (lVar14 != 0) {
      FUN_ffffff8008151e68(*(undefined8 *)(lVar14 + 8));
      FUN_ffffff8008151e68(lVar14);
    }
  }
  FUN_ffffff8008151e68(puVar13[0x16]);
LAB_ffffff80083e674c:
  FUN_ffffff80083e59c8(puVar13);
  return iVar10;
switchD_ffffff80083e6ad8_caseD_5:
  local_14 = 1;
switchD_ffffff80083e6ad8_caseD_0:
  uVar4 = (*(uint *)(lVar21 + 8) & 0xff00ff00) >> 8 | (*(uint *)(lVar21 + 8) & 0xff00ff) << 8;
  uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
  if (((int)uVar4 < 0x81) || (uVar4 == 0x7fffefff)) {
switchD_ffffff80083e6fec_caseD_3:
joined_r0xffffff80083e7098:
    if (iVar11 != 0) {
      FUN_ffffff80083e7bb8(param_1,s_valid_VID_header_but_corrupted_E_ffffff80087c7bf8,iVar23);
    }
    if (uVar4 + 0x80001000 < 2) {
      puVar24 = (undefined4 *)FUN_ffffff8008150870(puVar13[0x15],0x24080c0);
      if (puVar24 == (undefined4 *)0x0) {
LAB_ffffff80083e678c:
        iVar10 = -0xc;
        goto LAB_ffffff80083e672c;
      }
      *puVar24 = (undefined4)local_8;
      puVar24[1] = iVar23;
      puVar24[2] = 0xffffffff;
      puVar24[3] = 0xffffffff;
      lVar14 = *plVar18;
      uVar4 = (*(uint *)(lVar21 + 8) & 0xff00ff00) >> 8 | (*(uint *)(lVar21 + 8) & 0xff00ff) << 8;
      puVar24[2] = uVar4 >> 0x10 | uVar4 << 0x10;
      uVar8 = (*(ulong *)(lVar21 + 0x28) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(lVar21 + 0x28) & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      *(ulong *)(puVar24 + 6) = uVar8 >> 0x20 | uVar8 << 0x20;
      *(undefined4 **)(lVar14 + 8) = puVar24 + 8;
      *(long *)(puVar24 + 8) = lVar14;
      *(long **)(puVar24 + 10) = plVar18;
      puVar13[9] = puVar24 + 8;
    }
    else {
      iVar10 = FUN_ffffff80083e5f80(param_1,puVar13,iVar23,local_8 & 0xffffffff,lVar21,local_14);
joined_r0xffffff80083e6b74:
      if (iVar10 != 0) goto joined_r0xffffff80083e685c;
    }
    if (iVar11 == 0) {
LAB_ffffff80083e6b7c:
      puVar13[0x13] = puVar13[0x13] + local_8;
      *(int *)(puVar13 + 0x14) = *(int *)(puVar13 + 0x14) + 1;
      if ((long)*(int *)(puVar13 + 0x10) < (long)local_8) {
        *(undefined4 *)(puVar13 + 0x10) = (undefined4)local_8;
      }
      if ((long)local_8 < (long)*(int *)((long)puVar13 + 0x7c)) {
        *(undefined4 *)((long)puVar13 + 0x7c) = (undefined4)local_8;
      }
    }
  }
  else {
    uVar7 = (*(uint *)(lVar21 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(lVar21 + 0xc) & 0xff00ff) << 8;
    uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
    switch(*(undefined1 *)(lVar21 + 7)) {
    case 1:
      FUN_ffffff80083e7ad0(param_1,s__delete__compatible_internal_vol_ffffff80087c7b00,uVar4,uVar7);
      iVar10 = FUN_ffffff80083e57f0(puVar13,iVar23,uVar4,uVar7,local_8 & 0xffffffff,1,puVar2);
      break;
    case 2:
      FUN_ffffff80083e7ad0(param_1,s_read_only_compatible_internal_vo_ffffff80087c7b40,uVar4,uVar7);
      *(undefined4 *)(param_1 + 0x123c) = 1;
      goto joined_r0xffffff80083e7098;
    default:
      goto switchD_ffffff80083e6fec_caseD_3;
    case 4:
      FUN_ffffff80083e7ad0(param_1,s__preserve__compatible_internal_v_ffffff80087c7b90,uVar4,uVar7);
      iVar10 = FUN_ffffff80083e57f0(puVar13,iVar23,uVar4,uVar7,local_8 & 0xffffffff,0,puVar3);
      break;
    case 5:
      iVar10 = -0x16;
      FUN_ffffff80083e7c88(param_1,s_incompatible_internal_volume__d__ffffff80087c7bc8,uVar4,uVar7);
      goto LAB_ffffff80083e672c;
    }
    if (iVar10 != 0) goto joined_r0xffffff80083e685c;
  }
LAB_ffffff80083e66bc:
  if (iVar23 + 1 < *(int *)(param_1 + 0x1218)) goto LAB_ffffff80083e66cc;
  goto LAB_ffffff80083e6870;
}

