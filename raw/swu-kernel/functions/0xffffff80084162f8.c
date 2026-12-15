// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084162f8
// address: 0xffffff80084162f8
// body: available
// range: 0xffffff80084162f8-0xffffff80084164ab inclusive
// range: 0xffffff80084164b0-0xffffff800841675f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084162f8(undefined8 param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  long lVar7;
  bool bVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  uint *puVar12;
  ulong uVar13;
  ulong uVar14;
  int unaff_w19;
  
  FUN_ffffff8008014090();
  if (param_2 < 0x40204d02) {
    if (param_2 < 0x40204d00) {
      if (param_2 == 0x40104d03) {
        puVar9 = (ulong *)FUN_ffffff80080b3400(0x10);
        lVar7 = sp_el0;
        puVar12 = (uint *)(param_3 & 0xffffffff);
        bVar8 = (uint *)0xfffffffffffffffb < puVar12;
        puVar4 = puVar12 + 1;
        uVar1 = 0;
        if (!bVar8 || puVar4 == (uint *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar4 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar8)) &&
            puVar4 != (uint *)(uVar1 + !bVar8)) {
          return -0xe;
        }
        puVar4 = puVar12;
        if (((ulong)puVar12 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar4 = (uint *)0x0;
        }
        bVar8 = (ulong *)0xfffffffffffffff7 < puVar9;
        puVar5 = puVar9 + 1;
        uVar1 = 0;
        if (!bVar8 || puVar5 == (ulong *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar5 = (ulong *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar1) || CARRY8((long)puVar5 + ~uVar1,(ulong)bVar8)) &&
            puVar5 != (ulong *)(uVar1 + !bVar8)) {
          return -0xe;
        }
        puVar5 = puVar9;
        if (((ulong)puVar9 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (ulong *)0x0;
        }
        *puVar5 = (ulong)*puVar4;
        puVar4 = puVar12 + 1;
        bVar8 = (uint *)0xfffffffffffffffb < puVar4;
        puVar12 = puVar12 + 2;
        uVar1 = 0;
        if (!bVar8 || puVar12 == (uint *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar12 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar12,~uVar1) || CARRY8((long)puVar12 + ~uVar1,(ulong)bVar8)) &&
            puVar12 != (uint *)(uVar1 + !bVar8)) {
          return -0xe;
        }
        if (((ulong)puVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar4 = (uint *)0x0;
        }
        puVar5 = puVar9 + 1;
        bVar8 = (ulong *)0xfffffffffffffff7 < puVar5;
        puVar6 = puVar9 + 2;
        uVar1 = 0;
        if (!bVar8 || puVar6 == (ulong *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar6 = (ulong *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar6,~uVar1) || CARRY8((long)puVar6 + ~uVar1,(ulong)bVar8)) &&
            puVar6 != (ulong *)(uVar1 + !bVar8)) {
          return -0xe;
        }
        lVar7 = sp_el0;
        if (((ulong)puVar5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (ulong *)0x0;
        }
        *puVar5 = (ulong)*puVar4;
        unaff_w19 = FUN_ffffff8008415e20(param_1,0x40104d03,puVar9);
      }
      goto LAB_ffffff8008416494;
    }
  }
  else if (param_2 != 0x40204d04) goto LAB_ffffff8008416494;
  param_3 = param_3 & 0xffffffff;
  lVar7 = sp_el0;
  uVar10 = FUN_ffffff80080b3400(0x20);
  uVar13 = *(ulong *)(lVar7 + 8);
  bVar8 = 0xfffffffffffffffb < param_3;
  uVar1 = param_3 + 4;
  uVar2 = 0;
  if (!bVar8 || uVar1 == 0) {
    uVar2 = uVar13;
  }
  if (bVar8) {
    uVar1 = 0xffffffffffffffff;
  }
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar8) || uVar1 == uVar2 + !bVar8) {
    bVar8 = 0xfffffffffffffffb < uVar10;
    uVar1 = uVar10 + 4;
    uVar2 = 0;
    if (!bVar8 || uVar1 == 0) {
      uVar2 = uVar13;
    }
    if (bVar8) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar8) || uVar1 == uVar2 + !bVar8) {
      uVar1 = uVar10;
      if ((uVar10 & (uVar13 ^ 0xffffffffffffffff)) != 0) {
        uVar1 = 0;
      }
      uVar2 = param_3;
      if ((param_3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        uVar2 = 0;
      }
      lVar11 = FUN_ffffff800826f900(uVar1,uVar2,4);
      if (lVar11 == 0) {
        uVar14 = *(ulong *)(lVar7 + 8);
        uVar1 = param_3 + 0x10;
        bVar8 = 0xfffffffffffffff7 < uVar1;
        uVar2 = param_3 + 0x18;
        uVar13 = 0;
        if (!bVar8 || uVar2 == 0) {
          uVar13 = uVar14;
        }
        if (bVar8) {
          uVar2 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar2,~uVar13) && !CARRY8(uVar2 + ~uVar13,(ulong)bVar8) ||
            uVar2 == uVar13 + !bVar8) {
          uVar2 = uVar10 + 0x10;
          bVar8 = 0xfffffffffffffff7 < uVar2;
          uVar13 = uVar10 + 0x18;
          uVar3 = 0;
          if (!bVar8 || uVar13 == 0) {
            uVar3 = uVar14;
          }
          if (bVar8) {
            uVar13 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar13,~uVar3) && !CARRY8(uVar13 + ~uVar3,(ulong)bVar8) ||
              uVar13 == uVar3 + !bVar8) {
            if ((uVar2 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
              uVar2 = 0;
            }
            if ((uVar1 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
              uVar1 = 0;
            }
            lVar11 = FUN_ffffff800826f900(uVar2,uVar1,8);
            if (lVar11 == 0) {
              uVar14 = *(ulong *)(lVar7 + 8);
              uVar1 = param_3 + 0x18;
              bVar8 = 0xfffffffffffffffd < uVar1;
              uVar2 = param_3 + 0x1a;
              uVar13 = 0;
              if (!bVar8 || uVar2 == 0) {
                uVar13 = uVar14;
              }
              if (bVar8) {
                uVar2 = 0xffffffffffffffff;
              }
              if (!CARRY8(uVar2,~uVar13) && !CARRY8(uVar2 + ~uVar13,(ulong)bVar8) ||
                  uVar2 == uVar13 + !bVar8) {
                uVar2 = uVar10 + 0x18;
                bVar8 = 0xfffffffffffffffd < uVar2;
                uVar13 = uVar10 + 0x1a;
                uVar3 = 0;
                if (!bVar8 || uVar13 == 0) {
                  uVar3 = uVar14;
                }
                if (bVar8) {
                  uVar13 = 0xffffffffffffffff;
                }
                if (!CARRY8(uVar13,~uVar3) && !CARRY8(uVar13 + ~uVar3,(ulong)bVar8) ||
                    uVar13 == uVar3 + !bVar8) {
                  if ((uVar2 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
                    uVar2 = 0;
                  }
                  if ((uVar1 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                    uVar1 = 0;
                  }
                  lVar11 = FUN_ffffff800826f900(uVar2,uVar1,2);
                  if (lVar11 == 0) {
                    uVar1 = param_3 + 0x1c;
                    bVar8 = 0xfffffffffffffffb < uVar1;
                    uVar2 = param_3 + 0x20;
                    uVar13 = 0;
                    if (!bVar8 || uVar2 == 0) {
                      uVar13 = *(ulong *)(lVar7 + 8);
                    }
                    if (bVar8) {
                      uVar2 = 0xffffffffffffffff;
                    }
                    if (!CARRY8(uVar2,~uVar13) && !CARRY8(uVar2 + ~uVar13,(ulong)bVar8) ||
                        uVar2 == uVar13 + !bVar8) {
                      lVar7 = sp_el0;
                      uVar2 = uVar10 + 0x1c;
                      bVar8 = 0xfffffffffffffffb < uVar2;
                      uVar13 = uVar10 + 0x20;
                      uVar14 = 0;
                      if (!bVar8 || uVar13 == 0) {
                        uVar14 = *(ulong *)(lVar7 + 8);
                      }
                      if (bVar8) {
                        uVar13 = 0xffffffffffffffff;
                      }
                      if (!CARRY8(uVar13,~uVar14) && !CARRY8(uVar13 + ~uVar14,(ulong)bVar8) ||
                          uVar13 == uVar14 + !bVar8) {
                        if ((uVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                          uVar2 = 0;
                        }
                        if ((uVar1 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                          uVar1 = 0;
                        }
                        lVar11 = FUN_ffffff800826f900(uVar2,uVar1,4);
                        if (lVar11 == 0) {
                          puVar9 = (ulong *)(param_3 + 8);
                          bVar8 = (ulong *)0xfffffffffffffff7 < puVar9;
                          param_3 = param_3 + 0x10;
                          uVar1 = 0;
                          if (!bVar8 || param_3 == 0) {
                            uVar1 = *(ulong *)(lVar7 + 8);
                          }
                          if (bVar8) {
                            param_3 = 0xffffffffffffffff;
                          }
                          if (!CARRY8(param_3,~uVar1) && !CARRY8(param_3 + ~uVar1,(ulong)bVar8) ||
                              param_3 == uVar1 + !bVar8) {
                            if (((ulong)puVar9 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0)
                            {
                              puVar9 = (ulong *)0x0;
                            }
                            puVar5 = (ulong *)(uVar10 + 8);
                            bVar8 = (ulong *)0xfffffffffffffff7 < puVar5;
                            uVar1 = uVar10 + 0x10;
                            uVar2 = 0;
                            if (!bVar8 || uVar1 == 0) {
                              uVar2 = *(ulong *)(lVar7 + 8);
                            }
                            if (bVar8) {
                              uVar1 = 0xffffffffffffffff;
                            }
                            if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar8) ||
                                uVar1 == uVar2 + !bVar8) {
                              if (((ulong)puVar5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) !=
                                  0) {
                                puVar5 = (ulong *)0x0;
                              }
                              *puVar5 = *puVar9 & 0xffffffff;
                              unaff_w19 = FUN_ffffff8008415e20(param_1,param_2,uVar10);
LAB_ffffff8008416494:
                              return (long)unaff_w19;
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
  return -0xe;
}

