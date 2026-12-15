// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800802d038
// address: 0xffffff800802d038
// body: available
// range: 0xffffff800802d038-0xffffff800802d24b inclusive
// range: 0xffffff800802d250-0xffffff800802d283 inclusive
// range: 0xffffff800802d288-0xffffff800802d32b inclusive
// range: 0xffffff800802d330-0xffffff800802d41b inclusive
// range: 0xffffff800802d420-0xffffff800802d433 inclusive
// range: 0xffffff800802d438-0xffffff800802d453 inclusive
// range: 0xffffff800802d458-0xffffff800802d513 inclusive
// range: 0xffffff800802d518-0xffffff800802d563 inclusive
// range: 0xffffff800802d568-0xffffff800802d5f3 inclusive
// range: 0xffffff800802d5f8-0xffffff800802d613 inclusive
// range: 0xffffff800802d618-0xffffff800802d627 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800802d038(long param_1,ulong param_2,ulong param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 *local_80;
  undefined8 local_78;
  
  FUN_ffffff8008014090();
  uVar11 = *(uint *)(param_1 + 0x30) & 0x10000;
  if (param_2 == 0x4201) {
    lVar8 = sp_el0;
    bVar4 = (undefined8 *)0xfffffffffffffff7 < param_4;
    puVar2 = param_4 + 1;
    uVar9 = 0;
    if (!bVar4 || puVar2 == (undefined8 *)0x0) {
      uVar9 = *(ulong *)(lVar8 + 8);
    }
    if (bVar4) {
      puVar2 = (undefined8 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar4)) &&
        puVar2 != (undefined8 *)(uVar9 + !bVar4)) {
      return 0xfffffff2;
    }
    if (((ulong)param_4 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (undefined8 *)0x0;
    }
    *param_4 = *(undefined8 *)(param_1 + 0x6d8);
    return 0;
  }
  if ((long)param_2 < 0x4202) {
    if (param_2 != 7) {
      if ((long)param_2 < 8) {
        if ((long)param_2 < 1) {
          return 0xfffffffb;
        }
        if ((long)param_2 < 3) {
          uVar7 = FUN_ffffff800802cf90(param_1,param_3,param_4);
          return uVar7;
        }
        if (1 < param_2 - 4) {
          return 0xfffffffb;
        }
        local_80 = param_4;
        iVar6 = FUN_ffffff800802c538(param_1,param_3,&local_80,8,0x11);
        if (iVar6 == 8) {
          return 0;
        }
        return 0xfffffffb;
      }
      uVar11 = (uint)param_4;
      if (param_2 == 0x11) {
        if (0x40 < uVar11) {
          return 0xfffffffb;
        }
        FUN_ffffff8008007e58(param_1);
        FUN_ffffff8008683d88(&DAT_ffffff80089b5100);
        if ((*(int *)(param_1 + 0x30) == 0) || (*(int *)(param_1 + 0x3a4) != 0)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800802d2b0);
          (*pcVar3)();
        }
        *(uint *)(param_1 + 0x3a8) = uVar11;
        uVar7 = sp_el0;
        FUN_ffffff800802c980(param_1);
        if (*(int *)(param_1 + 0x3a4) == 0x20) {
          FUN_ffffff800802c460(uVar7,param_1);
        }
        FUN_ffffff8008684260(&DAT_ffffff80089b5100);
        return 0;
      }
      if ((long)param_2 < 0x12) {
        if (param_2 == 8) {
          if (*(int *)(param_1 + 0x3a4) == 0) {
            uVar7 = FUN_ffffff800802bf88(param_1,8,9);
            return uVar7;
          }
          return 0;
        }
        if (param_2 != 9) {
          return 0xfffffffb;
        }
      }
      else if (param_2 != 0x18) {
        if (param_2 != 0x4200) {
          return 0xfffffffb;
        }
        if (((ulong)param_4 & 0xffffffffffefff00) == 0) {
          *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfe7ff807 | uVar11 << 3;
          return 0;
        }
        goto LAB_ffffff800802d618;
      }
    }
    uVar7 = FUN_ffffff800802bf88(param_1,param_2,param_4);
  }
  else {
    if (param_2 == 0x4207) {
      if (uVar11 == 0) {
        return 0xfffffffb;
      }
      lVar8 = FUN_ffffff8008030698(param_1,&local_80);
      if (lVar8 == 0) {
        return 0xfffffffb;
      }
      cVar5 = FUN_ffffff800802ef40(param_1,0x80000);
      if (cVar5 != '\0') {
        FUN_ffffff800802f3d8(param_1,((uint)(*(ulong *)(param_1 + 0x3b8) >> 0x16) & 1) << 3);
      }
      FUN_ffffff8008684008(*(long *)(param_1 + 0x618) + 0x808,local_80);
      return 0;
    }
    if ((long)param_2 < 0x4208) {
      if (param_2 == 0x4203) {
        lVar8 = sp_el0;
        bVar4 = (undefined8 *)0xffffffffffffff7f < param_4;
        puVar2 = param_4 + 0x10;
        uVar9 = 0;
        if (!bVar4 || puVar2 == (undefined8 *)0x0) {
          uVar9 = *(ulong *)(lVar8 + 8);
        }
        if (bVar4) {
          puVar2 = (undefined8 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar4)) &&
            puVar2 != (undefined8 *)(uVar9 + !bVar4)) {
          return 0xfffffff2;
        }
        lVar8 = FUN_ffffff800826f680(&local_80,param_4,0x80);
        if (lVar8 == 0) {
          uVar7 = FUN_ffffff800802bf10(param_1,&local_80);
          return uVar7;
        }
        return 0xfffffff2;
      }
      if ((long)param_2 < 0x4203) {
        uVar7 = FUN_ffffff800802be98(param_1,&local_80);
        if ((int)uVar7 == 0) {
          uVar7 = FUN_ffffff8008032228(param_4,&local_80);
          return uVar7;
        }
        return uVar7;
      }
      if (0x4205 < (long)param_2) {
        return 0xfffffffb;
      }
      lVar8 = sp_el0;
      uVar10 = *(ulong *)(lVar8 + 8);
      bVar4 = (undefined8 *)0xffffffffffffffef < param_4;
      puVar2 = param_4 + 2;
      uVar9 = 0;
      if (!bVar4 || puVar2 == (undefined8 *)0x0) {
        uVar9 = uVar10;
      }
      if (bVar4) {
        puVar2 = (undefined8 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar2,~uVar9) && !CARRY8((long)puVar2 + ~uVar9,(ulong)bVar4) ||
          puVar2 == (undefined8 *)(uVar9 + !bVar4)) {
        bVar4 = (undefined8 *)0xfffffffffffffff7 < param_4;
        puVar2 = param_4 + 1;
        uVar9 = 0;
        if (!bVar4 || puVar2 == (undefined8 *)0x0) {
          uVar9 = uVar10;
        }
        if (bVar4) {
          puVar2 = (undefined8 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar2,~uVar9) && !CARRY8((long)puVar2 + ~uVar9,(ulong)bVar4) ||
            puVar2 == (undefined8 *)(uVar9 + !bVar4)) {
          local_80 = param_4;
          if (((ulong)param_4 & (uVar10 ^ 0xffffffffffffffff)) != 0) {
            local_80 = (undefined8 *)0x0;
          }
          local_80 = (undefined8 *)*local_80;
          lVar8 = sp_el0;
          puVar2 = param_4 + 1;
          bVar4 = (undefined8 *)0xfffffffffffffff7 < puVar2;
          puVar1 = param_4 + 2;
          uVar9 = 0;
          if (!bVar4 || puVar1 == (undefined8 *)0x0) {
            uVar9 = *(ulong *)(lVar8 + 8);
          }
          if (bVar4) {
            puVar1 = (undefined8 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar1,~uVar9) && !CARRY8((long)puVar1 + ~uVar9,(ulong)bVar4) ||
              puVar1 == (undefined8 *)(uVar9 + !bVar4)) {
            puVar1 = puVar2;
            if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar1 = (undefined8 *)0x0;
            }
            local_78 = *puVar1;
            uVar7 = FUN_ffffff800802baa8
                              (param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_80);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            bVar4 = (undefined8 *)0xfffffffffffffff7 < puVar2;
            param_4 = param_4 + 2;
            uVar9 = 0;
            if (!bVar4 || param_4 == (undefined8 *)0x0) {
              uVar9 = *(ulong *)(lVar8 + 8);
            }
            if (bVar4) {
              param_4 = (undefined8 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)param_4,~uVar9) || CARRY8((long)param_4 + ~uVar9,(ulong)bVar4)) &&
                param_4 != (undefined8 *)(uVar9 + !bVar4)) {
              return 0xfffffff2;
            }
            if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar2 = (undefined8 *)0x0;
            }
            *puVar2 = local_78;
            return uVar7;
          }
        }
      }
      return 0xfffffff2;
    }
    if (param_2 != 0x420a) {
      if (0x420a < (long)param_2) {
        if (param_2 != 0x420b) {
          if (param_2 == 0x420c) {
            return 0xffffffea;
          }
          return 0xfffffffb;
        }
        if (param_3 != 8) {
          return 0xffffffea;
        }
        lVar8 = sp_el0;
        bVar4 = (undefined8 *)0xfffffffffffffff7 < param_4;
        puVar2 = param_4 + 1;
        uVar9 = 0;
        if (!bVar4 || puVar2 == (undefined8 *)0x0) {
          uVar9 = *(ulong *)(lVar8 + 8);
        }
        if (bVar4) {
          puVar2 = (undefined8 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar4)) &&
            puVar2 != (undefined8 *)(uVar9 + !bVar4)) {
          return 0xfffffff2;
        }
        lVar8 = FUN_ffffff800826f680(&local_80,param_4,8);
        if (lVar8 == 0) {
          local_80 = (undefined8 *)((ulong)local_80 & 0xfffffffffffbfeff);
          FUN_ffffff8008683ba8(*(long *)(param_1 + 0x618) + 0x808);
          *(undefined8 **)(param_1 + 0x620) = local_80;
          FUN_ffffff8008684060(*(long *)(param_1 + 0x618) + 0x808);
          return 0;
        }
        return 0xfffffff2;
      }
      if (param_2 != 0x4208) {
        if (param_2 == 0x4209) {
          uVar7 = FUN_ffffff800802bc20(param_1,param_3,param_4);
          return uVar7;
        }
        return 0xfffffffb;
      }
      if (uVar11 == 0) {
        return 0xfffffffb;
      }
      lVar8 = FUN_ffffff8008030698(param_1,&local_80);
      if (lVar8 == 0) {
        return 0xfffffffb;
      }
      if ((*(long *)(param_1 + 0x6e0) == 0) ||
         (*(int *)(*(long *)(param_1 + 0x6e0) + 8) >> 8 != 0x80)) {
        uVar7 = 0xfffffffb;
      }
      else {
        uVar9 = *(ulong *)(param_1 + 0x3b8);
        uVar7 = 0;
        *(ulong *)(param_1 + 0x3b8) = uVar9 | 0x400000;
        if (((uint)uVar9 >> 0x14 & 1) != 0) {
          FUN_ffffff800802f3d8(param_1,8);
        }
      }
      FUN_ffffff8008684008(*(long *)(param_1 + 0x618) + 0x808,local_80);
      return uVar7;
    }
    if (param_3 == 8) {
      lVar8 = sp_el0;
      bVar4 = (undefined8 *)0xfffffffffffffff7 < param_4;
      puVar2 = param_4 + 1;
      uVar9 = 0;
      if (!bVar4 || puVar2 == (undefined8 *)0x0) {
        uVar9 = *(ulong *)(lVar8 + 8);
      }
      if (bVar4) {
        puVar2 = (undefined8 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar4)) &&
          puVar2 != (undefined8 *)(uVar9 + !bVar4)) {
        return 0xfffffff2;
      }
      lVar8 = FUN_ffffff800826fd00(param_4,param_1 + 0x620,8);
      if (lVar8 == 0) {
        return 0;
      }
      return 0xfffffff2;
    }
LAB_ffffff800802d618:
    uVar7 = 0xffffffea;
  }
  return uVar7;
}

