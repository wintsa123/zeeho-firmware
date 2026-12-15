// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008485c50
// address: 0xffffff8008485c50
// body: available
// range: 0xffffff8008485c50-0xffffff8008485ddb inclusive
// range: 0xffffff8008485de0-0xffffff8008485e73 inclusive
// range: 0xffffff8008485e78-0xffffff8008485fab inclusive
// range: 0xffffff8008485fb0-0xffffff800848602b inclusive
// range: 0xffffff8008486030-0xffffff80084860f3 inclusive
// range: 0xffffff80084860f8-0xffffff800848625b inclusive
// range: 0xffffff8008486260-0xffffff8008486573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008485c50(long param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  uint *puVar2;
  ulong *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined4 local_8;
  undefined4 uStack_4;
  
  lVar16 = *(long *)(param_1 + 200);
  if ((lVar16 == 0) || (lVar15 = *(long *)(lVar16 + 0x10), lVar15 == 0)) {
    return -6;
  }
  uVar13 = param_3 & 0xffffffff;
  if (param_2 < 0xc008551d) {
    if ((0xc0085519 < param_2) || (param_2 == 0x800455d1)) {
LAB_ffffff8008486000:
      lVar16 = FUN_ffffff8008489a98(param_1,param_2,uVar13);
      return lVar16;
    }
    if (param_2 < 0x800455d2) {
      if ((0x40405513 < param_2) && ((param_2 < 0x40405516 || (param_2 == 0x80045500))))
      goto LAB_ffffff8008486000;
    }
    else if ((param_2 == 0xc0045516) || ((param_2 == 0xc00455d0 || (param_2 == 0x81785501))))
    goto LAB_ffffff8008486000;
LAB_ffffff8008485cd4:
    FUN_ffffff8008681d60(&DAT_ffffff8008a66a60);
    puVar14 = DAT_ffffff8008a66a88;
    while( true ) {
      if ((undefined8 **)puVar14 == &DAT_ffffff8008a66a88) {
        FUN_ffffff8008071a08(&DAT_ffffff8008a66a60);
        return -0x203;
      }
      if (((code *)puVar14[2] != (code *)0x0) &&
         (iVar8 = (*(code *)puVar14[2])(*(undefined8 *)(lVar16 + 0x10),lVar16,param_2,param_3),
         iVar8 != -0x203)) break;
      puVar14 = (undefined8 *)*puVar14;
    }
    FUN_ffffff8008071a08(&DAT_ffffff8008a66a60);
    return (long)iVar8;
  }
  if (param_2 == 0xc1105517) {
    iVar8 = FUN_ffffff8008488bf0(lVar16,uVar13,0);
LAB_ffffff8008486070:
    return (long)iVar8;
  }
  if (param_2 < 0xc1105518) {
    if (param_2 == 0xc0485510) {
      lVar16 = sp_el0;
      uVar9 = FUN_ffffff80080b3400(0x50);
      uVar11 = *(ulong *)(lVar16 + 8);
      bVar7 = 0xffffffffffffffef < uVar13;
      uVar1 = uVar13 + 0x10;
      uVar5 = 0;
      if (!bVar7 || uVar1 == 0) {
        uVar5 = uVar11;
      }
      if (bVar7) {
        uVar1 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) || uVar1 == uVar5 + !bVar7)
      {
        bVar7 = 0xffffffffffffffef < uVar9;
        uVar1 = uVar9 + 0x10;
        uVar5 = 0;
        if (!bVar7 || uVar1 == 0) {
          uVar5 = uVar11;
        }
        if (bVar7) {
          uVar1 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) || uVar1 == uVar5 + !bVar7
           ) {
          uVar1 = uVar9;
          if ((uVar9 & (uVar11 ^ 0xffffffffffffffff)) != 0) {
            uVar1 = 0;
          }
          uVar5 = uVar13;
          if ((uVar13 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            uVar5 = 0;
          }
          lVar10 = FUN_ffffff800826f900(uVar1,uVar5,0x10);
          if (lVar10 == 0) {
            puVar2 = (uint *)(uVar13 + 0x10);
            bVar7 = (uint *)0xfffffffffffffffb < puVar2;
            uVar1 = uVar13 + 0x14;
            uVar5 = 0;
            if (!bVar7 || uVar1 == 0) {
              uVar5 = *(ulong *)(lVar16 + 8);
            }
            if (bVar7) {
              uVar1 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) ||
                uVar1 == uVar5 + !bVar7) {
              lVar16 = sp_el0;
              if (((ulong)puVar2 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (uint *)0x0;
              }
              puVar3 = (ulong *)(uVar9 + 0x10);
              bVar7 = (ulong *)0xfffffffffffffff7 < puVar3;
              uVar1 = uVar9 + 0x18;
              uVar5 = 0;
              if (!bVar7 || uVar1 == 0) {
                uVar5 = *(ulong *)(lVar16 + 8);
              }
              if (bVar7) {
                uVar1 = 0xffffffffffffffff;
              }
              if (!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) ||
                  uVar1 == uVar5 + !bVar7) {
                if (((ulong)puVar3 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar3 = (ulong *)0x0;
                }
                *puVar3 = (ulong)*puVar2;
                iVar8 = FUN_ffffff8008486e00(lVar15,uVar9);
                if (iVar8 < 0) goto LAB_ffffff8008486070;
                uVar11 = *(ulong *)(lVar16 + 8);
                bVar7 = 0xffffffffffffffef < uVar9;
                uVar1 = uVar9 + 0x10;
                uVar5 = 0;
                if (!bVar7 || uVar1 == 0) {
                  uVar5 = uVar11;
                }
                if (bVar7) {
                  uVar1 = 0xffffffffffffffff;
                }
                if (!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) ||
                    uVar1 == uVar5 + !bVar7) {
                  bVar7 = 0xffffffffffffffef < uVar13;
                  uVar1 = uVar13 + 0x10;
                  uVar5 = 0;
                  if (!bVar7 || uVar1 == 0) {
                    uVar5 = uVar11;
                  }
                  if (bVar7) {
                    uVar1 = 0xffffffffffffffff;
                  }
                  if (!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) ||
                      uVar1 == uVar5 + !bVar7) {
                    if ((uVar13 & (uVar11 ^ 0xffffffffffffffff)) != 0) {
                      uVar13 = 0;
                    }
                    if ((uVar9 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
                      uVar9 = 0;
                    }
                    lVar16 = FUN_ffffff800826f900(uVar13,uVar9,0x10);
                    if (lVar16 == 0) {
                      return 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
      return -0xe;
    }
    if (param_2 != 0xc1105511) {
      if (param_2 == 0xc0405519) goto LAB_ffffff8008486000;
      goto LAB_ffffff8008485cd4;
    }
    lVar15 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x110);
    if (lVar15 == 0) {
      return -0xc;
    }
    lVar10 = sp_el0;
    bVar7 = 0xffffffffffffffbf < uVar13;
    uVar1 = uVar13 + 0x40;
    uVar5 = 0;
    if (!bVar7 || uVar1 == 0) {
      uVar5 = *(ulong *)(lVar10 + 8);
    }
    if (bVar7) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar7)) && uVar1 != uVar5 + !bVar7) {
      lVar16 = 0;
      lVar10 = 0x40;
    }
    else {
      lVar10 = FUN_ffffff800826f680(lVar15,uVar13,0x40);
      if (lVar10 == 0) {
        lVar10 = sp_el0;
        puVar4 = (undefined4 *)(uVar13 + 0x54);
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        uVar1 = uVar13 + 0x58;
        uVar5 = 0;
        if (!bVar7 || uVar1 == 0) {
          uVar5 = *(ulong *)(lVar10 + 8);
        }
        if (bVar7) {
          uVar1 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar7)) && uVar1 != uVar5 + !bVar7
           ) {
          *(undefined4 *)(lVar15 + 0x54) = 0;
        }
        else {
          puVar6 = puVar4;
          if (((ulong)puVar4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar6 = (undefined4 *)0x0;
          }
          *(undefined4 *)(lVar15 + 0x54) = *puVar6;
          FUN_ffffff8008681820(*(long *)(lVar16 + 0x10) + 0x808);
          iVar8 = FUN_ffffff8008485310(*(undefined8 *)(lVar16 + 0x10),0);
          if (iVar8 < 0) {
            lVar12 = (long)iVar8;
            FUN_ffffff8008681908(*(long *)(lVar16 + 0x10) + 0x808);
            goto LAB_ffffff8008485db8;
          }
          iVar8 = FUN_ffffff8008489690(lVar16,lVar15);
          lVar12 = (long)iVar8;
          FUN_ffffff8008681908(*(long *)(lVar16 + 0x10) + 0x808);
          if (iVar8 < 0) goto LAB_ffffff8008485db8;
          bVar7 = 0xffffffffffffffbf < uVar13;
          uVar1 = uVar13 + 0x40;
          uVar5 = 0;
          if (!bVar7 || uVar1 == 0) {
            uVar5 = *(ulong *)(lVar10 + 8);
          }
          if (bVar7) {
            uVar1 = 0xffffffffffffffff;
          }
          if ((!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) ||
               uVar1 == uVar5 + !bVar7) &&
             (lVar16 = FUN_ffffff800826fd00(uVar13,lVar15,0x40), lVar16 == 0)) {
            bVar7 = 0xfffffffffffffff3 < uVar13 + 0x40;
            uVar1 = uVar13 + 0x4c;
            uVar5 = 0;
            if (!bVar7 || uVar1 == 0) {
              uVar5 = *(ulong *)(lVar10 + 8);
            }
            if (bVar7) {
              uVar1 = 0xffffffffffffffff;
            }
            if ((!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) ||
                 uVar1 == uVar5 + !bVar7) &&
               (lVar16 = FUN_ffffff800826fd00(uVar13 + 0x40,lVar15 + 0x40,0xc), lVar16 == 0)) {
              puVar6 = (undefined4 *)(uVar13 + 0x4c);
              bVar7 = (undefined4 *)0xfffffffffffffffb < puVar6;
              uVar1 = uVar13 + 0x50;
              uVar5 = 0;
              if (!bVar7 || uVar1 == 0) {
                uVar5 = *(ulong *)(lVar10 + 8);
              }
              if (bVar7) {
                uVar1 = 0xffffffffffffffff;
              }
              if (!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) ||
                  uVar1 == uVar5 + !bVar7) {
                if (((ulong)puVar6 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar6 = (undefined4 *)0x0;
                }
                *puVar6 = *(undefined4 *)(lVar15 + 0x4c);
                switch(*(undefined4 *)(lVar15 + 0x40)) {
                case 1:
                case 2:
                  lVar16 = sp_el0;
                  puVar6 = (undefined4 *)(uVar13 + 0x50);
                  bVar7 = (undefined4 *)0xfffffffffffffffb < puVar6;
                  uVar1 = uVar13 + 0x54;
                  uVar5 = 0;
                  if (!bVar7 || uVar1 == 0) {
                    uVar5 = *(ulong *)(lVar16 + 8);
                  }
                  if (bVar7) {
                    uVar1 = 0xffffffffffffffff;
                  }
                  if (!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) ||
                      uVar1 == uVar5 + !bVar7) {
                    if (((ulong)puVar6 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar6 = (undefined4 *)0x0;
                    }
                    *puVar6 = (int)*(undefined8 *)(lVar15 + 0x50);
                    bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
                    uVar1 = uVar13 + 0x58;
                    uVar5 = 0;
                    if (!bVar7 || uVar1 == 0) {
                      uVar5 = *(ulong *)(lVar16 + 8);
                    }
                    if (bVar7) {
                      uVar1 = 0xffffffffffffffff;
                    }
                    if (!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) ||
                        uVar1 == uVar5 + !bVar7) {
                      if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar4 = (undefined4 *)0x0;
                      }
                      *puVar4 = (int)*(undefined8 *)(lVar15 + 0x58);
                      puVar4 = (undefined4 *)(uVar13 + 0x58);
                      bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
                      uVar13 = uVar13 + 0x5c;
                      uVar1 = 0;
                      if (!bVar7 || uVar13 == 0) {
                        uVar1 = *(ulong *)(lVar16 + 8);
                      }
                      if (bVar7) {
                        uVar13 = 0xffffffffffffffff;
                      }
                      if (!CARRY8(uVar13,~uVar1) && !CARRY8(uVar13 + ~uVar1,(ulong)bVar7) ||
                          uVar13 == uVar1 + !bVar7) {
                        if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar4 = (undefined4 *)0x0;
                        }
                        *puVar4 = (int)*(undefined8 *)(lVar15 + 0x60);
                        lVar12 = 0;
                        goto LAB_ffffff8008485db8;
                      }
                    }
                  }
                  break;
                case 3:
                  lVar16 = sp_el0;
                  bVar7 = 0xffffffffffffffa7 < uVar13 + 0x50;
                  uVar1 = uVar13 + 0xa8;
                  uVar5 = 0;
                  if (!bVar7 || uVar1 == 0) {
                    uVar5 = *(ulong *)(lVar16 + 8);
                  }
                  if (bVar7) {
                    uVar1 = 0xffffffffffffffff;
                  }
                  if ((!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) ||
                       uVar1 == uVar5 + !bVar7) &&
                     (lVar16 = FUN_ffffff800826fd00(uVar13 + 0x50,lVar15 + 0x50,0x58), lVar16 == 0))
                  {
                    lVar12 = 0;
                    goto LAB_ffffff8008485db8;
                  }
                  break;
                default:
                  lVar12 = 0;
                  goto LAB_ffffff8008485db8;
                case 6:
                  lVar16 = sp_el0;
                  bVar7 = 0xffffffffffffffe7 < uVar13 + 0x50;
                  uVar1 = uVar13 + 0x68;
                  uVar5 = 0;
                  if (!bVar7 || uVar1 == 0) {
                    uVar5 = *(ulong *)(lVar16 + 8);
                  }
                  if (bVar7) {
                    uVar1 = 0xffffffffffffffff;
                  }
                  if ((!CARRY8(uVar1,~uVar5) && !CARRY8(uVar1 + ~uVar5,(ulong)bVar7) ||
                       uVar1 == uVar5 + !bVar7) &&
                     (lVar16 = FUN_ffffff800826fd00(uVar13 + 0x50,lVar15 + 0x50,0x18), lVar16 == 0))
                  {
                    lVar12 = 0;
                    goto LAB_ffffff8008485db8;
                  }
                }
              }
            }
          }
        }
        lVar12 = -0xe;
        goto LAB_ffffff8008485db8;
      }
      lVar16 = 0x40 - lVar10;
    }
    lVar12 = -0xe;
    FUN_ffffff8008270600(lVar15 + lVar16,0,lVar10);
