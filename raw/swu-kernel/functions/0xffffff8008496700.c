// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008496700
// address: 0xffffff8008496700
// body: available
// range: 0xffffff8008496700-0xffffff8008496b4b inclusive
// range: 0xffffff8008496b50-0xffffff8008496b5b inclusive
// range: 0xffffff8008496b60-0xffffff8008496b8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008496700(long param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  bool bVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 local_88;
  undefined4 uStack_84;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  local_48 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  bVar6 = (undefined4 *)0xfffffffffffffffb < param_2;
  puVar3 = param_2 + 1;
  uVar8 = 0;
  if (!bVar6 || puVar3 == (undefined4 *)0x0) {
    uVar8 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    puVar3 = (undefined4 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar3,~uVar8) && !CARRY8((long)puVar3 + ~uVar8,(ulong)bVar6) ||
      puVar3 == (undefined4 *)(uVar8 + !bVar6)) {
    puVar3 = param_2;
    if (((ulong)param_2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    puVar1 = param_2 + 1;
    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar1;
    puVar4 = param_2 + 2;
    uVar8 = 0;
    if (!bVar6 || puVar4 == (undefined4 *)0x0) {
      uVar8 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar4,~uVar8) && !CARRY8((long)puVar4 + ~uVar8,(ulong)bVar6) ||
        puVar4 == (undefined4 *)(uVar8 + !bVar6)) {
      if (((ulong)puVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (undefined4 *)0x0;
      }
      _local_88 = CONCAT44(*puVar1,*puVar3);
      puVar2 = param_2 + 2;
      bVar6 = (uint *)0xfffffffffffffffb < puVar2;
      puVar3 = param_2 + 3;
      uVar8 = 0;
      if (!bVar6 || puVar3 == (undefined4 *)0x0) {
        uVar8 = *(ulong *)(lVar5 + 8);
      }
      if (bVar6) {
        puVar3 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar3,~uVar8) && !CARRY8((long)puVar3 + ~uVar8,(ulong)bVar6) ||
          puVar3 == (undefined4 *)(uVar8 + !bVar6)) {
        if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar2 = (uint *)0x0;
        }
        local_80 = (ulong)*puVar2;
        puVar2 = param_2 + 3;
        bVar6 = (uint *)0xfffffffffffffffb < puVar2;
        puVar3 = param_2 + 4;
        uVar8 = 0;
        if (!bVar6 || puVar3 == (undefined4 *)0x0) {
          uVar8 = *(ulong *)(lVar5 + 8);
        }
        if (bVar6) {
          puVar3 = (undefined4 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar3,~uVar8) && !CARRY8((long)puVar3 + ~uVar8,(ulong)bVar6) ||
            puVar3 == (undefined4 *)(uVar8 + !bVar6)) {
          if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (uint *)0x0;
          }
          local_78 = (ulong)*puVar2;
          puVar2 = param_2 + 4;
          bVar6 = (uint *)0xfffffffffffffffb < puVar2;
          puVar3 = param_2 + 5;
          uVar8 = 0;
          if (!bVar6 || puVar3 == (undefined4 *)0x0) {
            uVar8 = *(ulong *)(lVar5 + 8);
          }
          if (bVar6) {
            puVar3 = (undefined4 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar3,~uVar8) && !CARRY8((long)puVar3 + ~uVar8,(ulong)bVar6) ||
              puVar3 == (undefined4 *)(uVar8 + !bVar6)) {
            if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar2 = (uint *)0x0;
            }
            local_70 = (ulong)*puVar2;
            lVar5 = sp_el0;
            puVar2 = param_2 + 5;
            bVar6 = (uint *)0xfffffffffffffffb < puVar2;
            puVar3 = param_2 + 6;
            uVar8 = 0;
            if (!bVar6 || puVar3 == (undefined4 *)0x0) {
              uVar8 = *(ulong *)(lVar5 + 8);
            }
            if (bVar6) {
              puVar3 = (undefined4 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar3,~uVar8) && !CARRY8((long)puVar3 + ~uVar8,(ulong)bVar6) ||
                puVar3 == (undefined4 *)(uVar8 + !bVar6)) {
              if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (uint *)0x0;
              }
              local_68 = (ulong)*puVar2;
              puVar2 = param_2 + 6;
              bVar6 = (uint *)0xfffffffffffffffb < puVar2;
              puVar3 = param_2 + 7;
              uVar8 = 0;
              if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                uVar8 = *(ulong *)(lVar5 + 8);
              }
              if (bVar6) {
                puVar3 = (undefined4 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar3,~uVar8) && !CARRY8((long)puVar3 + ~uVar8,(ulong)bVar6) ||
                  puVar3 == (undefined4 *)(uVar8 + !bVar6)) {
                if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar2 = (uint *)0x0;
                }
                local_60 = (ulong)*puVar2;
                puVar2 = param_2 + 7;
                bVar6 = (uint *)0xfffffffffffffffb < puVar2;
                puVar3 = param_2 + 8;
                uVar8 = 0;
                if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                  uVar8 = *(ulong *)(lVar5 + 8);
                }
                if (bVar6) {
                  puVar3 = (undefined4 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar3,~uVar8) && !CARRY8((long)puVar3 + ~uVar8,(ulong)bVar6) ||
                    puVar3 == (undefined4 *)(uVar8 + !bVar6)) {
                  if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar2 = (uint *)0x0;
                  }
                  local_58 = (ulong)*puVar2;
                  puVar2 = param_2 + 8;
                  bVar6 = (uint *)0xfffffffffffffffb < puVar2;
                  puVar3 = param_2 + 9;
                  uVar8 = 0;
                  if (!bVar6 || puVar3 == (undefined4 *)0x0) {
                    uVar8 = *(ulong *)(lVar5 + 8);
                  }
                  if (bVar6) {
                    puVar3 = (undefined4 *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar3,~uVar8) && !CARRY8((long)puVar3 + ~uVar8,(ulong)bVar6)
                      || puVar3 == (undefined4 *)(uVar8 + !bVar6)) {
                    if (((ulong)puVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar2 = (uint *)0x0;
                    }
                    local_50 = (ulong)*puVar2;
                    puVar3 = param_2 + 0xb;
                    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
                    puVar1 = param_2 + 0xc;
                    uVar8 = 0;
                    if (!bVar6 || puVar1 == (undefined4 *)0x0) {
                      uVar8 = *(ulong *)(lVar5 + 8);
                    }
                    if (bVar6) {
                      puVar1 = (undefined4 *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)puVar1,~uVar8) && !CARRY8((long)puVar1 + ~uVar8,(ulong)bVar6)
                        || puVar1 == (undefined4 *)(uVar8 + !bVar6)) {
                      if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar3 = (undefined4 *)0x0;
                      }
                      lVar5 = sp_el0;
                      puVar1 = param_2 + 10;
                      bVar6 = (undefined4 *)0xfffffffffffffffb < puVar1;
                      puVar4 = param_2 + 0xb;
                      uVar8 = 0;
                      if (!bVar6 || puVar4 == (undefined4 *)0x0) {
                        uVar8 = *(ulong *)(lVar5 + 8);
                      }
                      if (bVar6) {
                        puVar4 = (undefined4 *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)puVar4,~uVar8) &&
                          !CARRY8((long)puVar4 + ~uVar8,(ulong)bVar6) ||
                          puVar4 == (undefined4 *)(uVar8 + !bVar6)) {
                        if (((ulong)puVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar1 = (undefined4 *)0x0;
                        }
                        _local_40 = CONCAT44(*puVar3,*puVar1);
                        uVar8 = *(ulong *)(*(long *)(param_1 + 0x118) + 0x80);
                        if (uVar8 != 0) {
                          uVar9 = uVar8;
                          while (uVar9 << 1 <= 0x7fffffff - uVar8) {
                            uVar9 = uVar9 << 1;
                          }
                          if (uVar9 != 0) {
                            if (uVar9 <= local_50) {
                              local_50 = *(ulong *)(*(long *)(param_1 + 0x118) + 0xd8);
                            }
                            uVar7 = FUN_ffffff8008496428(param_1,&local_88);
                            if ((int)uVar7 < 0) {
                              return uVar7;
                            }
                            lVar5 = sp_el0;
                            puVar3 = param_2 + 9;
                            bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
                            param_2 = param_2 + 10;
                            uVar8 = 0;
                            if (!bVar6 || param_2 == (undefined4 *)0x0) {
                              uVar8 = *(ulong *)(lVar5 + 8);
                            }
                            if (bVar6) {
                              param_2 = (undefined4 *)0xffffffffffffffff;
                            }
                            if ((CARRY8((ulong)param_2,~uVar8) ||
                                CARRY8((long)param_2 + ~uVar8,(ulong)bVar6)) &&
                                param_2 != (undefined4 *)(uVar8 + !bVar6)) {
                              return 0xfffffff2;
                            }
                            if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0)
                            {
                              puVar3 = (undefined4 *)0x0;
                            }
                            *puVar3 = (int)uVar9;
                            return uVar7;
                          }
                        }
                        uVar7 = FUN_ffffff8008496428(param_1,&local_88);
                        return uVar7;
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

