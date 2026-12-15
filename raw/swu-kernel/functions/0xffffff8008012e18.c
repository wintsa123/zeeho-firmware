// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008012e18
// address: 0xffffff8008012e18
// body: available
// range: 0xffffff8008012e18-0xffffff8008013013 inclusive
// range: 0xffffff8008013018-0xffffff800801316b inclusive
// range: 0xffffff8008013170-0xffffff8008013423 inclusive
// range: 0xffffff8008013428-0xffffff8008013673 inclusive
// range: 0xffffff8008013678-0xffffff800801367f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008012e18(int *param_1,int *param_2)

{
  ulong uVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  lVar4 = sp_el0;
  uVar9 = *(ulong *)(lVar4 + 8);
  bVar5 = (int *)0xffffffffffffff7f < param_1;
  piVar2 = param_1 + 0x20;
  uVar1 = 0;
  if (!bVar5 || piVar2 == (int *)0x0) {
    uVar1 = uVar9;
  }
  if (bVar5) {
    piVar2 = (int *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)piVar2,~uVar1) || CARRY8((long)piVar2 + ~uVar1,(ulong)bVar5)) &&
      piVar2 != (int *)(uVar1 + !bVar5)) {
    return 0xfffffff2;
  }
  bVar5 = (int *)0xfffffffffffffffb < param_1;
  piVar2 = param_1 + 1;
  uVar1 = 0;
  if (!bVar5 || piVar2 == (int *)0x0) {
    uVar1 = uVar9;
  }
  if (bVar5) {
    piVar2 = (int *)0xffffffffffffffff;
  }
  uVar7 = 0xfffffff2;
  if (!CARRY8((ulong)piVar2,~uVar1) && !CARRY8((long)piVar2 + ~uVar1,(ulong)bVar5) ||
      piVar2 == (int *)(uVar1 + !bVar5)) {
    piVar2 = param_1;
    if (((ulong)param_1 & (uVar9 ^ 0xffffffffffffffff)) != 0) {
      piVar2 = (int *)0x0;
    }
    uVar7 = 0;
    *piVar2 = *param_2;
  }
  lVar4 = sp_el0;
  piVar2 = param_1 + 1;
  bVar5 = (int *)0xfffffffffffffffb < piVar2;
  piVar3 = param_1 + 2;
  uVar1 = 0;
  if (!bVar5 || piVar3 == (int *)0x0) {
    uVar1 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    piVar3 = (int *)0xffffffffffffffff;
  }
  uVar6 = 0xfffffff2;
  if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
      piVar3 == (int *)(uVar1 + !bVar5)) {
    if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar2 = (int *)0x0;
    }
    uVar6 = 0;
    *piVar2 = param_2[1];
  }
  lVar4 = sp_el0;
  piVar2 = param_1 + 2;
  bVar5 = (int *)0xfffffffffffffffb < piVar2;
  piVar3 = param_1 + 3;
  uVar1 = 0;
  if (!bVar5 || piVar3 == (int *)0x0) {
    uVar1 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    piVar3 = (int *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)piVar3,~uVar1) || CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5)) &&
      piVar3 != (int *)(uVar1 + !bVar5)) {
    uVar8 = param_2[2];
    uVar10 = 0xfffffff2;
  }
  else {
    if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar2 = (int *)0x0;
    }
    uVar8 = param_2[2];
    uVar10 = 0;
    *piVar2 = (int)(short)uVar8;
  }
  uVar10 = uVar10 | uVar7 | uVar6;
  if ((int)uVar8 < 0) {
    lVar4 = sp_el0;
    param_1 = param_1 + 3;
    if (((ulong)param_1 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_1 = (int *)0x0;
    }
    uVar7 = FUN_ffffff800826fd00(param_1,param_2 + 4,0x1c);
    return uVar10 | uVar7;
  }
  uVar8 = uVar8 & 0xffff0000;
  if (uVar8 == 0x30000) {
    lVar4 = sp_el0;
    piVar2 = param_1 + 3;
    bVar5 = (int *)0xfffffffffffffffb < piVar2;
    piVar3 = param_1 + 4;
    uVar1 = 0;
    if (!bVar5 || piVar3 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      piVar3 = (int *)0xffffffffffffffff;
    }
    uVar7 = 0xfffffff2;
    if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
        piVar3 == (int *)(uVar1 + !bVar5)) {
      if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      uVar7 = 0;
      *piVar2 = (int)*(undefined8 *)(param_2 + 4);
    }
    uVar7 = uVar7 | uVar10;
    if (*param_2 != 7) {
      return uVar7;
    }
    if (1 < param_2[2] - 0x30004U) {
      return uVar7;
    }
    lVar4 = sp_el0;
    piVar2 = param_1 + 4;
    bVar5 = (int *)0xfffffffffffffffd < piVar2;
    uVar1 = (long)param_1 + 0x12;
    uVar9 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar9 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar6 = 0xfffffff2;
    if (!CARRY8(uVar1,~uVar9) && !CARRY8(uVar1 + ~uVar9,(ulong)bVar5) || uVar1 == uVar9 + !bVar5) {
      if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      uVar6 = 0;
      *(short *)piVar2 = (short)param_2[6];
    }
    return uVar6 | uVar7;
  }
  if (uVar8 < 0x30001) {
    if (uVar8 != 0x10000) {
      if (uVar8 == 0x20000) {
        lVar4 = sp_el0;
        piVar2 = param_1 + 3;
        bVar5 = (int *)0xfffffffffffffffb < piVar2;
        piVar3 = param_1 + 4;
        uVar1 = 0;
        if (!bVar5 || piVar3 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar4 + 8);
        }
        if (bVar5) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        uVar7 = 0xfffffff2;
        if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
            piVar3 == (int *)(uVar1 + !bVar5)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          uVar7 = 0;
          *piVar2 = (int)*(undefined8 *)(param_2 + 4);
        }
        lVar4 = sp_el0;
        piVar2 = param_1 + 4;
        uVar7 = uVar7 | uVar10;
        bVar5 = (int *)0xfffffffffffffffb < piVar2;
        param_1 = param_1 + 5;
        uVar1 = 0;
        if (!bVar5 || param_1 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar4 + 8);
        }
        if (bVar5) {
          param_1 = (int *)0xffffffffffffffff;
        }
        uVar6 = 0xfffffff2;
        if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar5) ||
            param_1 == (int *)(uVar1 + !bVar5)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          uVar6 = 0;
          *piVar2 = param_2[6];
        }
      }
      else {
        if (uVar8 != 0) goto LAB_ffffff8008012f5c;
        lVar4 = sp_el0;
        piVar2 = param_1 + 3;
        bVar5 = (int *)0xfffffffffffffffb < piVar2;
        piVar3 = param_1 + 4;
        uVar1 = 0;
        if (!bVar5 || piVar3 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar4 + 8);
        }
        if (bVar5) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        uVar7 = 0xfffffff2;
        if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
            piVar3 == (int *)(uVar1 + !bVar5)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          *piVar2 = param_2[4];
          uVar7 = 0;
        }
        lVar4 = sp_el0;
        piVar2 = param_1 + 4;
        uVar7 = uVar7 | uVar10;
        bVar5 = (int *)0xfffffffffffffffb < piVar2;
        param_1 = param_1 + 5;
        uVar1 = 0;
        if (!bVar5 || param_1 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar4 + 8);
        }
        if (bVar5) {
          param_1 = (int *)0xffffffffffffffff;
        }
        uVar6 = 0xfffffff2;
        if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar5) ||
            param_1 == (int *)(uVar1 + !bVar5)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          uVar6 = 0;
          *piVar2 = param_2[5];
        }
      }
      goto LAB_ffffff8008013158;
    }
