// 功能：功能未能确认；可见将 param_2 写入 lVar15 偏移 0xa0 处的操作。
// rea decompile_all
// name: FUN_ffffff8008461750
// address: 0xffffff8008461750
// body: available
// range: 0xffffff8008461750-0xffffff800846189b inclusive
// range: 0xffffff80084618a0-0xffffff8008461b2b inclusive
// range: 0xffffff8008461b30-0xffffff8008461c33 inclusive
// range: 0xffffff8008461c38-0xffffff8008461d33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008461750(long param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  
  FUN_ffffff8008014090();
  lVar15 = *(long *)(param_1 + 0x58);
  lVar17 = *(long *)(param_1 + 0x98);
  lVar16 = *(long *)(lVar15 + 0x80);
  piVar18 = *(int **)(lVar16 + 0x80);
  if (lVar17 == 0) goto LAB_ffffff80084618a0;
  iVar3 = *(int *)(param_1 + 0xa0);
  if (iVar3 != 0) {
    lVar13 = lVar17;
    if (param_3 == 1) {
      uVar9 = *(uint *)(param_1 + 0x34);
      uVar11 = *(uint *)(param_1 + 0x38);
      lVar12 = lVar17 + -0xc;
      uVar10 = *(uint *)(lVar17 + 8);
      if (param_2 < uVar9) {
        param_2 = uVar9;
      }
      if (uVar11 < param_2) {
        param_2 = uVar11;
      }
      lVar4 = lVar12;
      if (iVar3 == 1) {
        if (uVar10 != 0xfffffffe) {
          uVar14 = uVar10;
          do {
            if (uVar14 != 0xffffffff) {
              if (param_2 == uVar14) goto LAB_ffffff8008461bac;
              if (param_2 < uVar14) {
                if (lVar12 == lVar4) goto LAB_ffffff8008461bac;
                break;
              }
              lVar4 = lVar13;
            }
            uVar14 = *(uint *)(lVar13 + 0x14);
            lVar13 = lVar13 + 0xc;
          } while (uVar14 != 0xfffffffe);
        }
      }
      else if (uVar10 != 0xfffffffe) {
        uVar14 = uVar10;
        do {
          if ((uVar14 != 0xffffffff) && (lVar4 = lVar13, uVar14 <= param_2))
          goto LAB_ffffff8008461bac;
          uVar14 = *(uint *)(lVar13 + 0x14);
          lVar13 = lVar13 + 0xc;
        } while (uVar14 != 0xfffffffe);
      }
    }
    else if (param_3 == 0) {
      uVar9 = *(uint *)(param_1 + 0x34);
      uVar11 = *(uint *)(param_1 + 0x38);
      lVar12 = lVar17 + -0xc;
      uVar10 = *(uint *)(lVar17 + 8);
      if (param_2 < uVar9) {
        param_2 = uVar9;
      }
      if (uVar11 < param_2) {
        param_2 = uVar11;
      }
      lVar4 = lVar12;
      if (iVar3 == 1) {
        if (uVar10 != 0xfffffffe) {
          uVar14 = uVar10;
          do {
            if ((uVar14 != 0xffffffff) && (lVar4 = lVar13, param_2 <= uVar14))
            goto LAB_ffffff8008461bac;
            uVar14 = *(uint *)(lVar13 + 0x14);
            lVar13 = lVar13 + 0xc;
          } while (uVar14 != 0xfffffffe);
        }
      }
      else if (uVar10 != 0xfffffffe) {
        uVar14 = uVar10;
        do {
          if (uVar14 != 0xffffffff) {
            if (param_2 != uVar14) {
              if (param_2 < uVar14) {
                lVar4 = lVar13;
                goto LAB_ffffff8008461c54;
              }
              if (lVar12 != lVar4) break;
            }
            lVar4 = lVar13 - lVar17;
            goto LAB_ffffff8008461818;
          }
LAB_ffffff8008461c54:
          uVar14 = *(uint *)(lVar13 + 0x14);
          lVar13 = lVar13 + 0xc;
        } while (uVar14 != 0xfffffffe);
      }
    }
    else {
      if (param_3 != 2) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d9328,s_cpufreq_frequency_table_target_ffffff80086fb468,param_3);
        lVar12 = *(long *)(param_1 + 0x98);
        uVar9 = *(uint *)(param_1 + 0x34);
        uVar11 = *(uint *)(param_1 + 0x38);
        iVar3 = *(int *)(param_1 + 0xa0);
        uVar10 = *(uint *)(lVar12 + 8);
        lVar13 = lVar12 + -0xc;
        lVar4 = 0xbfffffef8;
        goto LAB_ffffff8008461960;
      }
      uVar9 = *(uint *)(param_1 + 0x34);
      uVar11 = *(uint *)(param_1 + 0x38);
      lVar12 = lVar17 + -0xc;
      uVar10 = *(uint *)(lVar17 + 8);
      if (param_2 < uVar9) {
        param_2 = uVar9;
      }
      if (uVar11 < param_2) {
        param_2 = uVar11;
      }
      lVar4 = lVar12;
      if (iVar3 == 1) {
        if (uVar10 != 0xfffffffe) {
          uVar14 = uVar10;
          do {
            if (uVar14 != 0xffffffff) {
              if (param_2 == uVar14) goto LAB_ffffff8008461bac;
              if (param_2 < uVar14) {
                if (lVar12 == lVar4) goto LAB_ffffff8008461bac;
                if (uVar14 - param_2 < param_2 - *(int *)(lVar4 + 8)) {
                  lVar4 = lVar13 - lVar17;
                  goto LAB_ffffff8008461818;
                }
                break;
              }
              lVar4 = lVar13;
            }
            uVar14 = *(uint *)(lVar13 + 0x14);
            lVar13 = lVar13 + 0xc;
          } while (uVar14 != 0xfffffffe);
        }
      }
      else if (uVar10 != 0xfffffffe) {
        uVar14 = uVar10;
        do {
          if (uVar14 != 0xffffffff) {
            if (param_2 == uVar14) goto LAB_ffffff8008461bac;
            if (uVar14 <= param_2) {
              if ((lVar12 == lVar4) || (param_2 - uVar14 < *(int *)(lVar4 + 8) - param_2))
              goto LAB_ffffff8008461bac;
              break;
            }
            lVar4 = lVar13;
          }
          uVar14 = *(uint *)(lVar13 + 0x14);
          lVar13 = lVar13 + 0xc;
        } while (uVar14 != 0xfffffffe);
      }
    }
    lVar4 = lVar4 - lVar17;
    goto LAB_ffffff8008461818;
  }
  uVar8 = FUN_ffffff800845fc80(param_1,param_2,param_3);
  lVar12 = *(long *)(param_1 + 0x98);
  uVar9 = *(uint *)(param_1 + 0x34);
  uVar11 = *(uint *)(param_1 + 0x38);
  lVar4 = (uVar8 & 0xffffffff) * 0xc;
  lVar13 = lVar12 + -0xc;
  iVar3 = *(int *)(param_1 + 0xa0);
  uVar10 = *(uint *)(lVar12 + 8);
  goto LAB_ffffff8008461960;