LAB_ffffff8008485db8:
    FUN_ffffff8008151e68(lVar15);
    return lVar12;
  }
  if (param_2 == 0xc2c85512) {
    lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x4c8);
    if (lVar10 == 0) {
      return -0xc;
    }
    iVar8 = FUN_ffffff8008489080(lVar15,lVar10,uVar13,uVar13 + 0x48,&local_8,&uStack_4);
    lVar12 = (long)iVar8;
    if (iVar8 < 0) goto LAB_ffffff8008485f88;
    FUN_ffffff8008681820(lVar15 + 0x808);
    iVar8 = FUN_ffffff8008485310(lVar15,0);
    if (-1 < iVar8) {
      iVar8 = FUN_ffffff80084893f0(lVar15,lVar10);
      lVar12 = (long)iVar8;
      FUN_ffffff8008681908(lVar15 + 0x808);
      if (-1 < iVar8) {
        iVar8 = FUN_ffffff8008487678(uVar13 + 0x48,lVar10,local_8,uStack_4);
        lVar12 = (long)iVar8;
      }
      goto LAB_ffffff8008485f88;
    }
  }
  else {
    if (param_2 != 0xc2c85513) {
      if (param_2 == 0xc1105518) {
        iVar8 = FUN_ffffff8008488bf0(lVar16,uVar13,1);
        return (long)iVar8;
      }
      goto LAB_ffffff8008485cd4;
    }
    lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x4c8);
    if (lVar10 == 0) {
      return -0xc;
    }
    iVar8 = FUN_ffffff8008489080(lVar15,lVar10,uVar13,uVar13 + 0x48,&local_8,&uStack_4);
    lVar12 = (long)iVar8;
    if (iVar8 < 0) goto LAB_ffffff8008485f88;
    FUN_ffffff8008681820(lVar15 + 0x808);
    iVar8 = FUN_ffffff8008485310(lVar15,0);
    if (-1 < iVar8) {
      iVar8 = FUN_ffffff80084894f8(lVar15,lVar16,lVar10);
      lVar12 = (long)iVar8;
      FUN_ffffff8008681908(lVar15 + 0x808);
      if (-1 < iVar8) {
        iVar8 = FUN_ffffff8008487678(uVar13 + 0x48,lVar10,local_8,uStack_4);
        lVar12 = (long)iVar8;
      }
      goto LAB_ffffff8008485f88;
    }
  }
  lVar12 = (long)iVar8;
  FUN_ffffff8008681908(lVar15 + 0x808);
LAB_ffffff8008485f88:
  FUN_ffffff8008151e68(lVar10);
  return lVar12;
}

