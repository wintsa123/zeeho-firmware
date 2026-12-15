// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800826c218
// address: 0xffffff800826c218
// body: available
// range: 0xffffff800826c218-0xffffff800826c6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800826c218(undefined8 param_1,undefined4 param_2,undefined4 param_3,ulong param_4)

{
  ulong uVar1;
  uint *puVar2;
  ulong *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong uVar9;
  bool bVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  
  param_4 = param_4 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar13 = sp_el0;
  uVar11 = FUN_ffffff80080b3400(0x40);
  uVar15 = *(ulong *)(lVar13 + 8);
  bVar10 = 0xfffffffffffffff3 < param_4;
  uVar1 = param_4 + 0xc;
  uVar8 = 0;
  if (!bVar10 || uVar1 == 0) {
    uVar8 = uVar15;
  }
  if (bVar10) {
    uVar1 = 0xffffffffffffffff;
  }
  if (!CARRY8(uVar1,~uVar8) && !CARRY8(uVar1 + ~uVar8,(ulong)bVar10) || uVar1 == uVar8 + !bVar10) {
    bVar10 = 0xfffffffffffffff3 < uVar11;
    uVar1 = uVar11 + 0xc;
    uVar8 = 0;
    if (!bVar10 || uVar1 == 0) {
      uVar8 = uVar15;
    }
    if (bVar10) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar8) && !CARRY8(uVar1 + ~uVar8,(ulong)bVar10) || uVar1 == uVar8 + !bVar10)
    {
      uVar1 = uVar11;
      if ((uVar11 & (uVar15 ^ 0xffffffffffffffff)) != 0) {
        uVar1 = 0;
      }
      uVar8 = param_4;
      if ((param_4 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
        uVar8 = 0;
      }
      lVar12 = FUN_ffffff800826f900(uVar1,uVar8,0xc);
      if (lVar12 == 0) {
        puVar2 = (uint *)(param_4 + 0xc);
        bVar10 = (uint *)0xfffffffffffffffb < puVar2;
        uVar1 = param_4 + 0x10;
        uVar8 = 0;
        if (!bVar10 || uVar1 == 0) {
          uVar8 = *(ulong *)(lVar13 + 8);
        }
        if (bVar10) {
          uVar1 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar1,~uVar8) && !CARRY8(uVar1 + ~uVar8,(ulong)bVar10) ||
            uVar1 == uVar8 + !bVar10) {
          if (((ulong)puVar2 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (uint *)0x0;
          }
          puVar3 = (ulong *)(uVar11 + 0x10);
          bVar10 = (ulong *)0xfffffffffffffff7 < puVar3;
          uVar1 = uVar11 + 0x18;
          uVar8 = 0;
          if (!bVar10 || uVar1 == 0) {
            uVar8 = *(ulong *)(lVar13 + 8);
          }
          if (bVar10) {
            uVar1 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar1,~uVar8) && !CARRY8(uVar1 + ~uVar8,(ulong)bVar10) ||
              uVar1 == uVar8 + !bVar10) {
            if (((ulong)puVar3 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar3 = (ulong *)0x0;
            }
            *puVar3 = (ulong)*puVar2;
            uVar16 = *(ulong *)(lVar13 + 8);
            uVar1 = param_4 + 0x10;
            bVar10 = 0xfffffffffffffff7 < uVar1;
            uVar8 = param_4 + 0x18;
            uVar15 = 0;
            if (!bVar10 || uVar8 == 0) {
              uVar15 = uVar16;
            }
            if (bVar10) {
              uVar8 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar8,~uVar15) && !CARRY8(uVar8 + ~uVar15,(ulong)bVar10) ||
                uVar8 == uVar15 + !bVar10) {
              uVar8 = uVar11 + 0x18;
              bVar10 = 0xfffffffffffffff7 < uVar8;
              uVar15 = uVar11 + 0x20;
              uVar9 = 0;
              if (!bVar10 || uVar15 == 0) {
                uVar9 = uVar16;
              }
              if (bVar10) {
                uVar15 = 0xffffffffffffffff;
              }
              if (!CARRY8(uVar15,~uVar9) && !CARRY8(uVar15 + ~uVar9,(ulong)bVar10) ||
                  uVar15 == uVar9 + !bVar10) {
                if ((uVar8 & (uVar16 ^ 0xffffffffffffffff)) != 0) {
                  uVar8 = 0;
                }
                if ((uVar1 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
                  uVar1 = 0;
                }
                lVar13 = FUN_ffffff800826f900(uVar8,uVar1,8);
                if (lVar13 == 0) {
                  lVar13 = sp_el0;
                  puVar2 = (uint *)(param_4 + 0x18);
                  bVar10 = (uint *)0xfffffffffffffffb < puVar2;
                  uVar1 = param_4 + 0x1c;
                  uVar8 = 0;
                  if (!bVar10 || uVar1 == 0) {
                    uVar8 = *(ulong *)(lVar13 + 8);
                  }
                  if (bVar10) {
                    uVar1 = 0xffffffffffffffff;
                  }
                  if (!CARRY8(uVar1,~uVar8) && !CARRY8(uVar1 + ~uVar8,(ulong)bVar10) ||
                      uVar1 == uVar8 + !bVar10) {
                    if (((ulong)puVar2 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar2 = (uint *)0x0;
                    }
                    puVar3 = (ulong *)(uVar11 + 0x20);
                    bVar10 = (ulong *)0xfffffffffffffff7 < puVar3;
                    uVar1 = uVar11 + 0x28;
                    uVar8 = 0;
                    if (!bVar10 || uVar1 == 0) {
                      uVar8 = *(ulong *)(lVar13 + 8);
                    }
                    if (bVar10) {
                      uVar1 = 0xffffffffffffffff;
                    }
                    if (!CARRY8(uVar1,~uVar8) && !CARRY8(uVar1 + ~uVar8,(ulong)bVar10) ||
                        uVar1 == uVar8 + !bVar10) {
                      if (((ulong)puVar3 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar3 = (ulong *)0x0;
                      }
                      *puVar3 = (ulong)*puVar2;
                      puVar4 = (undefined1 *)(param_4 + 0x1c);
                      bVar10 = (undefined1 *)0xfffffffffffffffe < puVar4;
                      uVar1 = param_4 + 0x1d;
                      uVar8 = 0;
                      if (!bVar10 || uVar1 == 0) {
                        uVar8 = *(ulong *)(lVar13 + 8);
                      }
                      if (bVar10) {
                        uVar1 = 0xffffffffffffffff;
                      }
                      if (!CARRY8(uVar1,~uVar8) && !CARRY8(uVar1 + ~uVar8,(ulong)bVar10) ||
                          uVar1 == uVar8 + !bVar10) {
                        if (((ulong)puVar4 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar4 = (undefined1 *)0x0;
                        }
                        puVar5 = (undefined1 *)(uVar11 + 0x28);
                        bVar10 = (undefined1 *)0xfffffffffffffffe < puVar5;
                        uVar1 = uVar11 + 0x29;
                        uVar8 = 0;
                        if (!bVar10 || uVar1 == 0) {
                          uVar8 = *(ulong *)(lVar13 + 8);
                        }
                        if (bVar10) {
                          uVar1 = 0xffffffffffffffff;
                        }
                        if (!CARRY8(uVar1,~uVar8) && !CARRY8(uVar1 + ~uVar8,(ulong)bVar10) ||
                            uVar1 == uVar8 + !bVar10) {
                          if (((ulong)puVar5 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0)
                          {
                            puVar5 = (undefined1 *)0x0;
                          }
                          *puVar5 = *puVar4;
                          puVar6 = (undefined4 *)(param_4 + 0x20);
                          bVar10 = (undefined4 *)0xfffffffffffffffb < puVar6;
                          uVar1 = param_4 + 0x24;
                          uVar8 = 0;
                          if (!bVar10 || uVar1 == 0) {
                            uVar8 = *(ulong *)(lVar13 + 8);
                          }
                          if (bVar10) {
                            uVar1 = 0xffffffffffffffff;
                          }
                          if (!CARRY8(uVar1,~uVar8) && !CARRY8(uVar1 + ~uVar8,(ulong)bVar10) ||
                              uVar1 == uVar8 + !bVar10) {
                            if (((ulong)puVar6 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0
                               ) {
                              puVar6 = (undefined4 *)0x0;
                            }
                            lVar13 = sp_el0;
                            puVar7 = (undefined4 *)(uVar11 + 0x2c);
                            bVar10 = (undefined4 *)0xfffffffffffffffb < puVar7;
                            uVar1 = uVar11 + 0x30;
                            uVar8 = 0;
                            if (!bVar10 || uVar1 == 0) {
                              uVar8 = *(ulong *)(lVar13 + 8);
                            }
                            if (bVar10) {
                              uVar1 = 0xffffffffffffffff;
                            }
                            if (!CARRY8(uVar1,~uVar8) && !CARRY8(uVar1 + ~uVar8,(ulong)bVar10) ||
                                uVar1 == uVar8 + !bVar10) {
                              if (((ulong)puVar7 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) !=
                                  0) {
                                puVar7 = (undefined4 *)0x0;
                              }
                              *puVar7 = *puVar6;
                              puVar6 = (undefined4 *)(param_4 + 0x24);
                              bVar10 = (undefined4 *)0xfffffffffffffffb < puVar6;
                              uVar1 = param_4 + 0x28;
                              uVar8 = 0;
                              if (!bVar10 || uVar1 == 0) {
                                uVar8 = *(ulong *)(lVar13 + 8);
                              }
                              if (bVar10) {
                                uVar1 = 0xffffffffffffffff;
                              }
                              if (!CARRY8(uVar1,~uVar8) && !CARRY8(uVar1 + ~uVar8,(ulong)bVar10) ||
                                  uVar1 == uVar8 + !bVar10) {
                                if (((ulong)puVar6 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff))
                                    != 0) {
                                  puVar6 = (undefined4 *)0x0;
                                }
                                puVar7 = (undefined4 *)(uVar11 + 0x30);
                                bVar10 = (undefined4 *)0xfffffffffffffffb < puVar7;
                                uVar1 = uVar11 + 0x34;
                                uVar8 = 0;
                                if (!bVar10 || uVar1 == 0) {
                                  uVar8 = *(ulong *)(lVar13 + 8);
                                }
                                if (bVar10) {
                                  uVar1 = 0xffffffffffffffff;
                                }
                                if (!CARRY8(uVar1,~uVar8) && !CARRY8(uVar1 + ~uVar8,(ulong)bVar10)
                                    || uVar1 == uVar8 + !bVar10) {
                                  if (((ulong)puVar7 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)
                                      ) != 0) {
                                    puVar7 = (undefined4 *)0x0;
                                  }
                                  *puVar7 = *puVar6;
                                  puVar2 = (uint *)(param_4 + 0x28);
                                  bVar10 = (uint *)0xfffffffffffffffb < puVar2;
                                  param_4 = param_4 + 0x2c;
                                  uVar1 = 0;
                                  if (!bVar10 || param_4 == 0) {
                                    uVar1 = *(ulong *)(lVar13 + 8);
                                  }
                                  if (bVar10) {
                                    param_4 = 0xffffffffffffffff;
                                  }
                                  if (!CARRY8(param_4,~uVar1) &&
                                      !CARRY8(param_4 + ~uVar1,(ulong)bVar10) ||
                                      param_4 == uVar1 + !bVar10) {
                                    if (((ulong)puVar2 &
                                        (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
                                      puVar2 = (uint *)0x0;
                                    }
                                    puVar3 = (ulong *)(uVar11 + 0x38);
                                    bVar10 = (ulong *)0xfffffffffffffff7 < puVar3;
                                    uVar1 = uVar11 + 0x40;
                                    uVar8 = 0;
                                    if (!bVar10 || uVar1 == 0) {
                                      uVar8 = *(ulong *)(lVar13 + 8);
                                    }
                                    if (bVar10) {
                                      uVar1 = 0xffffffffffffffff;
                                    }
                                    if (!CARRY8(uVar1,~uVar8) &&
                                        !CARRY8(uVar1 + ~uVar8,(ulong)bVar10) ||
                                        uVar1 == uVar8 + !bVar10) {
                                      if (((ulong)puVar3 &
                                          (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
                                        puVar3 = (ulong *)0x0;
                                      }
                                      *puVar3 = (ulong)*puVar2;
                                      uVar14 = FUN_ffffff800825c178(param_1,param_2,param_3,uVar11);
                                      return uVar14;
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
  }
  return 0xfffffff2;
}

