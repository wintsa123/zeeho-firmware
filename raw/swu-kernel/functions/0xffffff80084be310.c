// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084be310
// address: 0xffffff80084be310
// body: available
// range: 0xffffff80084be310-0xffffff80084be483 inclusive
// range: 0xffffff80084be488-0xffffff80084be49b inclusive
// range: 0xffffff80084be4a0-0xffffff80084be50b inclusive
// range: 0xffffff80084be510-0xffffff80084be92b inclusive
// range: 0xffffff80084be930-0xffffff80084be97b inclusive
// range: 0xffffff80084be980-0xffffff80084be9ab inclusive
// range: 0xffffff80084be9b0-0xffffff80084be9b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80084be978) */

undefined8 FUN_ffffff80084be310(undefined8 param_1,ulong param_2)

{
  uint *puVar1;
  ulong *puVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  int *piVar21;
  uint uVar22;
  
  FUN_ffffff8008014090();
  lVar12 = sp_el0;
  puVar1 = (uint *)(param_2 + 0x10);
  bVar10 = (uint *)0xfffffffffffffffb < puVar1;
  uVar20 = param_2 + 0x14;
  uVar13 = 0;
  if (!bVar10 || uVar20 == 0) {
    uVar13 = *(ulong *)(lVar12 + 8);
  }
  if (bVar10) {
    uVar20 = 0xffffffffffffffff;
  }
  if (!CARRY8(uVar20,~uVar13) && !CARRY8(uVar20 + ~uVar13,(ulong)bVar10) ||
      uVar20 == uVar13 + !bVar10) {
    if (((ulong)puVar1 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (uint *)0x0;
    }
    piVar21 = (int *)(ulong)*puVar1;
    bVar10 = (int *)0xfffffffffffffffb < piVar21;
    piVar6 = piVar21 + 1;
    uVar20 = 0;
    if (!bVar10 || piVar6 == (int *)0x0) {
      uVar20 = *(ulong *)(lVar12 + 8);
    }
    if (bVar10) {
      piVar6 = (int *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)piVar6,~uVar20) && !CARRY8((long)piVar6 + ~uVar20,(ulong)bVar10) ||
        piVar6 == (int *)(uVar20 + !bVar10)) {
      piVar6 = piVar21;
      if (((ulong)piVar21 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar6 = (int *)0x0;
      }
      iVar8 = *piVar6;
      switch(iVar8) {
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x32:
        lVar12 = 0xe8;
        uVar22 = 0;
        bVar9 = true;
        bVar10 = true;
        break;
      case 0x30:
        lVar12 = sp_el0;
        puVar1 = (uint *)(piVar21 + 0x2e);
        bVar10 = (uint *)0xfffffffffffffffb < puVar1;
        piVar6 = piVar21 + 0x2f;
        uVar20 = 0;
        if (!bVar10 || piVar6 == (int *)0x0) {
          uVar20 = *(ulong *)(lVar12 + 8);
        }
        if (bVar10) {
          piVar6 = (int *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)piVar6,~uVar20) || CARRY8((long)piVar6 + ~uVar20,(ulong)bVar10)) &&
            piVar6 != (int *)(uVar20 + !bVar10)) {
          return 0xfffffff2;
        }
        if (((ulong)puVar1 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar1 = (uint *)0x0;
        }
        uVar22 = *puVar1;
        if (0x100000 < uVar22) {
          return 0xfffffff4;
        }
        bVar9 = true;
        lVar12 = (ulong)uVar22 * 4 + 0xe8;
        bVar10 = true;
        break;
      case 0x31:
        lVar12 = 0xe8;
        uVar22 = 0;
        bVar9 = false;
        bVar10 = true;
        break;
      default:
        uVar22 = 0;
        lVar12 = 0x28;
        bVar9 = false;
        bVar10 = false;
      }
      uVar13 = FUN_ffffff80080b3400(lVar12);
      lVar12 = sp_el0;
      uVar16 = *(ulong *)(lVar12 + 8);
      bVar11 = 0xffffffffffffffef < param_2;
      uVar20 = param_2 + 0x10;
      uVar17 = 0;
      if (!bVar11 || uVar20 == 0) {
        uVar17 = uVar16;
      }
      if (bVar11) {
        uVar20 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar20,~uVar17) && !CARRY8(uVar20 + ~uVar17,(ulong)bVar11) ||
          uVar20 == uVar17 + !bVar11) {
        bVar11 = 0xffffffffffffffef < uVar13;
        uVar20 = uVar13 + 0x10;
        uVar17 = 0;
        if (!bVar11 || uVar20 == 0) {
          uVar17 = uVar16;
        }
        if (bVar11) {
          uVar20 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar20,~uVar17) && !CARRY8(uVar20 + ~uVar17,(ulong)bVar11) ||
            uVar20 == uVar17 + !bVar11) {
          uVar20 = uVar13;
          if ((uVar13 & (uVar16 ^ 0xffffffffffffffff)) != 0) {
            uVar20 = 0;
          }
          if ((param_2 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_2 = 0;
          }
          lVar14 = FUN_ffffff800826f900(uVar20,param_2,0x10);
          if (lVar14 == 0) {
            puVar2 = (ulong *)(uVar13 + 0x10);
            bVar11 = (ulong *)0xfffffffffffffff7 < puVar2;
            uVar20 = uVar13 + 0x18;
            uVar17 = 0;
            if (!bVar11 || uVar20 == 0) {
              uVar17 = *(ulong *)(lVar12 + 8);
            }
            if (bVar11) {
              uVar20 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar20,~uVar17) && !CARRY8(uVar20 + ~uVar17,(ulong)bVar11) ||
                uVar20 == uVar17 + !bVar11) {
              piVar6 = (int *)(uVar13 + 0x28);
              if (((ulong)puVar2 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (ulong *)0x0;
              }
              piVar7 = piVar6;
              if (!bVar10) {
                piVar7 = piVar21;
              }
              *puVar2 = (ulong)piVar7;
              if (bVar10) {
                uVar17 = *(ulong *)(lVar12 + 8);
                bVar10 = (int *)0xffffffffffffff5b < piVar21;
                piVar7 = piVar21 + 0x29;
                uVar20 = 0;
                if (!bVar10 || piVar7 == (int *)0x0) {
                  uVar20 = uVar17;
                }
                if (bVar10) {
                  piVar7 = (int *)0xffffffffffffffff;
                }
                if ((CARRY8((ulong)piVar7,~uVar20) || CARRY8((long)piVar7 + ~uVar20,(ulong)bVar10))
                    && piVar7 != (int *)(uVar20 + !bVar10)) {
                  return 0xfffffff2;
                }
                bVar10 = (int *)0xffffffffffffff5b < piVar6;
                uVar20 = uVar13 + 0xcc;
                uVar16 = 0;
                if (!bVar10 || uVar20 == 0) {
                  uVar16 = uVar17;
                }
                if (bVar10) {
                  uVar20 = 0xffffffffffffffff;
                }
                if ((CARRY8(uVar20,~uVar16) || CARRY8(uVar20 + ~uVar16,(ulong)bVar10)) &&
                    uVar20 != uVar16 + !bVar10) {
                  return 0xfffffff2;
                }
                piVar7 = piVar6;
                if (((ulong)piVar6 & (uVar17 ^ 0xffffffffffffffff)) != 0) {
                  piVar7 = (int *)0x0;
                }
                piVar4 = piVar21;
                if (((ulong)piVar21 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                  piVar4 = (int *)0x0;
                }
                lVar14 = FUN_ffffff800826f900(piVar7,piVar4,0xa4);
                if (lVar14 != 0) {
                  return 0xfffffff2;
                }
                uVar17 = *(ulong *)(lVar12 + 8);
                piVar7 = piVar21 + 0x2a;
                bVar10 = (int *)0xfffffffffffffff3 < piVar7;
                piVar4 = piVar21 + 0x2d;
                uVar20 = 0;
                if (!bVar10 || piVar4 == (int *)0x0) {
                  uVar20 = uVar17;
                }
                if (bVar10) {
                  piVar4 = (int *)0xffffffffffffffff;
                }
                if ((CARRY8((ulong)piVar4,~uVar20) || CARRY8((long)piVar4 + ~uVar20,(ulong)bVar10))
                    && piVar4 != (int *)(uVar20 + !bVar10)) {
                  return 0xfffffff2;
                }
                uVar20 = uVar13 + 0xd0;
                bVar10 = 0xfffffffffffffff3 < uVar20;
                uVar16 = uVar13 + 0xdc;
                uVar18 = 0;
                if (!bVar10 || uVar16 == 0) {
                  uVar18 = uVar17;
                }
                if (bVar10) {
                  uVar16 = 0xffffffffffffffff;
                }
                if ((CARRY8(uVar16,~uVar18) || CARRY8(uVar16 + ~uVar18,(ulong)bVar10)) &&
                    uVar16 != uVar18 + !bVar10) {
                  return 0xfffffff2;
                }
                if ((uVar20 & (uVar17 ^ 0xffffffffffffffff)) != 0) {
                  uVar20 = 0;
                }
                if (((ulong)piVar7 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                  piVar7 = (int *)0x0;
                }
                lVar14 = FUN_ffffff800826f900(uVar20,piVar7,0xc);
                if (lVar14 != 0) {
                  return 0xfffffff2;
                }
                if (iVar8 == 0x30) {
                  puVar1 = (uint *)(uVar13 + 0xe0);
                  bVar10 = (uint *)0xfffffffffffffffb < puVar1;
                  uVar20 = uVar13 + 0xe4;
                  uVar17 = 0;
                  if (!bVar10 || uVar20 == 0) {
                    uVar17 = *(ulong *)(lVar12 + 8);
                  }
                  if (bVar10) {
                    uVar20 = 0xffffffffffffffff;
                  }
                  if ((CARRY8(uVar20,~uVar17) || CARRY8(uVar20 + ~uVar17,(ulong)bVar10)) &&
                      uVar20 != uVar17 + !bVar10) {
                    return 0xfffffff2;
                  }
                  lVar12 = sp_el0;
                  if (((ulong)puVar1 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar1 = (uint *)0x0;
                  }
                  *puVar1 = uVar22;
                }
                else {
                  piVar7 = piVar21 + 0x2e;
                  bVar10 = (int *)0xfffffffffffffffb < piVar7;
                  piVar4 = piVar21 + 0x2f;
                  uVar20 = 0;
                  if (!bVar10 || piVar4 == (int *)0x0) {
                    uVar20 = *(ulong *)(lVar12 + 8);
                  }
                  if (bVar10) {
                    piVar4 = (int *)0xffffffffffffffff;
                  }
                  if ((CARRY8((ulong)piVar4,~uVar20) || CARRY8((long)piVar4 + ~uVar20,(ulong)bVar10)
                      ) && piVar4 != (int *)(uVar20 + !bVar10)) {
                    return 0xfffffff2;
                  }
                  lVar12 = sp_el0;
                  uVar20 = uVar13 + 0xe0;
                  bVar10 = 0xfffffffffffffffb < uVar20;
                  uVar17 = uVar13 + 0xe4;
                  uVar16 = 0;
                  if (!bVar10 || uVar17 == 0) {
                    uVar16 = *(ulong *)(lVar12 + 8);
                  }
                  if (bVar10) {
                    uVar17 = 0xffffffffffffffff;
                  }
                  if ((CARRY8(uVar17,~uVar16) || CARRY8(uVar17 + ~uVar16,(ulong)bVar10)) &&
                      uVar17 != uVar16 + !bVar10) {
                    return 0xfffffff2;
                  }
                  if ((uVar20 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                    uVar20 = 0;
                  }
                  if (((ulong)piVar7 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                    piVar7 = (int *)0x0;
                  }
                  lVar12 = FUN_ffffff800826f900(uVar20,piVar7,4);
                  if (lVar12 != 0) {
                    return 0xfffffff2;
                  }
                }
              }
              uVar15 = FUN_ffffff80084fe748(param_1,0x8946,uVar13);
              if ((int)uVar15 != 0) {
                return uVar15;
              }
              if (!bVar9) {
                return 0;
              }
              lVar12 = sp_el0;
              uVar16 = *(ulong *)(lVar12 + 8);
              bVar10 = (int *)0xffffffffffffff5b < piVar6;
              uVar20 = uVar13 + 0xcc;
              uVar17 = 0;
              if (!bVar10 || uVar20 == 0) {
                uVar17 = uVar16;
              }
              if (bVar10) {
                uVar20 = 0xffffffffffffffff;
              }
              if (!CARRY8(uVar20,~uVar17) && !CARRY8(uVar20 + ~uVar17,(ulong)bVar10) ||
                  uVar20 == uVar17 + !bVar10) {
                bVar10 = (int *)0xffffffffffffff5b < piVar21;
                piVar7 = piVar21 + 0x29;
                uVar20 = 0;
                if (!bVar10 || piVar7 == (int *)0x0) {
                  uVar20 = uVar16;
                }
                if (bVar10) {
                  piVar7 = (int *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)piVar7,~uVar20) && !CARRY8((long)piVar7 + ~uVar20,(ulong)bVar10)
                    || piVar7 == (int *)(uVar20 + !bVar10)) {
                  piVar7 = piVar21;
                  if (((ulong)piVar21 & (uVar16 ^ 0xffffffffffffffff)) != 0) {
                    piVar7 = (int *)0x0;
                  }
                  if (((ulong)piVar6 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                    piVar6 = (int *)0x0;
                  }
                  lVar14 = FUN_ffffff800826f900(piVar7,piVar6,0xa4);
                  if (lVar14 == 0) {
                    uVar18 = *(ulong *)(lVar12 + 8);
                    uVar20 = uVar13 + 0xd0;
                    bVar10 = 0xfffffffffffffff3 < uVar20;
                    uVar17 = uVar13 + 0xdc;
                    uVar16 = 0;
                    if (!bVar10 || uVar17 == 0) {
                      uVar16 = uVar18;
                    }
                    if (bVar10) {
                      uVar17 = 0xffffffffffffffff;
                    }
                    if (!CARRY8(uVar17,~uVar16) && !CARRY8(uVar17 + ~uVar16,(ulong)bVar10) ||
                        uVar17 == uVar16 + !bVar10) {
                      piVar6 = piVar21 + 0x2a;
                      bVar10 = (int *)0xfffffffffffffff3 < piVar6;
                      piVar7 = piVar21 + 0x2d;
                      uVar17 = 0;
                      if (!bVar10 || piVar7 == (int *)0x0) {
                        uVar17 = uVar18;
                      }
                      if (bVar10) {
                        piVar7 = (int *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)piVar7,~uVar17) &&
                          !CARRY8((long)piVar7 + ~uVar17,(ulong)bVar10) ||
                          piVar7 == (int *)(uVar17 + !bVar10)) {
                        if (((ulong)piVar6 & (uVar18 ^ 0xffffffffffffffff)) != 0) {
                          piVar6 = (int *)0x0;
                        }
                        if ((uVar20 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                          uVar20 = 0;
                        }
                        lVar14 = FUN_ffffff800826f900(piVar6,uVar20,0xc);
                        if (lVar14 == 0) {
                          puVar1 = (uint *)(uVar13 + 0xe0);
                          bVar10 = (uint *)0xfffffffffffffffb < puVar1;
                          uVar20 = uVar13 + 0xe4;
                          uVar17 = 0;
                          if (!bVar10 || uVar20 == 0) {
                            uVar17 = *(ulong *)(lVar12 + 8);
                          }
                          if (bVar10) {
                            uVar20 = 0xffffffffffffffff;
                          }
                          if (!CARRY8(uVar20,~uVar17) && !CARRY8(uVar20 + ~uVar17,(ulong)bVar10) ||
                              uVar20 == uVar17 + !bVar10) {
                            piVar6 = piVar21 + 0x2e;
                            bVar10 = (int *)0xfffffffffffffffb < piVar6;
                            piVar7 = piVar21 + 0x2f;
                            uVar20 = 0;
                            if (!bVar10 || piVar7 == (int *)0x0) {
                              uVar20 = *(ulong *)(lVar12 + 8);
                            }
                            if (bVar10) {
                              piVar7 = (int *)0xffffffffffffffff;
                            }
                            if (!CARRY8((ulong)piVar7,~uVar20) &&
                                !CARRY8((long)piVar7 + ~uVar20,(ulong)bVar10) ||
                                piVar7 == (int *)(uVar20 + !bVar10)) {
                              lVar12 = sp_el0;
                              if (((ulong)piVar6 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) !=
                                  0) {
                                piVar6 = (int *)0x0;
                              }
                              puVar5 = puVar1;
                              if (((ulong)puVar1 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) !=
                                  0) {
                                puVar5 = (uint *)0x0;
                              }
                              lVar14 = FUN_ffffff800826f900(piVar6,puVar5,4);
                              if (lVar14 == 0) {
                                if (iVar8 != 0x30) {
                                  return 0;
                                }
                                bVar10 = (uint *)0xfffffffffffffffb < puVar1;
                                uVar20 = uVar13 + 0xe4;
                                uVar17 = 0;
                                if (!bVar10 || uVar20 == 0) {
                                  uVar17 = *(ulong *)(lVar12 + 8);
                                }
                                if (bVar10) {
                                  uVar20 = 0xffffffffffffffff;
                                }
                                if (!CARRY8(uVar20,~uVar17) &&
                                    !CARRY8(uVar20 + ~uVar17,(ulong)bVar10) ||
                                    uVar20 == uVar17 + !bVar10) {
                                  if (((ulong)puVar1 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)
                                      ) != 0) {
                                    puVar1 = (uint *)0x0;
                                  }
                                  uVar20 = *(ulong *)(lVar12 + 8);
                                  uVar3 = *puVar1;
                                  if (uVar22 <= *puVar1) {
                                    uVar3 = uVar22;
                                  }
                                  uVar18 = (ulong)uVar3;
                                  uVar13 = uVar13 + 0xe4;
                                  uVar19 = uVar18 * 4;
                                  bVar10 = CARRY8(uVar13,uVar19);
                                  uVar17 = uVar13 + uVar19;
                                  uVar16 = 0;
                                  if (!bVar10 || uVar17 == 0) {
                                    uVar16 = uVar20;
                                  }
                                  if (bVar10) {
                                    uVar17 = 0xffffffffffffffff;
                                  }
                                  if (!CARRY8(uVar17,~uVar16) &&
                                      !CARRY8(uVar17 + ~uVar16,(ulong)bVar10) ||
                                      uVar17 == uVar16 + !bVar10) {
                                    piVar21 = piVar21 + 0x2f;
                                    bVar10 = CARRY8((ulong)piVar21,uVar19);
                                    piVar6 = piVar21 + uVar18;
                                    uVar17 = 0;
                                    if (!bVar10 || piVar6 == (int *)0x0) {
                                      uVar17 = uVar20;
                                    }
                                    if (bVar10) {
                                      piVar6 = (int *)0xffffffffffffffff;
                                    }
                                    if (!CARRY8((ulong)piVar6,~uVar17) &&
                                        !CARRY8((long)piVar6 + ~uVar17,(ulong)bVar10) ||
                                        piVar6 == (int *)(uVar17 + !bVar10)) {
                                      if (((ulong)piVar21 & (uVar20 ^ 0xffffffffffffffff)) != 0) {
                                        piVar21 = (int *)0x0;
                                      }
                                      if ((uVar13 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff))
                                          != 0) {
                                        uVar13 = 0;
                                      }
                                      uVar18 = FUN_ffffff800826f900(piVar21,uVar13);
                                    }
                                  }
                                  if (uVar18 == 0) {
                                    return 0;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xfffffff2;
}

