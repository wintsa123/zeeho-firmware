// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_ffffff800844a810
// address: 0xffffff800844a810
// body: available
// range: 0xffffff800844a810-0xffffff800844adc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800844a810(long param_1,long param_2,int param_3,int param_4,int param_5,long param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  int iVar21;
  
  FUN_ffffff8008014090();
  lVar20 = *(long *)(param_6 + 0x100);
  iVar21 = *(int *)(param_6 + 0xa4) + -1;
  uVar7 = -*(int *)(param_6 + 0xa4);
  uVar4 = param_4 + iVar21 & uVar7;
  uVar7 = param_5 + iVar21 & uVar7;
  lVar17 = *(long *)(param_6 + 0x148);
  uVar6 = uVar4 * uVar7;
  uVar15 = (ulong)uVar6;
  uVar9 = uVar6 >> 2;
  uVar8 = (ulong)uVar9;
  iVar21 = (int)uVar4 >> 1;
  iVar5 = (int)uVar7 >> 1;
  if (param_3 == 1) {
    uVar19 = uVar7;
    iVar10 = 0;
    if (0 < (int)uVar7) {
      do {
        iVar18 = uVar4 + iVar10;
        if (0 < (int)uVar4) {
          uVar13 = uVar19;
          do {
            lVar1 = (long)(int)uVar13;
            lVar2 = (long)iVar10;
            iVar10 = iVar10 + 1;
            uVar13 = uVar13 + uVar7;
            *(undefined1 *)(param_2 + lVar1 + -1) = *(undefined1 *)(param_1 + lVar2);
          } while (iVar18 != iVar10);
        }
        uVar19 = uVar19 - 1;
        iVar10 = iVar18;
      } while (uVar19 != 0);
    }
    param_1 = param_1 + uVar15;
    lVar1 = param_2 + uVar15;
    if ((*(int *)(lVar17 + 0x7f8) == 1) ||
       ((*(char *)(lVar17 + 0x838) == '\x01' && (*(int *)(lVar17 + 0x834) - 2U < 2)))) {
      iVar18 = iVar5;
      iVar10 = 0;
      if (0 < iVar5) {
        do {
          iVar16 = iVar21 + iVar10;
          if (0 < iVar21) {
            iVar11 = iVar18;
            do {
              lVar17 = (long)iVar11;
              lVar2 = (long)iVar10;
              iVar10 = iVar10 + 1;
              iVar11 = iVar11 + iVar5;
              *(undefined1 *)(lVar1 + lVar17 + -1) = *(undefined1 *)(param_1 + lVar2);
            } while (iVar16 != iVar10);
          }
          iVar18 = iVar18 + -1;
          iVar10 = iVar16;
        } while (iVar18 != 0);
        iVar10 = 0;
        iVar18 = iVar5;
        do {
          iVar16 = iVar21 + iVar10;
          if (0 < iVar21) {
            iVar11 = iVar18;
            do {
              lVar17 = (long)iVar10;
              iVar10 = iVar10 + 1;
              *(undefined1 *)(lVar1 + (uVar8 - 1) + (long)iVar11) =
                   *(undefined1 *)(param_1 + uVar8 + lVar17);
              iVar11 = iVar11 + iVar5;
            } while (iVar16 != iVar10);
          }
          iVar18 = iVar18 + -1;
          iVar10 = iVar16;
        } while (iVar18 != 0);
        iVar21 = uVar6 + uVar9 * 2;
        goto LAB_ffffff800844a8a0;
      }
    }
    else if (0 < iVar5) {
      iVar18 = iVar5 * 2;
      iVar10 = 0;
      do {
        iVar16 = iVar10 + iVar21 * 2;
        if (0 < iVar21) {
          iVar11 = iVar18;
          do {
            iVar12 = iVar11 + -1;
            lVar17 = (long)iVar10;
            lVar2 = (long)iVar10;
            lVar3 = (long)iVar11;
            iVar10 = iVar10 + 2;
            iVar11 = iVar11 + iVar5 * 2;
            *(undefined1 *)(lVar1 + iVar12 + -1) = *(undefined1 *)(param_1 + lVar17);
            *(undefined1 *)(lVar1 + lVar3 + -1) = *(undefined1 *)(param_1 + lVar2 + 1);
          } while (iVar16 != iVar10);
        }
        iVar18 = iVar18 + -2;
        iVar10 = iVar16;
      } while (iVar18 != 0);
      iVar21 = uVar6 + uVar9 * 2;
      goto LAB_ffffff800844a8a0;
    }
  }
  else if (param_3 == 2) {
    if (0 < (int)uVar7) {
      iVar10 = 0;
      uVar19 = 0;
      iVar18 = (uVar4 - 1) + (uVar7 - 1) * uVar4;
      do {
        iVar16 = iVar18 - uVar4;
        if (0 < (int)uVar4) {
          iVar11 = iVar10;
          do {
            lVar1 = (long)iVar11;
            iVar11 = iVar11 + 1;
            *(undefined1 *)(param_2 + iVar18) = *(undefined1 *)(param_1 + lVar1);
            iVar18 = iVar18 + -1;
          } while (iVar16 != iVar18);
        }
        uVar19 = uVar19 + 1;
        iVar10 = iVar10 + uVar4;
        iVar18 = iVar16;
      } while (uVar7 != uVar19);
    }
    param_1 = param_1 + uVar15;
    lVar1 = param_2 + uVar15;
    if ((*(int *)(lVar17 + 0x7f8) == 1) ||
       ((*(char *)(lVar17 + 0x838) == '\x01' && (*(int *)(lVar17 + 0x834) - 2U < 2)))) {
      if (0 < iVar5) {
        iVar18 = 0;
        iVar10 = 0;
        iVar16 = iVar21 + -1 + (iVar5 + -1) * iVar21;
        iVar11 = iVar16;
        do {
          iVar12 = iVar11 - iVar21;
          if (0 < iVar21) {
            iVar14 = iVar18;
            do {
              lVar17 = (long)iVar14;
              iVar14 = iVar14 + 1;
              *(undefined1 *)(lVar1 + iVar11) = *(undefined1 *)(param_1 + lVar17);
              iVar11 = iVar11 + -1;
            } while (iVar12 != iVar11);
          }
          iVar10 = iVar10 + 1;
          iVar18 = iVar18 + iVar21;
          iVar11 = iVar12;
        } while (iVar5 != iVar10);
        iVar18 = 0;
        iVar10 = 0;
        do {
          iVar11 = iVar16 - iVar21;
          if (0 < iVar21) {
            iVar12 = iVar18;
            do {
              lVar17 = (long)iVar12;
              iVar12 = iVar12 + 1;
              *(undefined1 *)(lVar1 + uVar8 + (long)iVar16) =
                   *(undefined1 *)(param_1 + uVar8 + lVar17);
              iVar16 = iVar16 + -1;
            } while (iVar11 != iVar16);
          }
          iVar10 = iVar10 + 1;
          iVar18 = iVar18 + iVar21;
          iVar16 = iVar11;
        } while (iVar5 != iVar10);
        iVar21 = uVar6 + uVar9 * 2;
        goto LAB_ffffff800844a8a0;
      }
    }
    else if (0 < iVar5) {
      iVar18 = 0;
      iVar10 = 0;
      iVar16 = ((iVar5 + 0x7fffffff) * iVar21 + 0x7fffffff) * 2;
      do {
        if (0 < iVar21) {
          iVar12 = iVar16 + iVar21 * 2;
          iVar11 = iVar18;
          do {
            lVar17 = (long)iVar11;
            lVar2 = (long)iVar11;
            lVar3 = (long)iVar12;
            iVar11 = iVar11 + 2;
            *(undefined1 *)(lVar1 + iVar12) = *(undefined1 *)(param_1 + lVar17);
            iVar12 = iVar12 + -2;
            *(undefined1 *)(lVar1 + lVar3 + 1) = *(undefined1 *)(param_1 + lVar2 + 1);
          } while (iVar16 != iVar12);
        }
        iVar10 = iVar10 + 1;
        iVar18 = iVar18 + iVar21 * 2;
        iVar16 = iVar16 + iVar21 * -2;
      } while (iVar5 != iVar10);
      iVar21 = uVar6 + uVar9 * 2;
      goto LAB_ffffff800844a8a0;
    }
  }
  else {
    if (param_3 != 3) {
      iVar21 = uVar6 + uVar9 * 2;
      FUN_ffffff8008270300(param_2,param_1);
      goto LAB_ffffff800844a8a0;
    }
    if (0 < (int)uVar7) {
      iVar18 = (uVar4 - 1) * uVar7;
      iVar16 = uVar7 + iVar18;
      iVar10 = 0;
      do {
        iVar11 = uVar4 + iVar10;
        if (0 < (int)uVar4) {
          iVar12 = iVar18;
          do {
            lVar1 = (long)iVar10;
            iVar10 = iVar10 + 1;
            *(undefined1 *)(param_2 + iVar12) = *(undefined1 *)(param_1 + lVar1);
            iVar12 = iVar12 - uVar7;
          } while (iVar11 != iVar10);
        }
        iVar18 = iVar18 + 1;
        iVar10 = iVar11;
      } while (iVar18 != iVar16);
    }
    param_1 = param_1 + uVar15;
    lVar1 = param_2 + uVar15;
    if ((*(int *)(lVar17 + 0x7f8) == 1) ||
       ((*(char *)(lVar17 + 0x838) == '\x01' && (*(int *)(lVar17 + 0x834) - 2U < 2)))) {
      if (0 < iVar5) {
        iVar16 = (iVar21 + -1) * iVar5;
        iVar11 = iVar5 + iVar16;
        iVar18 = iVar16;
        iVar10 = 0;
        do {
          iVar12 = iVar10 + iVar21;
          if (0 < iVar21) {
            iVar14 = iVar18;
            do {
              lVar17 = (long)iVar10;
              iVar10 = iVar10 + 1;
              *(undefined1 *)(lVar1 + iVar14) = *(undefined1 *)(param_1 + lVar17);
              iVar14 = iVar14 - iVar5;
            } while (iVar12 != iVar10);
          }
          iVar18 = iVar18 + 1;
          iVar10 = iVar12;
        } while (iVar11 != iVar18);
        iVar10 = 0;
        do {
          iVar18 = iVar10 + iVar21;
          if (0 < iVar21) {
            iVar12 = iVar16;
            do {
              lVar17 = (long)iVar10;
              iVar10 = iVar10 + 1;
              *(undefined1 *)(lVar1 + uVar8 + (long)iVar12) =
                   *(undefined1 *)(param_1 + uVar8 + lVar17);
              iVar12 = iVar12 - iVar5;
            } while (iVar18 != iVar10);
          }
          iVar16 = iVar16 + 1;
          iVar10 = iVar18;
        } while (iVar11 != iVar16);
        iVar21 = uVar6 + uVar9 * 2;
        goto LAB_ffffff800844a8a0;
      }
    }
    else if (0 < iVar5) {
      iVar18 = iVar5 * 2 * (iVar21 + 0x7fffffff);
      iVar10 = 0;
      do {
        iVar16 = iVar21 * 2 + iVar10;
        if (0 < iVar21) {
          iVar11 = iVar18;
          do {
            lVar17 = (long)iVar10;
            lVar2 = (long)iVar10;
            lVar3 = (long)iVar11;
            iVar10 = iVar10 + 2;
            *(undefined1 *)(lVar1 + iVar11) = *(undefined1 *)(param_1 + lVar17);
            iVar11 = iVar11 + iVar5 * -2;
            *(undefined1 *)(lVar1 + lVar3 + 1) = *(undefined1 *)(param_1 + lVar2 + 1);
          } while (iVar10 != iVar16);
        }
        iVar18 = iVar18 + 2;
        iVar10 = iVar16;
      } while ((iVar5 + iVar5 * (iVar21 + 0x7fffffff)) * 2 != iVar18);
    }
  }
  iVar21 = uVar6 + uVar9 * 2;
LAB_ffffff800844a8a0:
  (**(code **)(lVar20 + 0x18))(lVar20,param_2,iVar21);
  return 0;
}

