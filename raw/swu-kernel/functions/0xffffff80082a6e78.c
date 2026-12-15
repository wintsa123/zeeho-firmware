// 功能：功能未能确认；函数体调用了 FUN_ffffff800829e288、FUN_ffffff800846bb20。
// rea decompile_all
// name: FUN_ffffff80082a6e78
// address: 0xffffff80082a6e78
// body: available
// range: 0xffffff80082a6e78-0xffffff80082a714b inclusive
// range: 0xffffff80082a7150-0xffffff80082a7483 inclusive
// range: 0xffffff80082a7488-0xffffff80082a74cb inclusive
// range: 0xffffff80082a74d0-0xffffff80082a759b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082a6e78(undefined8 param_1,undefined8 *param_2,long *param_3,int *param_4)

{
  ulong *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  undefined8 uVar12;
  long lVar13;
  char *pcVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong uVar17;
  long *plVar18;
  undefined8 *puVar19;
  undefined4 local_10;
  uint local_c;
  ulong *local_8;
  
  FUN_ffffff8008014090();
  lVar8 = FUN_ffffff800829e288(param_1);
  *param_3 = 0;
  *param_4 = 0;
  local_10 = 0;
  iVar3 = FUN_ffffff800846bb20(param_2,s_muxsel_ffffff80087a88f0,&local_c,1,0);
  if ((iVar3 < 0) &&
     (iVar3 = FUN_ffffff800846bb20(param_2,s_allwinner_muxsel_ffffff80087a8a48,&local_c,1,0),
     iVar3 < 0)) {
    FUN_ffffff8008371618
              (*(undefined8 *)(lVar8 + 0x18),s_missing_allwinner_muxsel_propert_ffffff80087a8a60,
               *param_2);
    return 0xffffffea;
  }
  iVar3 = FUN_ffffff800846ca58(param_2,s_function_ffffff80087887f8,&local_8);
  if (((iVar3 != 0) &&
      (iVar3 = FUN_ffffff800846ca58(param_2,s_allwinner_function_ffffff80087a88f8,&local_8),
      iVar3 != 0)) || (puVar1 = local_8, local_8 == (ulong *)0x0)) {
    FUN_ffffff8008371618
              (*(undefined8 *)(lVar8 + 0x18),s_missing_expect_func_property_in_n_ffffff80087a8910,
               *param_2);
    return 0xffffffea;
  }
  pcVar14 = s_pinconf_pins_ffffff80087a8168 + 8;
  iVar3 = FUN_ffffff800846cbc8(param_2,s_pinconf_pins_ffffff80087a8168 + 8,0,0,0);
  if (iVar3 < 1) {
    pcVar14 = s_allwinner_pins_ffffff80087a88e0;
    iVar3 = FUN_ffffff800846cbc8(param_2,s_allwinner_pins_ffffff80087a88e0,0,0,0);
    if (iVar3 < 1) {
      FUN_ffffff8008371618
                (*(undefined8 *)(lVar8 + 0x18),s_missing_pins_property_in_node__s_ffffff80087a8a90,
                 *param_2);
      return 0xffffffea;
    }
  }
  lVar9 = FUN_ffffff8008150d68((long)(iVar3 << 1) * 0x38,0x24000c0);
  *param_3 = lVar9;
  if (lVar9 == 0) {
    return 0xfffffff4;
  }
  lVar9 = FUN_ffffff800846b6f8(param_2,s_allwinner_drive_ffffff80087a8940,0);
  bVar2 = lVar9 != 0;
  uVar15 = (ulong)bVar2;
  uVar7 = (uint)bVar2;
  lVar10 = FUN_ffffff800846b6f8(param_2,s_allwinner_pull_ffffff80087a8950,0);
  if (lVar10 == 0) {
    lVar10 = FUN_ffffff800846b6f8(param_2,s_allwinner_data_ffffff80087a8960,0);
    if (lVar10 != 0) goto LAB_ffffff80082a6fb0;
    if (lVar9 == 0) {
      local_8 = (ulong *)0x0;
      uVar7 = FUN_ffffff80082a3f40(param_2,param_1,&local_8,&local_10);
      if (uVar7 != 0) {
        return (ulong)uVar7;
      }
      goto LAB_ffffff80082a70f4;
    }
  }
  else {
    uVar7 = bVar2 + 1;
    uVar15 = (ulong)uVar7;
    lVar9 = FUN_ffffff800846b6f8(param_2,s_allwinner_data_ffffff80087a8960,0);
    if (lVar9 != 0) {
LAB_ffffff80082a6fb0:
      uVar15 = (ulong)(uVar7 + 1);
    }
  }
  puVar11 = (ulong *)FUN_ffffff8008150d68(uVar15 << 3,0x24080c0);
  if (puVar11 == (ulong *)0x0) {
    puVar11 = (ulong *)0xfffffff4;
    local_8 = (ulong *)&DAT_fffffffffffffff4;
    goto LAB_ffffff80082a74dc;
  }
  lVar9 = FUN_ffffff800846b6f8(param_2,s_allwinner_drive_ffffff80087a8940,0);
  if (lVar9 == 0) goto LAB_ffffff80082a7408;
  iVar3 = FUN_ffffff800846bb20(param_2,s_drive_strength_ffffff80087a83d0,&local_8,1,0);
  if (iVar3 < 0) {
    iVar3 = FUN_ffffff800846bb20(param_2,s_allwinner_drive_ffffff80087a8940,&local_8,1,0);
    if (iVar3 < 0) goto LAB_ffffff80082a744c;
    if ((uint)local_8 < 4) {
      iVar3 = ((uint)local_8 + 1) * 10;
      if (iVar3 != -1) goto LAB_ffffff80082a7038;
    }
    else if ((uint)local_8 != 0xffffffff) goto LAB_ffffff80082a744c;
LAB_ffffff80082a7408:
    uVar17 = 0;
LAB_ffffff80082a7048:
    lVar9 = FUN_ffffff800846b6f8(param_2,s_allwinner_data_ffffff80087a8960,0);
    if (lVar9 == 0) goto LAB_ffffff80082a7090;
    iVar3 = FUN_ffffff800846bb20(param_2,s_allwinner_data_ffffff80087a8960,&local_8,1,0);
    if (-1 < iVar3) {
      if ((uint)local_8 < 2) {
        if ((uint)local_8 != 0xffffffea) {
          if ((uint)local_8 != 0xffffffff) {
            puVar11[uVar17] = ((ulong)local_8 & 0xffffff) << 8 | 0xf;
            uVar17 = (ulong)((int)uVar17 + 1);
          }
          goto LAB_ffffff80082a7090;
        }
      }
      else if ((uint)local_8 == 0xffffffff) {
LAB_ffffff80082a7090:
        lVar9 = FUN_ffffff800846b6f8(param_2,s_allwinner_pull_ffffff80087a8950,0);
        if (lVar9 != 0) {
          iVar3 = FUN_ffffff800846bb20(param_2,s_allwinner_pull_ffffff80087a8950,&local_8,1,0);
          if (iVar3 < 0) {
LAB_ffffff80082a756c:
            FUN_ffffff80080fcfec(&DAT_ffffff80087a89c0,*param_2);
            goto LAB_ffffff80082a746c;
          }
          if ((uint)local_8 == 1) {
            puVar11[uVar17] = 5;
          }
          else if ((uint)local_8 == 0) {
            puVar11[uVar17] = 1;
          }
          else if ((uint)local_8 == 2) {
            puVar11[uVar17] = 3;
          }
          else if ((uint)local_8 != 0xffffffff) goto LAB_ffffff80082a756c;
        }
        local_10 = (undefined4)uVar15;
        local_8 = puVar11;
        if (puVar11 < (ulong *)0xfffffffffffff001) {
LAB_ffffff80082a70f4:
          uVar12 = FUN_ffffff800846b6f8(param_2,pcVar14,0);
          lVar9 = FUN_ffffff800846c340(uVar12,0);
          if (lVar9 == 0) {
            lVar8 = 0;
            iVar3 = 0;
          }
          else {
            iVar3 = 0;
            do {
              iVar6 = *(int *)(lVar8 + 0x40);
              lVar10 = *(long *)(lVar8 + 0x38);
              if (iVar6 != 0) {
                iVar5 = 0;
LAB_ffffff80082a7158:
                lVar13 = (long)iVar5;
                iVar5 = iVar5 + 1;
                uVar16 = *(undefined8 *)(lVar10 + lVar13 * 0x18);
                iVar4 = FUN_ffffff8008270830(uVar16,lVar9);
                uVar7 = local_c;
                if (iVar4 != 0) goto LAB_ffffff80082a7150;
                if (lVar10 + lVar13 * 0x18 != 0) {
                  iVar6 = (int)(*(long **)(lVar8 + 0x10))[1];
                  if (0 < iVar6) {
                    lVar10 = **(long **)(lVar8 + 0x10);
                    puVar19 = (undefined8 *)(lVar10 + 8);
                    do {
                      iVar5 = FUN_ffffff8008270830(*puVar19,uVar16);
                      if (iVar5 == 0) {
                        plVar18 = (long *)puVar19[2];
                        lVar13 = *plVar18;
                        while (lVar13 != 0) {
                          if (uVar7 == *(byte *)(plVar18 + 1)) {
                            if (plVar18 == (long *)0x0) goto LAB_ffffff80082a72f4;
                            lVar10 = *plVar18;
                            iVar6 = FUN_ffffff8008270830(lVar10,puVar1);
                            if ((iVar6 != 0) &&
                               (iVar6 = FUN_ffffff8008270830(lVar10,s_io_disabled_ffffff80087a88b8),
                               iVar6 != 0)) {
                              FUN_ffffff8008371700
                                        (*(undefined8 *)(lVar8 + 0x18),
                                         s_expect_func_as__s__but_muxsel__d_ffffff80087a8a18,puVar1,
                                         uVar7,lVar10);
                            }
                            lVar10 = (long)iVar3 * 0x38;
                            *(undefined4 *)(*param_3 + lVar10 + 0x10) = 2;
                            *(long *)(*param_3 + lVar10 + 0x20) = lVar9;
                            *(long *)(*param_3 + lVar10 + 0x28) = *plVar18;
                            if (local_8 == (ulong *)0x0) {
                              iVar3 = iVar3 + 1;
                            }
                            else {
                              lVar10 = lVar10 + 0x38;
                              *(undefined4 *)(*param_3 + lVar10 + 0x10) = 4;
                              *(long *)(*param_3 + lVar10 + 0x20) = lVar9;
                              *(ulong **)(*param_3 + lVar10 + 0x28) = local_8;
                              *(undefined4 *)(*param_3 + lVar10 + 0x30) = local_10;
                              iVar3 = iVar3 + 2;
                            }
                            goto LAB_ffffff80082a7288;
                          }
                          plVar18 = plVar18 + 2;
                          lVar13 = *plVar18;
                        }
                      }
                      puVar19 = puVar19 + 4;
                    } while (puVar19 != (undefined8 *)(lVar10 + (ulong)(iVar6 - 1) * 0x20 + 0x28));
                  }
LAB_ffffff80082a72f4:
                  FUN_ffffff8008371618
                            (*(undefined8 *)(lVar8 + 0x18),
                             s_can_not_get_function_on_pin__s_ffffff80087a89f8,lVar9);
                  goto LAB_ffffff80082a7288;
                }
              }
LAB_ffffff80082a7308:
              FUN_ffffff8008371618
                        (*(undefined8 *)(lVar8 + 0x18),s_unknown_pin__s_ffffff80087a89e8,lVar9);
LAB_ffffff80082a7288:
              lVar9 = FUN_ffffff800846c340(uVar12,lVar9);
            } while (lVar9 != 0);
            lVar8 = (long)iVar3 * 0x38;
          }
          *param_4 = iVar3;
          lVar8 = FUN_ffffff8008127808(*param_3,lVar8,0x24000c0);
          *param_3 = lVar8;
          if (param_3 == (long *)0x0) {
            return 0xfffffff4;
          }
          return 0;
        }
        goto LAB_ffffff80082a74dc;
      }
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087a8998,*param_2);
  }
  else {
    if (9 < (uint)local_8) {
      iVar3 = 0x28;
      if ((uint)local_8 < 0x29) {
        iVar3 = ((uint)local_8 / 10) * 10;
      }
LAB_ffffff80082a7038:
      uVar17 = 1;
      *puVar11 = (ulong)(iVar3 << 8 | 9);
      goto LAB_ffffff80082a7048;
    }
LAB_ffffff80082a744c:
    FUN_ffffff80080fcfec(&DAT_ffffff80087a8970,*param_2);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a8970,*param_2);
  }
LAB_ffffff80082a746c:
  FUN_ffffff8008151e68(puVar11);
  puVar11 = (ulong *)0xffffffea;
  local_8 = (ulong *)0xffffffffffffffea;
LAB_ffffff80082a74dc:
  FUN_ffffff8008151e68(*param_3);
  *param_3 = 0;
  return (ulong)puVar11 & 0xffffffff;
LAB_ffffff80082a7150:
  if (iVar5 == iVar6) goto LAB_ffffff80082a7308;
  goto LAB_ffffff80082a7158;
}