LAB_ffffff8008013170:
    lVar4 = sp_el0;
    piVar2 = param_1 + 3;
    bVar5 = (int *)0xfffffffffffffffb < piVar2;
    piVar3 = param_1 + 4;
    uVar1 = 0;
    if (!bVar5 || piVar3 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      piVar3 = (int *)0xffffffffffffffff;
    }
    uVar7 = 0xfffffff2;
    if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
        piVar3 == (int *)(uVar1 + !bVar5)) {
      if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      uVar7 = 0;
      *piVar2 = param_2[4];
    }
    lVar4 = sp_el0;
    piVar2 = param_1 + 4;
    uVar7 = uVar7 | uVar10;
    bVar5 = (int *)0xfffffffffffffffb < piVar2;
    piVar3 = param_1 + 5;
    uVar1 = 0;
    if (!bVar5 || piVar3 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      piVar3 = (int *)0xffffffffffffffff;
    }
    uVar6 = 0xfffffff2;
    if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
        piVar3 == (int *)(uVar1 + !bVar5)) {
      if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      uVar6 = 0;
      *piVar2 = param_2[5];
    }
    lVar4 = sp_el0;
    piVar2 = param_1 + 5;
    bVar5 = (int *)0xfffffffffffffffb < piVar2;
    param_1 = param_1 + 6;
    uVar1 = 0;
    if (!bVar5 || param_1 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      param_1 = (int *)0xffffffffffffffff;
    }
    uVar8 = 0xfffffff2;
    if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar5) ||
        param_1 == (int *)(uVar1 + !bVar5)) {
      if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      *piVar2 = param_2[6];
      goto LAB_ffffff8008013158;
    }
  }
  else {
    if (uVar8 == 0x50000) goto LAB_ffffff8008013170;
    if (uVar8 < 0x50001) {
      if (uVar8 != 0x40000) {
LAB_ffffff8008012f5c:
        lVar4 = sp_el0;
        piVar2 = param_1 + 3;
        bVar5 = (int *)0xfffffffffffffffb < piVar2;
        piVar3 = param_1 + 4;
        uVar1 = 0;
        if (!bVar5 || piVar3 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar4 + 8);
        }
        if (bVar5) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        uVar7 = 0xfffffff2;
        if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
            piVar3 == (int *)(uVar1 + !bVar5)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          uVar7 = 0;
          *piVar2 = param_2[4];
        }
        lVar4 = sp_el0;
        piVar2 = param_1 + 4;
        bVar5 = (int *)0xfffffffffffffffb < piVar2;
        param_1 = param_1 + 5;
        uVar1 = 0;
        if (!bVar5 || param_1 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar4 + 8);
        }
        if (bVar5) {
          param_1 = (int *)0xffffffffffffffff;
        }
        uVar6 = 0xfffffff2;
        if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar5) ||
            param_1 == (int *)(uVar1 + !bVar5)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          uVar6 = 0;
          *piVar2 = param_2[5];
        }
        return uVar6 | uVar7 | uVar10;
      }
      lVar4 = sp_el0;
      piVar2 = param_1 + 3;
      bVar5 = (int *)0xfffffffffffffffb < piVar2;
      piVar3 = param_1 + 4;
      uVar1 = 0;
      if (!bVar5 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar7 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
          piVar3 == (int *)(uVar1 + !bVar5)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar7 = 0;
        *piVar2 = param_2[4];
      }
      lVar4 = sp_el0;
      piVar2 = param_1 + 4;
      bVar5 = (int *)0xfffffffffffffffb < piVar2;
      piVar3 = param_1 + 5;
      uVar1 = 0;
      if (!bVar5 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar6 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
          piVar3 == (int *)(uVar1 + !bVar5)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar6 = 0;
        *piVar2 = param_2[5];
      }
      lVar4 = sp_el0;
      piVar2 = param_1 + 5;
      bVar5 = (int *)0xfffffffffffffffb < piVar2;
      piVar3 = param_1 + 6;
      uVar1 = 0;
      if (!bVar5 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar8 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
          piVar3 == (int *)(uVar1 + !bVar5)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar8 = 0;
        *piVar2 = param_2[6];
      }
      lVar4 = sp_el0;
      piVar2 = param_1 + 6;
      uVar7 = uVar6 | uVar8 | uVar7 | uVar10;
      bVar5 = (int *)0xfffffffffffffffb < piVar2;
      piVar3 = param_1 + 7;
      uVar1 = 0;
      if (!bVar5 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar6 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
          piVar3 == (int *)(uVar1 + !bVar5)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar6 = 0;
        *piVar2 = (int)*(undefined8 *)(param_2 + 8);
      }
      lVar4 = sp_el0;
      piVar2 = param_1 + 7;
      bVar5 = (int *)0xfffffffffffffffb < piVar2;
      param_1 = param_1 + 8;
      uVar1 = 0;
      if (!bVar5 || param_1 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        param_1 = (int *)0xffffffffffffffff;
      }
      uVar8 = 0xfffffff2;
      if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar5) ||
          param_1 == (int *)(uVar1 + !bVar5)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        *piVar2 = (int)*(undefined8 *)(param_2 + 10);
        goto LAB_ffffff8008013158;
      }
    }
    else {
      if (uVar8 == 0x60000) goto LAB_ffffff8008013170;
      if (uVar8 != 0x70000) goto LAB_ffffff8008012f5c;
      lVar4 = sp_el0;
      piVar2 = param_1 + 3;
      bVar5 = (int *)0xfffffffffffffffb < piVar2;
      piVar3 = param_1 + 4;
      uVar1 = 0;
      if (!bVar5 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar7 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
          piVar3 == (int *)(uVar1 + !bVar5)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar7 = 0;
        *piVar2 = (int)*(undefined8 *)(param_2 + 4);
      }
      lVar4 = sp_el0;
      piVar2 = param_1 + 4;
      uVar7 = uVar7 | uVar10;
      bVar5 = (int *)0xfffffffffffffffb < piVar2;
      piVar3 = param_1 + 5;
      uVar1 = 0;
      if (!bVar5 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar6 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
          piVar3 == (int *)(uVar1 + !bVar5)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar6 = 0;
        *piVar2 = param_2[6];
      }
      lVar4 = sp_el0;
      piVar2 = param_1 + 5;
      bVar5 = (int *)0xfffffffffffffffb < piVar2;
      param_1 = param_1 + 6;
      uVar1 = 0;
      if (!bVar5 || param_1 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        param_1 = (int *)0xffffffffffffffff;
      }
      uVar8 = 0xfffffff2;
      if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar5) ||
          param_1 == (int *)(uVar1 + !bVar5)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar8 = 0;
        *piVar2 = param_2[7];
      }
    }
  }
  uVar6 = uVar6 | uVar8;
LAB_ffffff8008013158:
  return uVar6 | uVar7;
}

