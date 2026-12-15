// 功能：功能未能确认；可见将 param_1 写入 lVar9 偏移 0xa0 处的操作。
// rea decompile_all
// name: FUN_ffffff80084a7698
// address: 0xffffff80084a7698
// body: available
// range: 0xffffff80084a7698-0xffffff80084a78ab inclusive
// range: 0xffffff80084a78b0-0xffffff80084a79bb inclusive
// range: 0xffffff80084a79c0-0xffffff80084a7b43 inclusive
// range: 0xffffff80084a7b48-0xffffff80084a7bd3 inclusive
// range: 0xffffff80084a7bd8-0xffffff80084a7deb inclusive
// range: 0xffffff80084a7df0-0xffffff80084a7ef3 inclusive
// range: 0xffffff80084a7ef8-0xffffff80084a8023 inclusive
// range: 0xffffff80084a8028-0xffffff80084a8033 inclusive
// range: 0xffffff80084a8038-0xffffff80084a842f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80084a7698(long *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  long *plVar15;
  code *pcVar16;
  long *plVar17;
  uint uVar18;
  long *plVar19;
  undefined8 *puVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  undefined8 uVar24;
  
  FUN_ffffff8008014090();
  if ((*param_1 == 0) || (lVar9 = param_1[3], lVar9 == 0)) {
    return -0x16;
  }
  if (0 < (int)param_1[0x1e]) {
    iVar8 = 0;
    do {
      puVar20 = (undefined8 *)(param_1[0x1d] + (long)iVar8 * 0xf8);
      iVar8 = iVar8 + 1;
      iVar7 = FUN_ffffff80084a6f98(param_1,puVar20);
      if (iVar7 != 0) {
        FUN_ffffff8008371618(param_1[3],s_ASoC__failed_to_init_link__s_ffffff80087df218,*puVar20);
        return iVar7;
      }
    } while (iVar8 < (int)param_1[0x1e]);
    lVar9 = param_1[3];
  }
  *(long **)(lVar9 + 0xa0) = param_1;
  param_1[0x39] = (long)(param_1 + 0x39);
  plVar15 = param_1 + 0x3f;
  param_1[0x3a] = (long)(param_1 + 0x39);
  plVar19 = param_1 + 0x29;
  param_1[0x3b] = (long)(param_1 + 0x3b);
  plVar2 = param_1 + 0x1f;
  param_1[0x3c] = (long)(param_1 + 0x3b);
  plVar3 = param_1 + 0x22;
  param_1[0x3d] = (long)(param_1 + 0x3d);
  param_1[0x3e] = (long)(param_1 + 0x3d);
  param_1[0x3f] = (long)plVar15;
  param_1[0x40] = (long)plVar15;
  param_1[0x29] = (long)plVar19;
  plVar4 = param_1 + 6;
  param_1[0x2a] = (long)plVar19;
  param_1[0x1f] = (long)plVar2;
  param_1[0x20] = (long)plVar2;
  param_1[0x22] = (long)plVar3;
  *(undefined4 *)(param_1 + 0x21) = 0;
  param_1[0x23] = (long)plVar3;
  param_1[0x41] = (long)(param_1 + 0x41);
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[0x42] = (long)(param_1 + 0x41);
  param_1[0x43] = (long)(param_1 + 0x43);
  param_1[0x44] = (long)(param_1 + 0x43);
  *(undefined1 *)(param_1 + 0x10) = 0;
  FUN_ffffff8008071340(plVar4,s__card_>mutex_ffffff80087df238,0xffffff8008ad5b68);
  FUN_ffffff8008071340(param_1 + 0xb,s__card_>dapm_mutex_ffffff80087df248,0xffffff8008ad5b68);
  FUN_ffffff8008681820(&DAT_ffffff8008a670a0);
  FUN_ffffff8008681820(plVar4);
  if ((int)param_1[0x1e] < 1) {
    if (0 < (int)param_1[0x28]) goto LAB_ffffff80084a78a4;
  }
  else {
    iVar8 = 0;
    do {
      lVar9 = (long)iVar8;
      iVar8 = iVar8 + 1;
      iVar7 = FUN_ffffff80084a4708(param_1,param_1[0x1d] + lVar9 * 0xf8);
      if (iVar7 != 0) goto LAB_ffffff80084a7858;
      iVar7 = (int)param_1[0x1e];
    } while (iVar8 < iVar7);
    if (0 < (int)param_1[0x28]) {
LAB_ffffff80084a78a4:
      uVar21 = 0;
      do {
        uVar14 = -(uVar21 >> 0x1f) & 0xffffffe000000000 | uVar21 << 5;
        lVar9 = param_1[0x27] + uVar14;
        lVar23 = *(long *)(lVar9 + 0x10);
        if (lVar23 == 0) {
          lVar10 = *(long *)(lVar9 + 8);
          if (lVar10 != 0) goto LAB_ffffff80084a78b4;
          lVar10 = *(long *)(param_1[0x27] + uVar14);
          if (lVar10 == 0) {
            iVar8 = -0x16;
            FUN_ffffff8008371618(param_1[3],s_ASoC__Invalid_auxiliary_device_ffffff80087df260);
            goto LAB_ffffff80084a7940;
          }
          lVar11 = FUN_ffffff80084a30c0(0,lVar10);
          if (lVar11 == 0) goto LAB_ffffff80084a7928;
        }
        else {
          lVar10 = *(long *)(lVar9 + 8);
LAB_ffffff80084a78b4:
          lVar11 = FUN_ffffff80084a30c0(lVar23,lVar10);
          if (lVar11 == 0) {
            if (lVar23 != 0) {
              lVar10 = *(long *)(lVar23 + 0x18);
            }
LAB_ffffff80084a7928:
            iVar8 = -0x205;
            FUN_ffffff8008371618(param_1[3],s_ASoC___s_not_registered_ffffff80087df280,lVar10);
            goto LAB_ffffff80084a7940;
          }
        }
        uVar22 = (int)uVar21 + 1;
        uVar21 = (ulong)uVar22;
        *(undefined8 *)(lVar11 + 0x188) = *(undefined8 *)(lVar9 + 0x18);
        lVar9 = *plVar19;
        *(long *)(lVar9 + 8) = lVar11 + 0x40;
        *(long *)(lVar11 + 0x40) = lVar9;
        *(long **)(lVar11 + 0x48) = plVar19;
        param_1[0x29] = lVar11 + 0x40;
      } while ((int)uVar22 < (int)param_1[0x28]);
      iVar7 = (int)param_1[0x1e];
    }
    iVar8 = 0;
    if (0 < iVar7) {
      do {
        lVar9 = (long)iVar8;
        iVar8 = iVar8 + 1;
        FUN_ffffff80084a3928(param_1,param_1[0x1d] + lVar9 * 0xf8);
      } while (iVar8 < (int)param_1[0x1e]);
    }
  }
  puVar20 = DAT_ffffff8008a670d8 + -2;
  if ((undefined8 **)DAT_ffffff8008a670d8 != &DAT_ffffff8008a670d8) {
    do {
      while ((*(byte *)(puVar20 + 6) >> 2 & 1) != 0) {
        puVar1 = puVar20 + 2;
        puVar20 = (undefined8 *)*puVar1 + -2;
        if ((undefined8 **)*puVar1 == &DAT_ffffff8008a670d8) goto LAB_ffffff80084a7a04;
      }
      iVar7 = FUN_ffffff80084b0010(puVar20);
      if (iVar7 < 0) {
        FUN_ffffff8008371618(*puVar20,s_ASoC__Failed_to_set_cache_compre_ffffff80087df2a0,iVar7);
        goto LAB_ffffff80084a7858;
      }
      *(byte *)(puVar20 + 6) = *(byte *)(puVar20 + 6) | 4;
      puVar1 = puVar20 + 2;
      puVar20 = (undefined8 *)*puVar1 + -2;
    } while ((undefined8 **)*puVar1 != &DAT_ffffff8008a670d8);
  }
