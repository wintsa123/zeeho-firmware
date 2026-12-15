// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b5080
// address: 0xffffff80081b5080
// body: available
// range: 0xffffff80081b5080-0xffffff80081b54e3 inclusive
// range: 0xffffff80081b54e8-0xffffff80081b54ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081b5080(undefined4 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  if (((((param_2[1] | param_2[9] | param_2[2] | param_2[3] | param_2[4]) & 0xffffffff00000000) == 0
       ) && ((param_2[5] == 0xffffffffffffffff || ((param_2[5] & 0xffffffff00000000) == 0)))) &&
     ((param_2[6] == 0xffffffffffffffff || ((param_2[6] & 0xffffffff00000000) == 0)))) {
    lVar5 = sp_el0;
    uVar7 = *(ulong *)(lVar5 + 8);
    bVar4 = (undefined4 *)0xffffffffffffffbf < param_1;
    puVar2 = param_1 + 0x10;
    uVar1 = 0;
    if (!bVar4 || puVar2 == (undefined4 *)0x0) {
      uVar1 = uVar7;
    }
    if (bVar4) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4) ||
        puVar2 == (undefined4 *)(uVar1 + !bVar4)) {
      bVar4 = (undefined4 *)0xfffffffffffffffb < param_1;
      puVar2 = param_1 + 1;
      uVar1 = 0;
      if (!bVar4 || puVar2 == (undefined4 *)0x0) {
        uVar1 = uVar7;
      }
      if (bVar4) {
        puVar2 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4) ||
          puVar2 == (undefined4 *)(uVar1 + !bVar4)) {
        puVar2 = param_1;
        if (((ulong)param_1 & (uVar7 ^ 0xffffffffffffffff)) != 0) {
          puVar2 = (undefined4 *)0x0;
        }
        *puVar2 = (int)*param_2;
        puVar2 = param_1 + 1;
        bVar4 = (undefined4 *)0xfffffffffffffffb < puVar2;
        puVar3 = param_1 + 2;
        uVar1 = 0;
        if (!bVar4 || puVar3 == (undefined4 *)0x0) {
          uVar1 = *(ulong *)(lVar5 + 8);
        }
        if (bVar4) {
          puVar3 = (undefined4 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar4) ||
            puVar3 == (undefined4 *)(uVar1 + !bVar4)) {
          if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined4 *)0x0;
          }
          *puVar2 = (int)param_2[1];
          puVar2 = param_1 + 2;
          bVar4 = (undefined4 *)0xfffffffffffffffb < puVar2;
          puVar3 = param_1 + 3;
          uVar1 = 0;
          if (!bVar4 || puVar3 == (undefined4 *)0x0) {
            uVar1 = *(ulong *)(lVar5 + 8);
          }
          if (bVar4) {
            puVar3 = (undefined4 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar4) ||
              puVar3 == (undefined4 *)(uVar1 + !bVar4)) {
            if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar2 = (undefined4 *)0x0;
            }
            *puVar2 = (int)param_2[2];
            puVar2 = param_1 + 3;
            bVar4 = (undefined4 *)0xfffffffffffffffb < puVar2;
            puVar3 = param_1 + 4;
            uVar1 = 0;
            if (!bVar4 || puVar3 == (undefined4 *)0x0) {
              uVar1 = *(ulong *)(lVar5 + 8);
            }
            if (bVar4) {
              puVar3 = (undefined4 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar4) ||
                puVar3 == (undefined4 *)(uVar1 + !bVar4)) {
              if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined4 *)0x0;
              }
              *puVar2 = (int)param_2[3];
              puVar2 = param_1 + 4;
              bVar4 = (undefined4 *)0xfffffffffffffffb < puVar2;
              puVar3 = param_1 + 5;
              uVar1 = 0;
              if (!bVar4 || puVar3 == (undefined4 *)0x0) {
                uVar1 = *(ulong *)(lVar5 + 8);
              }
              if (bVar4) {
                puVar3 = (undefined4 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar4) ||
                  puVar3 == (undefined4 *)(uVar1 + !bVar4)) {
                lVar5 = sp_el0;
                if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar2 = (undefined4 *)0x0;
                }
                *puVar2 = (int)param_2[4];
                puVar2 = param_1 + 5;
                bVar4 = (undefined4 *)0xfffffffffffffffb < puVar2;
                puVar3 = param_1 + 6;
                uVar1 = 0;
                if (!bVar4 || puVar3 == (undefined4 *)0x0) {
                  uVar1 = *(ulong *)(lVar5 + 8);
                }
                if (bVar4) {
                  puVar3 = (undefined4 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar4) ||
                    puVar3 == (undefined4 *)(uVar1 + !bVar4)) {
                  if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar2 = (undefined4 *)0x0;
                  }
                  *puVar2 = (int)param_2[5];
                  puVar2 = param_1 + 6;
                  bVar4 = (undefined4 *)0xfffffffffffffffb < puVar2;
                  puVar3 = param_1 + 7;
                  uVar1 = 0;
                  if (!bVar4 || puVar3 == (undefined4 *)0x0) {
                    uVar1 = *(ulong *)(lVar5 + 8);
                  }
                  if (bVar4) {
                    puVar3 = (undefined4 *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar4)
                      || puVar3 == (undefined4 *)(uVar1 + !bVar4)) {
                    if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar2 = (undefined4 *)0x0;
                    }
                    *puVar2 = (int)param_2[6];
                    puVar2 = param_1 + 9;
                    bVar4 = (undefined4 *)0xfffffffffffffffb < puVar2;
                    puVar3 = param_1 + 10;
                    uVar1 = 0;
                    if (!bVar4 || puVar3 == (undefined4 *)0x0) {
                      uVar1 = *(ulong *)(lVar5 + 8);
                    }
                    if (bVar4) {
                      puVar3 = (undefined4 *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar4)
                        || puVar3 == (undefined4 *)(uVar1 + !bVar4)) {
                      if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar2 = (undefined4 *)0x0;
                      }
                      *puVar2 = (int)param_2[8];
                      puVar2 = param_1 + 7;
                      bVar4 = (undefined4 *)0xfffffffffffffffb < puVar2;
                      puVar3 = param_1 + 8;
                      uVar1 = 0;
                      if (!bVar4 || puVar3 == (undefined4 *)0x0) {
                        uVar1 = *(ulong *)(lVar5 + 8);
                      }
                      if (bVar4) {
                        puVar3 = (undefined4 *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)puVar3,~uVar1) &&
                          !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar4) ||
                          puVar3 == (undefined4 *)(uVar1 + !bVar4)) {
                        if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar2 = (undefined4 *)0x0;
                        }
                        *puVar2 = *(undefined4 *)(param_2 + 7);
                        puVar2 = param_1 + 8;
                        bVar4 = (undefined4 *)0xfffffffffffffffb < puVar2;
                        puVar3 = param_1 + 9;
                        uVar1 = 0;
                        if (!bVar4 || puVar3 == (undefined4 *)0x0) {
                          uVar1 = *(ulong *)(lVar5 + 8);
                        }
                        if (bVar4) {
                          puVar3 = (undefined4 *)0xffffffffffffffff;
                        }
                        if (!CARRY8((ulong)puVar3,~uVar1) &&
                            !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar4) ||
                            puVar3 == (undefined4 *)(uVar1 + !bVar4)) {
                          lVar5 = sp_el0;
                          if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                            puVar2 = (undefined4 *)0x0;
                          }
                          *puVar2 = *(undefined4 *)((long)param_2 + 0x3c);
                          puVar2 = param_1 + 10;
                          bVar4 = (undefined4 *)0xfffffffffffffffb < puVar2;
                          puVar3 = param_1 + 0xb;
                          uVar1 = 0;
                          if (!bVar4 || puVar3 == (undefined4 *)0x0) {
                            uVar1 = *(ulong *)(lVar5 + 8);
                          }
                          if (bVar4) {
                            puVar3 = (undefined4 *)0xffffffffffffffff;
                          }
                          if (!CARRY8((ulong)puVar3,~uVar1) &&
                              !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar4) ||
                              puVar3 == (undefined4 *)(uVar1 + !bVar4)) {
                            if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0)
                            {
                              puVar2 = (undefined4 *)0x0;
                            }
                            *puVar2 = (int)param_2[9];
                            puVar2 = param_1 + 0xb;
                            bVar4 = (undefined4 *)0xfffffffffffffffb < puVar2;
                            puVar3 = param_1 + 0xc;
                            uVar1 = 0;
                            if (!bVar4 || puVar3 == (undefined4 *)0x0) {
                              uVar1 = *(ulong *)(lVar5 + 8);
                            }
                            if (bVar4) {
                              puVar3 = (undefined4 *)0xffffffffffffffff;
                            }
                            if (!CARRY8((ulong)puVar3,~uVar1) &&
                                !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar4) ||
                                puVar3 == (undefined4 *)(uVar1 + !bVar4)) {
                              if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) !=
                                  0) {
                                puVar2 = (undefined4 *)0x0;
                              }
                              *puVar2 = (int)param_2[10];
                              puVar2 = param_1 + 0xc;
                              bVar4 = (undefined4 *)0xffffffffffffffef < puVar2;
                              param_1 = param_1 + 0x10;
                              uVar1 = 0;
                              if (!bVar4 || param_1 == (undefined4 *)0x0) {
                                uVar1 = *(ulong *)(lVar5 + 8);
                              }
                              if (bVar4) {
                                param_1 = (undefined4 *)0xffffffffffffffff;
                              }
                              if (!CARRY8((ulong)param_1,~uVar1) &&
                                  !CARRY8((long)param_1 + ~uVar1,(ulong)bVar4) ||
                                  param_1 == (undefined4 *)(uVar1 + !bVar4)) {
                                if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff))
                                    != 0) {
                                  puVar2 = (undefined4 *)0x0;
                                }
                                lVar5 = FUN_ffffff800826f5a0(puVar2,0x10);
                                if (lVar5 == 0) {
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
    uVar6 = 0xfffffff2;
  }
  else {
    uVar6 = 0xffffffb5;
  }
  return uVar6;
}

