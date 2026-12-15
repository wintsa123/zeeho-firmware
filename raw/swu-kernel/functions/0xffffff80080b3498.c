// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080b3498
// address: 0xffffff80080b3498
// body: available
// range: 0xffffff80080b3498-0xffffff80080b3b2b inclusive
// range: 0xffffff80080b3b30-0xffffff80080b3b43 inclusive
// range: 0xffffff80080b3b48-0xffffff80080b3b5b inclusive
// range: 0xffffff80080b3b60-0xffffff80080b3b73 inclusive
// range: 0xffffff80080b3b78-0xffffff80080b3b83 inclusive
// range: 0xffffff80080b3b88-0xffffff80080b3b93 inclusive
// range: 0xffffff80080b3b98-0xffffff80080b3ba3 inclusive
// range: 0xffffff80080b3ba8-0xffffff80080b3bb3 inclusive
// range: 0xffffff80080b3bb8-0xffffff80080b3bc3 inclusive
// range: 0xffffff80080b3bc8-0xffffff80080b3bd3 inclusive
// range: 0xffffff80080b3bd8-0xffffff80080b3be3 inclusive
// range: 0xffffff80080b3be8-0xffffff80080b3bf3 inclusive
// range: 0xffffff80080b3bf8-0xffffff80080b3c03 inclusive
// range: 0xffffff80080b3c08-0xffffff80080b3c13 inclusive
// range: 0xffffff80080b3c18-0xffffff80080b3c23 inclusive
// range: 0xffffff80080b3c28-0xffffff80080b3c33 inclusive
// range: 0xffffff80080b3c38-0xffffff80080b3c43 inclusive
// range: 0xffffff80080b3c48-0xffffff80080b3c53 inclusive
// range: 0xffffff80080b3c58-0xffffff80080b3c63 inclusive
// range: 0xffffff80080b3c68-0xffffff80080b3c73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080b3498(undefined8 *param_1,undefined4 *param_2)