LAB_ffffff80084a7a04:
  iVar7 = FUN_ffffff8008484650(param_1[3],0xffffffff,0,param_1[5],0,param_1 + 4);
  if (iVar7 < 0) {
    FUN_ffffff8008371618
              (param_1[3],s_ASoC__can_t_create_sound_card_fo_ffffff80087df2d0,*param_1,iVar7);
LAB_ffffff80084a7858:
    FUN_ffffff80084a3f98(param_1);
    FUN_ffffff8008681908(plVar4);
    FUN_ffffff8008681908(&DAT_ffffff8008a670a0);
    return iVar7;
  }
  if (_DAT_ffffff8008ad5b60 != 0) {
    lVar9 = FUN_ffffff8008224240(*param_1);
    param_1[0x55] = lVar9;
    if (lVar9 == 0) {
      FUN_ffffff8008371700(param_1[3],s_ASoC__Failed_to_create_card_debu_ffffff80087df300,0);
    }
    else {
      lVar9 = FUN_ffffff8008226118(s_dapm_pop_time_ffffff80087df330,0x1a4,lVar9,param_1 + 0x57);
      param_1[0x56] = lVar9;
      if (lVar9 == 0) {
        FUN_ffffff8008371700(param_1[3],s_ASoC__Failed_to_create_pop_time_d_ffffff80087df340);
      }
    }
  }
  lVar9 = param_1[0x3f];
  *(undefined4 *)(param_1 + 0x45) = 0;
  param_1[0x47] = param_1[3];
  param_1[0x49] = (long)param_1;
  *(long **)(lVar9 + 8) = param_1 + 0x4b;
  param_1[0x4b] = lVar9;
  plVar5 = param_1 + 0x45;
  param_1[0x3f] = (long)(param_1 + 0x4b);
  param_1[0x4c] = (long)plVar15;
  FUN_ffffff80084adb68(plVar5,param_1[0x55]);
  param_1[0x36] = (long)(param_1 + 0x36);
  param_1[0x35] = 0xfffffffe0;
  param_1[0x37] = (long)(param_1 + 0x36);
  param_1[0x38] = (long)FUN_ffffff80084a3338;
  if (param_1[0x2d] != 0) {
    FUN_ffffff80084aeb88(plVar5,param_1[0x2d],(int)param_1[0x2e]);
  }
  if (param_1[0x31] != 0) {
    FUN_ffffff80084aeb88(plVar5,param_1[0x31],(int)param_1[0x32]);
  }
  if (((code *)param_1[0x11] == (code *)0x0) ||
     (iVar8 = (*(code *)param_1[0x11])(param_1), -1 < iVar8)) {
    iVar7 = -2;
    do {
      for (plVar15 = (long *)param_1[0x22]; plVar3 != plVar15; plVar15 = (long *)*plVar15) {
        lVar9 = plVar15[-0x15];
        if ((iVar7 == *(int *)(*(long *)(*(long *)(plVar15[-0x13] + 0x68) + 0x60) + 0x60)) &&
           (iVar8 = FUN_ffffff80084a6c48(param_1), iVar8 < 0)) goto LAB_ffffff80084a7d5c;
        uVar18 = *(uint *)(plVar15 + -0x10);
        uVar22 = 0;
        if (uVar18 != 0) {
          do {
            while (iVar7 != *(int *)(*(long *)(*(long *)(*(long *)(plVar15[-0x11] +
                                                                  (long)(int)uVar22 * 8) + 0x68) +
                                              0x60) + 0x60)) {
              uVar22 = uVar22 + 1;
              if (uVar18 <= uVar22) goto LAB_ffffff80084a7b90;
            }
            iVar8 = FUN_ffffff80084a6c48(param_1);
            if (iVar8 < 0) goto LAB_ffffff80084a7d5c;
            uVar18 = *(uint *)(plVar15 + -0x10);
            uVar22 = uVar22 + 1;
          } while (uVar22 < uVar18);
        }
LAB_ffffff80084a7b90:
        if ((iVar7 == *(int *)(*(long *)(lVar9 + 0x80) + 0x60)) &&
           (iVar8 = FUN_ffffff80084a6c48(param_1,lVar9 + 0x20), iVar8 < 0))
        goto LAB_ffffff80084a7d5c;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 3);
    iVar7 = -2;
    do {
      for (plVar15 = (long *)param_1[0x29]; plVar19 != plVar15; plVar15 = (long *)*plVar15) {
        if ((*(int *)(plVar15[4] + 0x60) == iVar7) &&
           (iVar8 = FUN_ffffff80084a6c48(param_1,plVar15 + -8), iVar8 < 0)) {
          FUN_ffffff8008371618
                    (param_1[3],s_ASoC__failed_to_probe_aux_compon_ffffff80087df370,plVar15[-8],
                     iVar8);
          goto LAB_ffffff80084a7d70;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 3);
    plVar19 = (long *)param_1[0x22];
    plVar17 = plVar19 + -0xdb;
    for (plVar15 = (long *)param_1[0x1f]; plVar2 != plVar15; plVar15 = (long *)*plVar15) {
      lVar9 = (long)(plVar15 + -0x15);
      if (plVar3 == plVar19) {
LAB_ffffff80084a7f14:
        iVar8 = FUN_ffffff80084a6f98(param_1,lVar9);
        if ((iVar8 != 0) || (iVar8 = FUN_ffffff80084a4708(param_1,lVar9), iVar8 != 0))
        goto LAB_ffffff80084a7d70;
        plVar19 = (long *)param_1[0x22];
        plVar17 = plVar19 + -0xdb;
      }
      else {
        lVar23 = plVar17[2];
        plVar13 = plVar17;
        while (lVar9 != lVar23) {
          plVar12 = (long *)plVar13[0xdb];
          plVar13 = plVar12 + -0xdb;
          if (plVar3 == plVar12) goto LAB_ffffff80084a7f14;
          lVar23 = plVar12[-0xd9];
        }
      }
    }
    iVar7 = -2;
    do {
      if (plVar3 != plVar19) {
        while( true ) {
          lVar9 = plVar17[200];
          puVar20 = (undefined8 *)plVar17[2];
          plVar17[0xc1] = (long)DAT_ffffff8008a67198;
          if (((*(byte *)(lVar9 + 0x28) & 1) == 0) &&
             (iVar8 = FUN_ffffff80084a71c8(lVar9,iVar7), iVar8 != 0))
          goto joined_r0xffffff80084a802c;
          uVar18 = *(uint *)(plVar17 + 0xcb);
          uVar22 = 0;
          if (uVar18 != 0) {
            do {
              lVar23 = *(long *)(plVar17[0xca] + (long)(int)uVar22 * 8);
              if ((*(byte *)(lVar23 + 0x28) & 1) == 0) {
                iVar8 = FUN_ffffff80084a71c8(lVar23,iVar7);
                if (iVar8 != 0) goto joined_r0xffffff80084a802c;
                uVar18 = *(uint *)(plVar17 + 0xcb);
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < uVar18);
          }
          if (iVar7 != 2) goto LAB_ffffff80084a7fe0;
          if (((code *)puVar20[0x10] != (code *)0x0) &&
             (iVar8 = (*(code *)puVar20[0x10])(plVar17), iVar8 < 0)) break;
          if (*(int *)((long)puVar20 + 0x74) != 0) {
            FUN_ffffff80084a3c18(plVar17);
          }
          uVar24 = *puVar20;
          lVar23 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2b0);
          *plVar17 = lVar23;
          if (lVar23 == 0) {
            iVar8 = -0xc;
            goto LAB_ffffff80084a7d5c;
          }
          FUN_ffffff8008370138();
          *(undefined8 *)*plVar17 = *(undefined8 *)(plVar17[1] + 0x18);
          *(code **)(*plVar17 + 0x290) = FUN_ffffff80084a4038;
          *(undefined ***)(*plVar17 + 0x288) = &PTR_DAT_ffffff8008a671a0;
          FUN_ffffff80083701e0(*plVar17,s__02i__02i___s____s_ffffff80087de168 + 0x10,uVar24);
          *(long **)(*plVar17 + 0xa0) = plVar17;
          FUN_ffffff8008071340(plVar17 + 3,s__rtd_>pcm_mutex_ffffff80087df3c0,0xffffff8008ad5b68);
          plVar17[0x18] = (long)(plVar17 + 0x18);
          plVar17[0x19] = (long)(plVar17 + 0x18);
          plVar17[0x6c] = (long)(plVar17 + 0x6c);
          plVar17[0x6d] = (long)(plVar17 + 0x6c);
          plVar17[0x1a] = (long)(plVar17 + 0x1a);
          plVar17[0x1b] = (long)(plVar17 + 0x1a);
          plVar17[0x6e] = (long)(plVar17 + 0x6e);
          plVar17[0x6f] = (long)(plVar17 + 0x6e);
          iVar8 = FUN_ffffff8008371e00(*plVar17);
          if (iVar8 < 0) {
            FUN_ffffff80083704c8(*plVar17);
            FUN_ffffff8008371618
                      (*(undefined8 *)(plVar17[1] + 0x18),
                       s_ASoC__failed_to_register_runtime_ffffff80087df3d0,iVar8);
            goto LAB_ffffff80084a7d5c;
          }
          *(byte *)(plVar17 + 0x17) = *(byte *)(plVar17 + 0x17) | 1;
          if ((*(byte *)((long)puVar20 + 0xa3) >> 5 & 1) != 0) {
            FUN_ffffff80084b57d8(plVar17);
          }
          pcVar16 = *(code **)(*(long *)(lVar9 + 0x18) + 0x70);
          if (pcVar16 == (code *)0x0) {
            if (puVar20[0xd] == 0) {
              iVar8 = FUN_ffffff80084b5378(plVar17,(int)plVar17[0xda]);
              if (iVar8 < 0) {
                FUN_ffffff8008371618
                          (param_1[3],s_ASoC__can_t_create_pcm__s___d_ffffff80087df420,puVar20[1],
                           iVar8);
                goto LAB_ffffff80084a7d5c;
              }
            }
            else {
              plVar17[0xcd] = (long)(plVar17 + 0xcd);
              plVar17[0xcc] = 0xfffffffe0;
              plVar17[0xce] = (long)(plVar17 + 0xcd);
              plVar17[0xcf] = (long)FUN_ffffff80084a0f30;
              FUN_ffffff80080921b8(plVar17 + 0xd0,0x200000,0,0);
              lVar9 = plVar17[199];
              lVar23 = plVar17[200];
              plVar17[0xd3] = (long)FUN_ffffff800803c040;
              plVar17[0xd4] = (long)(plVar17 + 0xcc);
              if (1 < *(uint *)(plVar17 + 0xcb)) {
                FUN_ffffff8008371700(param_1[3],s_ASoC__Multiple_codecs_not_suppor_ffffff80087df440)
                ;
              }
              lVar10 = *(long *)(lVar9 + 0x30);
              lVar11 = *(long *)(lVar23 + 0x38);
              if ((lVar10 == 0 || lVar11 == 0) ||
                 (iVar8 = FUN_ffffff80084aeca0
                                    (param_1,puVar20[0xd],*(undefined4 *)(puVar20 + 0xe),lVar11,
                                     lVar10), iVar8 == 0)) {
                lVar23 = *(long *)(lVar23 + 0x30);
                lVar9 = *(long *)(lVar9 + 0x38);
                if ((lVar23 == 0 || lVar9 == 0) ||
                   (iVar8 = FUN_ffffff80084aeca0
                                      (param_1,puVar20[0xd],*(undefined4 *)(puVar20 + 0xe),lVar9,
                                       lVar23), iVar8 == 0)) goto LAB_ffffff80084a7fe0;
                FUN_ffffff8008371618
                          (param_1[3],s_ASoC__Can_t_link__s_to__s___d_ffffff80087df470,
                           *(undefined8 *)(lVar23 + 8),*(undefined8 *)(lVar9 + 8),iVar8);
              }
              else {
                FUN_ffffff8008371618
                          (param_1[3],s_ASoC__Can_t_link__s_to__s___d_ffffff80087df470,
                           *(undefined8 *)(lVar10 + 8),*(undefined8 *)(lVar11 + 8),iVar8);
              }
joined_r0xffffff80084a802c:
              if (iVar8 < 0) goto LAB_ffffff80084a7d5c;
            }
          }
          else {
            iVar8 = (*pcVar16)(plVar17,(int)plVar17[0xda]);
            if (iVar8 < 0) {
              FUN_ffffff8008371618
                        (param_1[3],s_ASoC__can_t_create_compress__s_ffffff80087df400,puVar20[1]);
              goto LAB_ffffff80084a7d5c;
            }
          }
LAB_ffffff80084a7fe0:
          plVar15 = plVar17 + 0xdb;
          plVar17 = (long *)*plVar15 + -0xdb;
          if (plVar3 == (long *)*plVar15) goto LAB_ffffff80084a7ff0;
        }
        FUN_ffffff8008371618
                  (param_1[3],s_ASoC__failed_to_init__s___d_ffffff80087df3a0,*puVar20,iVar8);
LAB_ffffff80084a7d5c:
        FUN_ffffff8008371618(param_1[3],s_ASoC__failed_to_instantiate_card_ffffff80087df490,iVar8);
        goto LAB_ffffff80084a7d70;
      }
LAB_ffffff80084a7ff0:
      iVar7 = iVar7 + 1;
      if (iVar7 == 3) goto LAB_ffffff80084a80b0;
      plVar19 = (long *)param_1[0x22];
      plVar17 = plVar19 + -0xdb;
    } while( true );
  }
LAB_ffffff80084a7d78:
  if ((code *)param_1[0x13] == (code *)0x0) {
    FUN_ffffff80084adcd8(plVar5);
    FUN_ffffff8008224840(param_1[0x55]);
    FUN_ffffff8008484d00(param_1[4]);
LAB_ffffff80084a7940:
    FUN_ffffff80084a3f98(param_1);
    FUN_ffffff8008681908(plVar4);
    FUN_ffffff8008681908(&DAT_ffffff8008a670a0);
  }
  else {
    (*(code *)param_1[0x13])(param_1);
    FUN_ffffff80084adcd8(plVar5);
    FUN_ffffff8008224840(param_1[0x55]);
    FUN_ffffff8008484d00(param_1[4]);
    FUN_ffffff80084a3f98(param_1);
    FUN_ffffff8008681908(plVar4);
    FUN_ffffff8008681908(&DAT_ffffff8008a670a0);
    if (iVar8 == 0) {
LAB_ffffff80084a7dc8:
      plVar15 = (long *)param_1[0x22];
      do {
        if (plVar3 == plVar15) {
          return 0;
        }
        uVar18 = *(uint *)(plVar15 + -0x10);
        uVar22 = 0;
        lVar9 = plVar15[-0x13];
        if (uVar18 != 0) {
          do {
            while( true ) {
              lVar23 = *(long *)(plVar15[-0x11] + (long)(int)uVar22 * 8);
              uVar22 = uVar22 + 1;
              if (*(int *)(lVar23 + 0x24) != 0) break;
              FUN_ffffff800829ee58(*(undefined8 *)(lVar23 + 0x10));
              uVar18 = *(uint *)(plVar15 + -0x10);
              if (uVar18 <= uVar22) goto LAB_ffffff80084a7e20;
            }
          } while (uVar22 < uVar18);
        }
LAB_ffffff80084a7e20:
        if (*(int *)(lVar9 + 0x24) == 0) {
          FUN_ffffff800829ee58(*(undefined8 *)(lVar9 + 0x10));
        }
        plVar15 = (long *)*plVar15;
      } while( true );
    }
  }
  return iVar8;
LAB_ffffff80084a80b0:
  FUN_ffffff80084af1b8(param_1);
  FUN_ffffff80084af2d0(param_1);
  if (param_1[0x2b] != 0) {
    FUN_ffffff80084a4330(param_1[4],param_1[3],param_1[0x2b],(int)param_1[0x2c],0,param_1);
  }
  if (param_1[0x2f] != 0) {
    FUN_ffffff80084ac738(plVar5,param_1[0x2f],(int)param_1[0x30]);
  }
  if (param_1[0x33] != 0) {
    FUN_ffffff80084ac738(plVar5,param_1[0x33],(int)param_1[0x34]);
  }
  FUN_ffffff800827cb48(param_1[4] + 0x24,0x20,s__02i__02i___s____s_ffffff80087de168 + 0x10,*param_1)
  ;
  lVar9 = param_1[1];
  if (lVar9 == 0) {
    lVar9 = *param_1;
  }
  FUN_ffffff800827cb48(param_1[4] + 0x44,0x50,s__02i__02i___s____s_ffffff80087de168 + 0x10,lVar9);
  lVar9 = param_1[2];
  if (lVar9 == 0) {
    lVar9 = *param_1;
  }
  FUN_ffffff800827cb48(param_1[4] + 0x14,0x10,s__02i__02i___s____s_ffffff80087de168 + 0x10,lVar9);
  iVar8 = 0;
  do {
    lVar9 = (long)iVar8;
    iVar8 = iVar8 + 1;
    bVar6 = *(byte *)(param_1[4] + lVar9 + 0x14);
    if ((((bVar6 != 0x2d) && (bVar6 != 0x5f)) && (bVar6 != 0)) &&
       (((&DAT_ffffff80086be430)[(int)(uint)bVar6] & 7) == 0)) {
      *(undefined1 *)(param_1[4] + lVar9 + 0x14) = 0x5f;
    }
  } while (iVar8 != 0x10);
  if (((code *)param_1[0x12] == (code *)0x0) ||
     (iVar8 = (*(code *)param_1[0x12])(param_1), -1 < iVar8)) {
    FUN_ffffff80084ae5a8(param_1);
    iVar8 = FUN_ffffff8008485688(param_1[4]);
    if (-1 < iVar8) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      FUN_ffffff80084a8ba8(param_1);
      FUN_ffffff80084ad7f0(plVar5);
      FUN_ffffff8008681908(plVar4);
      FUN_ffffff8008681908(&DAT_ffffff8008a670a0);
      goto LAB_ffffff80084a7dc8;
    }
    FUN_ffffff8008371618(param_1[3],s_ASoC__failed_to_register_soundca_ffffff80087df4e0,iVar8);
  }
  else {
    FUN_ffffff8008371618
              (param_1[3],s_ASoC___s_late_probe___failed___d_ffffff80087df4b8,*param_1,iVar8);
  }
  FUN_ffffff80084a4630(param_1);
LAB_ffffff80084a7d70:
  FUN_ffffff80084a73a0(param_1);
  goto LAB_ffffff80084a7d78;
}