LAB_ffffff8008461b68:
  uVar9 = (int)(lVar4 - lVar12 >> 2) * -0x55555555;
  goto LAB_ffffff8008461a28;
LAB_ffffff8008461bac:
  lVar4 = lVar13 - lVar17;
LAB_ffffff8008461818:
  lVar13 = lVar17 + -0xc;
  lVar4 = (ulong)(uint)((int)(lVar4 >> 2) * -0x55555555) * 0xc;
  lVar12 = lVar17;
LAB_ffffff8008461960:
  iVar1 = *(int *)(lVar17 + lVar4 + 8);
  uVar2 = iVar1 - (uint)(iVar1 * *piVar18) / 1000;
  uVar14 = uVar2;
  if (uVar2 < uVar9) {
    uVar14 = uVar9;
  }
  if (uVar11 < uVar14) {
    uVar14 = uVar11;
  }
  lVar4 = lVar12;
  if (iVar3 == 1) {
    if (uVar10 == 0xfffffffe) {
      lVar13 = lVar13 - lVar12;
      param_2 = *(uint *)(lVar17 + (ulong)(uint)((int)(lVar13 >> 2) * -0x55555555) * 0xc + 8);
    }
    else {
      lVar7 = lVar13;
      lVar5 = lVar12;
      uVar9 = uVar10;
      do {
        if (uVar9 != 0xffffffff) {
          if (uVar9 == uVar14) {
LAB_ffffff8008461cd0:
            iVar3 = (int)(lVar5 - lVar12 >> 2);
          }
          else {
            if (uVar9 < uVar14) {
              lVar7 = lVar5;
              goto LAB_ffffff8008461b34;
            }
            if (lVar7 == lVar13) goto LAB_ffffff8008461cd0;
            iVar3 = (int)(lVar7 - lVar12 >> 2);
          }
          param_2 = *(uint *)(lVar17 + (ulong)(uint)(iVar3 * -0x55555555) * 0xc + 8);
          goto LAB_ffffff8008461af0;
        }
LAB_ffffff8008461b34:
        uVar9 = *(uint *)(lVar5 + 0x14);
        lVar5 = lVar5 + 0xc;
      } while (uVar9 != 0xfffffffe);
      param_2 = *(uint *)(lVar17 + (ulong)(uint)((int)(lVar7 - lVar12 >> 2) * -0x55555555) * 0xc + 8
                         );
LAB_ffffff8008461af0:
      do {
        if ((uVar10 != 0xffffffff) && (lVar13 = lVar4, uVar14 <= uVar10)) goto LAB_ffffff8008461b68;
        uVar10 = *(uint *)(lVar4 + 0x14);
        lVar4 = lVar4 + 0xc;
      } while (uVar10 != 0xfffffffe);
      lVar13 = lVar13 - lVar12;
    }
    uVar9 = (int)(lVar13 >> 2) * -0x55555555;
  }
  else {
    lVar7 = lVar13;
    if (uVar10 == 0xfffffffe) {
      param_2 = *(uint *)(lVar17 + (ulong)(uint)((int)(lVar13 - lVar12 >> 2) * -0x55555555) * 0xc +
                         8);
    }
    else {
      lVar5 = lVar12;
      lVar6 = lVar13;
      uVar9 = uVar10;
      do {
        if ((uVar9 != 0xffffffff) && (lVar6 = lVar5, uVar9 <= uVar14)) {
          lVar6 = lVar5 - lVar12;
          goto LAB_ffffff80084619d8;
        }
        uVar9 = *(uint *)(lVar5 + 0x14);
        lVar5 = lVar5 + 0xc;
      } while (uVar9 != 0xfffffffe);
      lVar6 = lVar6 - lVar12;
LAB_ffffff80084619d8:
      param_2 = *(uint *)(lVar17 + (ulong)(uint)((int)(lVar6 >> 2) * -0x55555555) * 0xc + 8);
      do {
        if (uVar10 != 0xffffffff) {
          if (uVar14 == uVar10) goto LAB_ffffff8008461b68;
          if (uVar10 <= uVar14) {
            if (lVar7 == lVar13) goto LAB_ffffff8008461b68;
            break;
          }
          lVar7 = lVar4;
        }
        uVar10 = *(uint *)(lVar4 + 0x14);
        lVar4 = lVar4 + 0xc;
      } while (uVar10 != 0xfffffffe);
    }
    uVar9 = (int)(lVar7 - lVar12 >> 2) * -0x55555555;
  }
LAB_ffffff8008461a28:
  uVar9 = *(uint *)(lVar17 + (ulong)uVar9 * 0xc + 8);
  if (uVar9 != param_2) {
    uVar11 = uVar9 - param_2;
    iVar3 = *(int *)(lVar16 + 0x90);
    *(uint *)(lVar15 + 0xa0) = param_2;
    uVar10 = 0;
    if (uVar11 != 0) {
      uVar10 = ((uVar11 >> 1) + (uVar2 - param_2) * iVar3) / uVar11;
    }
    *(uint *)(lVar15 + 0xa8) = uVar10;
    *(uint *)(lVar15 + 0xa4) = *(int *)(lVar16 + 0x90) - uVar10;
    return uVar9;
  }
LAB_ffffff80084618a0:
  *(undefined4 *)(lVar15 + 0xa0) = 0;
  *(undefined4 *)(lVar15 + 0xa4) = 0;
  return param_2;
}