{
  int *piVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  bool bVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  lVar5 = sp_el0;
  uVar8 = *(ulong *)(lVar5 + 8);
  bVar6 = (undefined4 *)0xffffffffffffff7f < param_2;
  puVar3 = param_2 + 0x20;
  uVar2 = 0;
  if (!bVar6 || puVar3 == (undefined4 *)0x0) {
    uVar2 = uVar8;
  }
  if (bVar6) {
    puVar3 = (undefined4 *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
      puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
    uVar7 = 0xfffffff2;
  }
  else {
    bVar6 = (undefined4 *)0xfffffffffffffffb < param_2;
    puVar3 = param_2 + 1;
    uVar2 = 0;
    if (!bVar6 || puVar3 == (undefined4 *)0x0) {
      uVar2 = uVar8;
    }
    if (bVar6) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
        puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
      uVar7 = 0xfffffff2;
      *(undefined4 *)param_1 = 0;
    }
    else {
      puVar3 = param_2;
      if (((ulong)param_2 & (uVar8 ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (undefined4 *)0x0;
      }
      *(undefined4 *)param_1 = *puVar3;
      piVar1 = param_2 + 1;
      bVar6 = (int *)0xfffffffffffffffb < piVar1;
      puVar3 = param_2 + 2;
      uVar2 = 0;
      if (!bVar6 || puVar3 == (undefined4 *)0x0) {
        uVar2 = *(ulong *)(lVar5 + 8);
      }
      if (bVar6) {
        puVar3 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
          puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
        param_1[1] = 0;
        return 0xfffffff2;
      }
      if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar1 = (int *)0x0;
      }
      param_1[1] = (long)*piVar1;
      piVar1 = param_2 + 2;
      bVar6 = (int *)0xfffffffffffffffb < piVar1;
      puVar3 = param_2 + 3;
      uVar2 = 0;
      if (!bVar6 || puVar3 == (undefined4 *)0x0) {
        uVar2 = *(ulong *)(lVar5 + 8);
      }
      if (bVar6) {
        puVar3 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
          puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
        param_1[2] = 0;
        return 0xfffffff2;
      }
      if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar1 = (int *)0x0;
      }
      param_1[2] = (long)*piVar1;
      piVar1 = param_2 + 3;
      bVar6 = (int *)0xfffffffffffffffb < piVar1;
      puVar3 = param_2 + 4;
      uVar2 = 0;
      if (!bVar6 || puVar3 == (undefined4 *)0x0) {
        uVar2 = *(ulong *)(lVar5 + 8);
      }
      if (bVar6) {
        puVar3 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
          puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
        param_1[3] = 0;
        return 0xfffffff2;
      }
      if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar1 = (int *)0x0;
      }
      param_1[3] = (long)*piVar1;
      piVar1 = param_2 + 4;
      bVar6 = (int *)0xfffffffffffffffb < piVar1;
      puVar3 = param_2 + 5;
      uVar2 = 0;
      if (!bVar6 || puVar3 == (undefined4 *)0x0) {
        uVar2 = *(ulong *)(lVar5 + 8);
      }
      if (bVar6) {
        puVar3 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
          puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
        uVar7 = 0xfffffff2;
        param_1[4] = 0;
      }
      else {
        lVar5 = sp_el0;
        if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar1 = (int *)0x0;
        }
        param_1[4] = (long)*piVar1;
        puVar3 = param_2 + 5;
        bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
        puVar4 = param_2 + 6;
        uVar2 = 0;
        if (!bVar6 || puVar4 == (undefined4 *)0x0) {
          uVar2 = *(ulong *)(lVar5 + 8);
        }
        if (bVar6) {
          puVar4 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar4,~uVar2) || CARRY8((long)puVar4 + ~uVar2,(ulong)bVar6)) &&
            puVar4 != (undefined4 *)(uVar2 + !bVar6)) {
          uVar7 = 0xfffffff2;
          *(undefined4 *)(param_1 + 5) = 0;
        }
        else {
          if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar3 = (undefined4 *)0x0;
          }
          *(undefined4 *)(param_1 + 5) = *puVar3;
          piVar1 = param_2 + 6;
          bVar6 = (int *)0xfffffffffffffffb < piVar1;
          puVar3 = param_2 + 7;
          uVar2 = 0;
          if (!bVar6 || puVar3 == (undefined4 *)0x0) {
            uVar2 = *(ulong *)(lVar5 + 8);
          }
          if (bVar6) {
            puVar3 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
              puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
            uVar7 = 0xfffffff2;
            param_1[6] = 0;
          }
          else {
            if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
              piVar1 = (int *)0x0;
            }
            param_1[6] = (long)*piVar1;
            piVar1 = param_2 + 7;
            bVar6 = (int *)0xfffffffffffffffb < piVar1;
            puVar3 = param_2 + 8;
            uVar2 = 0;
            if (!bVar6 || puVar3 == (undefined4 *)0x0) {
              uVar2 = *(ulong *)(lVar5 + 8);
            }
            if (bVar6) {
              puVar3 = (undefined4 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
                puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
              uVar7 = 0xfffffff2;
              param_1[7] = 0;
            }
            else {
              if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                piVar1 = (int *)0x0;
              }
              param_1[7] = (long)*piVar1;
              piVar1 = param_2 + 8;
              bVar6 = (int *)0xfffffffffffffffb < piVar1;
              puVar3 = param_2 + 9;
              uVar2 = 0;
              if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                uVar2 = *(ulong *)(lVar5 + 8);
              }
              if (bVar6) {
                puVar3 = (undefined4 *)0xffffffffffffffff;
              }
              if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
                  puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
                uVar7 = 0xfffffff2;
                param_1[8] = 0;
              }
              else {
                if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                  piVar1 = (int *)0x0;
                }
                param_1[8] = (long)*piVar1;
                piVar1 = param_2 + 9;
                bVar6 = (int *)0xfffffffffffffffb < piVar1;
                puVar3 = param_2 + 10;
                uVar2 = 0;
                if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                  uVar2 = *(ulong *)(lVar5 + 8);
                }
                if (bVar6) {
                  puVar3 = (undefined4 *)0xffffffffffffffff;
                }
                if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
                    puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
                  uVar7 = 0xfffffff2;
                  param_1[9] = 0;
                }
                else {
                  lVar5 = sp_el0;
                  if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                    piVar1 = (int *)0x0;
                  }
                  param_1[9] = (long)*piVar1;
                  piVar1 = param_2 + 10;
                  bVar6 = (int *)0xfffffffffffffffb < piVar1;
                  puVar3 = param_2 + 0xb;
                  uVar2 = 0;
                  if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                    uVar2 = *(ulong *)(lVar5 + 8);
                  }
                  if (bVar6) {
                    puVar3 = (undefined4 *)0xffffffffffffffff;
                  }
                  if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6))
                      && puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
                    uVar7 = 0xfffffff2;
                    param_1[10] = 0;
                  }
                  else {
                    if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                      piVar1 = (int *)0x0;
                    }
                    param_1[10] = (long)*piVar1;
                    piVar1 = param_2 + 0xb;
                    bVar6 = (int *)0xfffffffffffffffb < piVar1;
                    puVar3 = param_2 + 0xc;
                    uVar2 = 0;
                    if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                      uVar2 = *(ulong *)(lVar5 + 8);
                    }
                    if (bVar6) {
                      puVar3 = (undefined4 *)0xffffffffffffffff;
                    }
                    if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6))
                        && puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
                      uVar7 = 0xfffffff2;
                      param_1[0xb] = 0;
                    }
                    else {
                      if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                        piVar1 = (int *)0x0;
                      }
                      param_1[0xb] = (long)*piVar1;
                      piVar1 = param_2 + 0xc;
                      bVar6 = (int *)0xfffffffffffffffb < piVar1;
                      puVar3 = param_2 + 0xd;
                      uVar2 = 0;
                      if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                        uVar2 = *(ulong *)(lVar5 + 8);
                      }
                      if (bVar6) {
                        puVar3 = (undefined4 *)0xffffffffffffffff;
                      }
                      if ((CARRY8((ulong)puVar3,~uVar2) ||
                          CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
                          puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
                        uVar7 = 0xfffffff2;
                        param_1[0xc] = 0;
                      }
                      else {
                        if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                          piVar1 = (int *)0x0;
                        }
                        param_1[0xc] = (long)*piVar1;
                        piVar1 = param_2 + 0xd;
                        bVar6 = (int *)0xfffffffffffffffb < piVar1;
                        puVar3 = param_2 + 0xe;
                        uVar2 = 0;
                        if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                          uVar2 = *(ulong *)(lVar5 + 8);
                        }
                        if (bVar6) {
                          puVar3 = (undefined4 *)0xffffffffffffffff;
                        }
                        if ((CARRY8((ulong)puVar3,~uVar2) ||
                            CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
                            puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
                          uVar7 = 0xfffffff2;
                          param_1[0xd] = 0;
                        }
                        else {
                          if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                            piVar1 = (int *)0x0;
                          }
                          param_1[0xd] = (long)*piVar1;
                          puVar3 = param_2 + 0xe;
                          bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
                          puVar4 = param_2 + 0xf;
                          uVar2 = 0;
                          if (!bVar6 || puVar4 == (undefined4 *)0x0) {
                            uVar2 = *(ulong *)(lVar5 + 8);
                          }
                          if (bVar6) {
                            puVar4 = (undefined4 *)0xffffffffffffffff;
                          }
                          if ((CARRY8((ulong)puVar4,~uVar2) ||
                              CARRY8((long)puVar4 + ~uVar2,(ulong)bVar6)) &&
                              puVar4 != (undefined4 *)(uVar2 + !bVar6)) {
                            uVar7 = 0xfffffff2;
                            *(undefined4 *)(param_1 + 0xe) = 0;
                          }
                          else {
                            lVar5 = sp_el0;
                            if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0)
                            {
                              puVar3 = (undefined4 *)0x0;
                            }
                            *(undefined4 *)(param_1 + 0xe) = *puVar3;
                            piVar1 = param_2 + 0xf;
                            bVar6 = (int *)0xfffffffffffffffb < piVar1;
                            puVar3 = param_2 + 0x10;
                            uVar2 = 0;
                            if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                              uVar2 = *(ulong *)(lVar5 + 8);
                            }
                            if (bVar6) {
                              puVar3 = (undefined4 *)0xffffffffffffffff;
                            }
                            if ((CARRY8((ulong)puVar3,~uVar2) ||
                                CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
                                puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
                              uVar7 = 0xfffffff2;
                              param_1[0xf] = 0;
                            }
                            else {
                              if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) !=
                                  0) {
                                piVar1 = (int *)0x0;
                              }
                              param_1[0xf] = (long)*piVar1;
                              piVar1 = param_2 + 0x10;
                              bVar6 = (int *)0xfffffffffffffffb < piVar1;
                              puVar3 = param_2 + 0x11;
                              uVar2 = 0;
                              if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                                uVar2 = *(ulong *)(lVar5 + 8);
                              }
                              if (bVar6) {
                                puVar3 = (undefined4 *)0xffffffffffffffff;
                              }
                              if ((CARRY8((ulong)puVar3,~uVar2) ||
                                  CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
                                  puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
                                uVar7 = 0xfffffff2;
                                param_1[0x10] = 0;
                              }
                              else {
                                if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff))
                                    != 0) {
                                  piVar1 = (int *)0x0;
                                }
                                param_1[0x10] = (long)*piVar1;
                                piVar1 = param_2 + 0x11;
                                bVar6 = (int *)0xfffffffffffffffb < piVar1;
                                puVar3 = param_2 + 0x12;
                                uVar2 = 0;
                                if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                                  uVar2 = *(ulong *)(lVar5 + 8);
                                }
                                if (bVar6) {
                                  puVar3 = (undefined4 *)0xffffffffffffffff;
                                }
                                if ((CARRY8((ulong)puVar3,~uVar2) ||
                                    CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
                                    puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
                                  uVar7 = 0xfffffff2;
                                  param_1[0x11] = 0;
                                }
                                else {
                                  if (((ulong)piVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff))
                                      != 0) {
                                    piVar1 = (int *)0x0;
                                  }
                                  param_1[0x11] = (long)*piVar1;
                                  piVar1 = param_2 + 0x12;
                                  bVar6 = (int *)0xfffffffffffffffb < piVar1;
                                  puVar3 = param_2 + 0x13;
                                  uVar2 = 0;
                                  if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                                    uVar2 = *(ulong *)(lVar5 + 8);
                                  }
                                  if (bVar6) {
                                    puVar3 = (undefined4 *)0xffffffffffffffff;
                                  }
                                  if ((CARRY8((ulong)puVar3,~uVar2) ||
                                      CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6)) &&
                                      puVar3 != (undefined4 *)(uVar2 + !bVar6)) {
                                    uVar7 = 0xfffffff2;
                                    param_1[0x12] = 0;
                                  }
                                  else {
                                    if (((ulong)piVar1 &
                                        (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                                      piVar1 = (int *)0x0;
                                    }
                                    param_1[0x12] = (long)*piVar1;
                                    piVar1 = param_2 + 0x13;
                                    bVar6 = (int *)0xfffffffffffffffb < piVar1;
                                    param_2 = param_2 + 0x14;
                                    uVar2 = 0;
                                    if (!bVar6 || param_2 == (undefined4 *)0x0) {
                                      uVar2 = *(ulong *)(lVar5 + 8);
                                    }
                                    if (bVar6) {
                                      param_2 = (undefined4 *)0xffffffffffffffff;
                                    }
                                    if ((CARRY8((ulong)param_2,~uVar2) ||
                                        CARRY8((long)param_2 + ~uVar2,(ulong)bVar6)) &&
                                        param_2 != (undefined4 *)(uVar2 + !bVar6)) {
                                      uVar7 = 0xfffffff2;
                                      param_1[0x13] = 0;
                                    }
                                    else {
                                      lVar5 = sp_el0;
                                      if (((ulong)piVar1 &
                                          (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                                        piVar1 = (int *)0x0;
                                      }
                                      uVar7 = 0;
                                      param_1[0x13] = (long)*piVar1;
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
  return uVar7;
}

