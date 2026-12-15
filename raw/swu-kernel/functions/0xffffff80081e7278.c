// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081e7278
// address: 0xffffff80081e7278
// body: available
// range: 0xffffff80081e7278-0xffffff80081e7473 inclusive
// range: 0xffffff80081e7478-0xffffff80081e76cb inclusive
// range: 0xffffff80081e76d0-0xffffff80081e76e3 inclusive
// range: 0xffffff80081e76e8-0xffffff80081e76ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80081e76b4) */

undefined4
FUN_ffffff80081e7278(long param_1,long param_2,uint param_3,undefined8 param_4,undefined8 param_5)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined1 *puVar5;
  ulong uVar6;
  long lVar7;
  bool bVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined4 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  uint uVar16;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    if (param_2 == 0) {
      uVar16 = *(uint *)(param_1 + 0x28);
      uVar9 = *(uint *)(param_1 + 0x38);
      uVar15 = *(undefined8 *)(param_1 + 0x30);
      uVar14 = (ulong)(int)uVar16;
      if (0xff < uVar16) {
        uVar14 = 0xff;
        uVar16 = 0xff;
      }
      uVar4 = lVar11 + 0x12a;
      if (0xff < uVar9) {
        uVar9 = 0xff;
      }
      lVar7 = sp_el0;
      bVar8 = CARRY8(uVar4,uVar14);
      uVar6 = uVar4 + uVar14;
      uVar12 = 0;
      if (!bVar8 || uVar6 == 0) {
        uVar12 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        uVar6 = 0xffffffffffffffff;
      }
      uVar10 = uVar14;
      if (!CARRY8(uVar6,~uVar12) && !CARRY8(uVar6 + ~uVar12,(ulong)bVar8) ||
          uVar6 == uVar12 + !bVar8) {
        uVar10 = FUN_ffffff800826fd00(uVar4,*(undefined8 *)(param_1 + 0x20),uVar14);
      }
      if (uVar10 == 0) {
        lVar7 = sp_el0;
        puVar5 = (undefined1 *)(uVar4 + uVar14);
        bVar8 = (undefined1 *)0xfffffffffffffffe < puVar5;
        puVar1 = puVar5 + 1;
        uVar14 = 0;
        if (!bVar8 || puVar1 == (undefined1 *)0x0) {
          uVar14 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar1 = (undefined1 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar1,~uVar14) && !CARRY8((ulong)(puVar1 + ~uVar14),(ulong)bVar8) ||
            puVar1 == (undefined1 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined1 *)0x0;
          }
          *puVar5 = 0;
          puVar2 = (undefined2 *)(lVar11 + 0x128);
          puVar3 = (undefined8 *)(lVar11 + 0x118);
          bVar8 = (undefined2 *)0xfffffffffffffffd < puVar2;
          uVar14 = lVar11 + 0x12a;
          uVar4 = 0;
          if (!bVar8 || uVar14 == 0) {
            uVar4 = *(ulong *)(lVar7 + 8);
          }
          if (bVar8) {
            uVar14 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar14,~uVar4) && !CARRY8(uVar14 + ~uVar4,(ulong)bVar8) ||
              uVar14 == uVar4 + !bVar8) {
            if (((ulong)puVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar2 = (undefined2 *)0x0;
            }
            *puVar2 = (short)uVar16;
            bVar8 = (undefined8 *)0xfffffffffffffff7 < puVar3;
            uVar14 = lVar11 + 0x120;
            uVar4 = 0;
            if (!bVar8 || uVar14 == 0) {
              uVar4 = *(ulong *)(lVar7 + 8);
            }
            if (bVar8) {
              uVar14 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar14,~uVar4) && !CARRY8(uVar14 + ~uVar4,(ulong)bVar8) ||
                uVar14 == uVar4 + !bVar8) {
              if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar3 = (undefined8 *)0x0;
              }
              *puVar3 = param_5;
              puVar3 = (undefined8 *)(lVar11 + 0x120);
              bVar8 = (undefined8 *)0xfffffffffffffff7 < puVar3;
              uVar14 = lVar11 + 0x128;
              uVar4 = 0;
              if (!bVar8 || uVar14 == 0) {
                uVar4 = *(ulong *)(lVar7 + 8);
              }
              if (bVar8) {
                uVar14 = 0xffffffffffffffff;
              }
              if (!CARRY8(uVar14,~uVar4) && !CARRY8(uVar14 + ~uVar4,(ulong)bVar8) ||
                  uVar14 == uVar4 + !bVar8) {
                if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar3 = (undefined8 *)0x0;
                }
                *puVar3 = param_4;
                uVar14 = lVar11 + 0x12;
                uVar12 = (ulong)(int)uVar9;
                bVar8 = CARRY8(uVar14,uVar12);
                uVar4 = uVar14 + uVar12;
                uVar6 = 0;
                if (!bVar8 || uVar4 == 0) {
                  uVar6 = *(ulong *)(lVar7 + 8);
                }
                if (bVar8) {
                  uVar4 = 0xffffffffffffffff;
                }
                uVar10 = uVar12;
                if (!CARRY8(uVar4,~uVar6) && !CARRY8(uVar4 + ~uVar6,(ulong)bVar8) ||
                    uVar4 == uVar6 + !bVar8) {
                  uVar10 = FUN_ffffff800826fd00(uVar14,uVar15,uVar12);
                }
                if (uVar10 == 0) {
                  lVar7 = sp_el0;
                  puVar5 = (undefined1 *)(uVar14 + uVar12);
                  bVar8 = (undefined1 *)0xfffffffffffffffe < puVar5;
                  puVar1 = puVar5 + 1;
                  uVar14 = 0;
                  if (!bVar8 || puVar1 == (undefined1 *)0x0) {
                    uVar14 = *(ulong *)(lVar7 + 8);
                  }
                  if (bVar8) {
                    puVar1 = (undefined1 *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar1,~uVar14) &&
                      !CARRY8((ulong)(puVar1 + ~uVar14),(ulong)bVar8) ||
                      puVar1 == (undefined1 *)(uVar14 + !bVar8)) {
                    if (((ulong)puVar5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar5 = (undefined1 *)0x0;
                    }
                    *puVar5 = 0;
                    puVar2 = (undefined2 *)(lVar11 + 0x10);
                    bVar8 = (undefined2 *)0xfffffffffffffffd < puVar2;
                    uVar14 = lVar11 + 0x12;
                    uVar4 = 0;
                    if (!bVar8 || uVar14 == 0) {
                      uVar4 = *(ulong *)(lVar7 + 8);
                    }
                    if (bVar8) {
                      uVar14 = 0xffffffffffffffff;
                    }
                    if (!CARRY8(uVar14,~uVar4) && !CARRY8(uVar14 + ~uVar4,(ulong)bVar8) ||
                        uVar14 == uVar4 + !bVar8) {
                      if (((ulong)puVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar2 = (undefined2 *)0x0;
                      }
                      *puVar2 = (short)uVar9;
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
    else {
      lVar7 = sp_el0;
      puVar1 = (undefined1 *)(lVar11 + 0x12a);
      if (0xff < param_3) {
        param_3 = 0xff;
      }
      bVar8 = (undefined1 *)0xfffffffffffffffe < puVar1;
      uVar14 = lVar11 + 299;
      uVar4 = 0;
      if (!bVar8 || uVar14 == 0) {
        uVar4 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        uVar14 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar14,~uVar4) && !CARRY8(uVar14 + ~uVar4,(ulong)bVar8) ||
          uVar14 == uVar4 + !bVar8) {
        if (((ulong)puVar1 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar1 = (undefined1 *)0x0;
        }
        *puVar1 = 0;
        puVar2 = (undefined2 *)(lVar11 + 0x128);
        bVar8 = (undefined2 *)0xfffffffffffffffd < puVar2;
        uVar14 = lVar11 + 0x12a;
        uVar4 = 0;
        if (!bVar8 || uVar14 == 0) {
          uVar4 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          uVar14 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar14,~uVar4) && !CARRY8(uVar14 + ~uVar4,(ulong)bVar8) ||
            uVar14 == uVar4 + !bVar8) {
          if (((ulong)puVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined2 *)0x0;
          }
          *puVar2 = 0;
          uVar14 = lVar11 + 0x12;
          uVar12 = (ulong)(int)param_3;
          bVar8 = CARRY8(uVar14,uVar12);
          uVar4 = uVar14 + uVar12;
          uVar6 = 0;
          if (!bVar8 || uVar4 == 0) {
            uVar6 = *(ulong *)(lVar7 + 8);
          }
          if (bVar8) {
            uVar4 = 0xffffffffffffffff;
          }
          uVar10 = uVar12;
          if (!CARRY8(uVar4,~uVar6) && !CARRY8(uVar4 + ~uVar6,(ulong)bVar8) ||
              uVar4 == uVar6 + !bVar8) {
            uVar10 = FUN_ffffff800826fd00(uVar14,param_2,uVar12);
          }
          if (uVar10 == 0) {
            lVar7 = sp_el0;
            puVar5 = (undefined1 *)(uVar14 + uVar12);
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar5;
            puVar1 = puVar5 + 1;
            uVar14 = 0;
            if (!bVar8 || puVar1 == (undefined1 *)0x0) {
              uVar14 = *(ulong *)(lVar7 + 8);
            }
            if (bVar8) {
              puVar1 = (undefined1 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar1,~uVar14) && !CARRY8((ulong)(puVar1 + ~uVar14),(ulong)bVar8) ||
                puVar1 == (undefined1 *)(uVar14 + !bVar8)) {
              if (((ulong)puVar5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar5 = (undefined1 *)0x0;
              }
              *puVar5 = 0;
              puVar2 = (undefined2 *)(lVar11 + 0x10);
              bVar8 = (undefined2 *)0xfffffffffffffffd < puVar2;
              uVar14 = lVar11 + 0x12;
              uVar4 = 0;
              if (!bVar8 || uVar14 == 0) {
                uVar4 = *(ulong *)(lVar7 + 8);
              }
              if (bVar8) {
                uVar14 = 0xffffffffffffffff;
              }
              if (!CARRY8(uVar14,~uVar4) && !CARRY8(uVar14 + ~uVar4,(ulong)bVar8) ||
                  uVar14 == uVar4 + !bVar8) {
                if (((ulong)puVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar2 = (undefined2 *)0x0;
                }
                *puVar2 = (short)param_3;
                return 0;
              }
            }
          }
        }
      }
    }
    uVar13 = 0xfffffff2;
    *(undefined4 *)(param_1 + 0x18) = 0xfffffff2;
  }
  else {
    uVar13 = 0xffffffea;
  }
  return uVar13;
}

