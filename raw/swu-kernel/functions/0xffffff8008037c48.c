// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008037c48
// address: 0xffffff8008037c48
// body: available
// range: 0xffffff8008037c48-0xffffff800803811f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008037c48(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 local_70 [2];
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  undefined2 local_20;
  ulong local_18;
  ulong local_10;
  uint local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008034f60(local_70);
  if ((local_50 >> 0x20 != 0) || (local_30 >> 0x20 != 0)) {
    uVar6 = 0;
    if (local_8 < 0x1000) {
      do {
        local_8 = local_8 * 2;
        uVar6 = (ulong)((int)uVar6 + 1);
      } while (local_8 < 0x1000);
    }
    local_50 = local_50 >> (uVar6 & 0x3f);
    local_30 = local_30 >> (uVar6 & 0x3f);
    local_48 = local_48 >> (uVar6 & 0x3f);
    local_40 = local_40 >> (uVar6 & 0x3f);
    local_18 = local_18 >> (uVar6 & 0x3f);
    local_38 = local_38 >> (uVar6 & 0x3f);
    local_28 = local_28 >> (uVar6 & 0x3f);
    local_10 = local_10 >> (uVar6 & 0x3f);
  }
  lVar4 = sp_el0;
  uVar7 = *(ulong *)(lVar4 + 8);
  bVar5 = (undefined4 *)0xffffffffffffffbf < param_1;
  puVar2 = param_1 + 0x10;
  uVar6 = 0;
  if (!bVar5 || puVar2 == (undefined4 *)0x0) {
    uVar6 = uVar7;
  }
  if (bVar5) {
    puVar2 = (undefined4 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar2,~uVar6) && !CARRY8((long)puVar2 + ~uVar6,(ulong)bVar5) ||
      puVar2 == (undefined4 *)(uVar6 + !bVar5)) {
    bVar5 = (undefined4 *)0xfffffffffffffffb < param_1;
    puVar2 = param_1 + 1;
    uVar6 = 0;
    if (!bVar5 || puVar2 == (undefined4 *)0x0) {
      uVar6 = uVar7;
    }
    if (bVar5) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar2,~uVar6) && !CARRY8((long)puVar2 + ~uVar6,(ulong)bVar5) ||
        puVar2 == (undefined4 *)(uVar6 + !bVar5)) {
      puVar2 = param_1;
      if (((ulong)param_1 & (uVar7 ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (undefined4 *)0x0;
      }
      *puVar2 = local_70[0];
      puVar2 = param_1 + 1;
      bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
      puVar3 = param_1 + 2;
      uVar6 = 0;
      if (!bVar5 || puVar3 == (undefined4 *)0x0) {
        uVar6 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        puVar3 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar3,~uVar6) && !CARRY8((long)puVar3 + ~uVar6,(ulong)bVar5) ||
          puVar3 == (undefined4 *)(uVar6 + !bVar5)) {
        if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar2 = (undefined4 *)0x0;
        }
        *puVar2 = local_68;
        puVar2 = param_1 + 2;
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
        puVar3 = param_1 + 3;
        uVar6 = 0;
        if (!bVar5 || puVar3 == (undefined4 *)0x0) {
          uVar6 = *(ulong *)(lVar4 + 8);
        }
        if (bVar5) {
          puVar3 = (undefined4 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar3,~uVar6) && !CARRY8((long)puVar3 + ~uVar6,(ulong)bVar5) ||
            puVar3 == (undefined4 *)(uVar6 + !bVar5)) {
          if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined4 *)0x0;
          }
          *puVar2 = local_60;
          puVar2 = param_1 + 3;
          bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
          puVar3 = param_1 + 4;
          uVar6 = 0;
          if (!bVar5 || puVar3 == (undefined4 *)0x0) {
            uVar6 = *(ulong *)(lVar4 + 8);
          }
          if (bVar5) {
            puVar3 = (undefined4 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar3,~uVar6) && !CARRY8((long)puVar3 + ~uVar6,(ulong)bVar5) ||
              puVar3 == (undefined4 *)(uVar6 + !bVar5)) {
            if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar2 = (undefined4 *)0x0;
            }
            *puVar2 = local_58;
            puVar2 = param_1 + 4;
            bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
            puVar3 = param_1 + 5;
            uVar6 = 0;
            if (!bVar5 || puVar3 == (undefined4 *)0x0) {
              uVar6 = *(ulong *)(lVar4 + 8);
            }
            if (bVar5) {
              puVar3 = (undefined4 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar3,~uVar6) && !CARRY8((long)puVar3 + ~uVar6,(ulong)bVar5) ||
                puVar3 == (undefined4 *)(uVar6 + !bVar5)) {
              lVar4 = sp_el0;
              if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined4 *)0x0;
              }
              *puVar2 = (int)local_50;
              puVar2 = param_1 + 5;
              bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
              puVar3 = param_1 + 6;
              uVar6 = 0;
              if (!bVar5 || puVar3 == (undefined4 *)0x0) {
                uVar6 = *(ulong *)(lVar4 + 8);
              }
              if (bVar5) {
                puVar3 = (undefined4 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar3,~uVar6) && !CARRY8((long)puVar3 + ~uVar6,(ulong)bVar5) ||
                  puVar3 == (undefined4 *)(uVar6 + !bVar5)) {
                if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar2 = (undefined4 *)0x0;
                }
                *puVar2 = (int)local_48;
                puVar2 = param_1 + 6;
                bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
                puVar3 = param_1 + 7;
                uVar6 = 0;
                if (!bVar5 || puVar3 == (undefined4 *)0x0) {
                  uVar6 = *(ulong *)(lVar4 + 8);
                }
                if (bVar5) {
                  puVar3 = (undefined4 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar3,~uVar6) && !CARRY8((long)puVar3 + ~uVar6,(ulong)bVar5) ||
                    puVar3 == (undefined4 *)(uVar6 + !bVar5)) {
                  if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar2 = (undefined4 *)0x0;
                  }
                  *puVar2 = (int)local_40;
                  puVar2 = param_1 + 7;
                  bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
                  puVar3 = param_1 + 8;
                  uVar6 = 0;
                  if (!bVar5 || puVar3 == (undefined4 *)0x0) {
                    uVar6 = *(ulong *)(lVar4 + 8);
                  }
                  if (bVar5) {
                    puVar3 = (undefined4 *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar3,~uVar6) && !CARRY8((long)puVar3 + ~uVar6,(ulong)bVar5)
                      || puVar3 == (undefined4 *)(uVar6 + !bVar5)) {
                    if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar2 = (undefined4 *)0x0;
                    }
                    *puVar2 = (int)local_38;
                    puVar2 = param_1 + 8;
                    bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
                    puVar3 = param_1 + 9;
                    uVar6 = 0;
                    if (!bVar5 || puVar3 == (undefined4 *)0x0) {
                      uVar6 = *(ulong *)(lVar4 + 8);
                    }
                    if (bVar5) {
                      puVar3 = (undefined4 *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)puVar3,~uVar6) && !CARRY8((long)puVar3 + ~uVar6,(ulong)bVar5)
                        || puVar3 == (undefined4 *)(uVar6 + !bVar5)) {
                      if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar2 = (undefined4 *)0x0;
                      }
                      *puVar2 = (int)local_30;
                      puVar2 = param_1 + 9;
                      bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
                      puVar3 = param_1 + 10;
                      uVar6 = 0;
                      if (!bVar5 || puVar3 == (undefined4 *)0x0) {
                        uVar6 = *(ulong *)(lVar4 + 8);
                      }
                      if (bVar5) {
                        puVar3 = (undefined4 *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)puVar3,~uVar6) &&
                          !CARRY8((long)puVar3 + ~uVar6,(ulong)bVar5) ||
                          puVar3 == (undefined4 *)(uVar6 + !bVar5)) {
                        lVar4 = sp_el0;
                        if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar2 = (undefined4 *)0x0;
                        }
                        *puVar2 = (int)local_28;
                        puVar2 = param_1 + 10;
                        bVar5 = (undefined4 *)0xfffffffffffffffd < puVar2;
                        uVar6 = (long)param_1 + 0x2a;
                        uVar7 = 0;
                        if (!bVar5 || uVar6 == 0) {
                          uVar7 = *(ulong *)(lVar4 + 8);
                        }
                        if (bVar5) {
                          uVar6 = 0xffffffffffffffff;
                        }
                        if (!CARRY8(uVar6,~uVar7) && !CARRY8(uVar6 + ~uVar7,(ulong)bVar5) ||
                            uVar6 == uVar7 + !bVar5) {
                          if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                            puVar2 = (undefined4 *)0x0;
                          }
                          *(undefined2 *)puVar2 = local_20;
                          puVar2 = param_1 + 0xb;
                          bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
                          puVar3 = param_1 + 0xc;
                          uVar6 = 0;
                          if (!bVar5 || puVar3 == (undefined4 *)0x0) {
                            uVar6 = *(ulong *)(lVar4 + 8);
                          }
                          if (bVar5) {
                            puVar3 = (undefined4 *)0xffffffffffffffff;
                          }
                          if (!CARRY8((ulong)puVar3,~uVar6) &&
                              !CARRY8((long)puVar3 + ~uVar6,(ulong)bVar5) ||
                              puVar3 == (undefined4 *)(uVar6 + !bVar5)) {
                            if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0)
                            {
                              puVar2 = (undefined4 *)0x0;
                            }
                            *puVar2 = (int)local_18;
                            puVar2 = param_1 + 0xc;
                            bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
                            puVar3 = param_1 + 0xd;
                            uVar6 = 0;
                            if (!bVar5 || puVar3 == (undefined4 *)0x0) {
                              uVar6 = *(ulong *)(lVar4 + 8);
                            }
                            if (bVar5) {
                              puVar3 = (undefined4 *)0xffffffffffffffff;
                            }
                            if (!CARRY8((ulong)puVar3,~uVar6) &&
                                !CARRY8((long)puVar3 + ~uVar6,(ulong)bVar5) ||
                                puVar3 == (undefined4 *)(uVar6 + !bVar5)) {
                              if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) !=
                                  0) {
                                puVar2 = (undefined4 *)0x0;
                              }
                              *puVar2 = (int)local_10;
                              puVar1 = param_1 + 0xd;
                              bVar5 = (uint *)0xfffffffffffffffb < puVar1;
                              param_1 = param_1 + 0xe;
                              uVar6 = 0;
                              if (!bVar5 || param_1 == (undefined4 *)0x0) {
                                uVar6 = *(ulong *)(lVar4 + 8);
                              }
                              if (bVar5) {
                                param_1 = (undefined4 *)0xffffffffffffffff;
                              }
                              if (!CARRY8((ulong)param_1,~uVar6) &&
                                  !CARRY8((long)param_1 + ~uVar6,(ulong)bVar5) ||
                                  param_1 == (undefined4 *)(uVar6 + !bVar5)) {
                                if (((ulong)puVar1 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff))
                                    != 0) {
                                  puVar1 = (uint *)0x0;
                                }
                                *puVar1 = local_8;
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
  return 0xfffffffffffffff2;
}

