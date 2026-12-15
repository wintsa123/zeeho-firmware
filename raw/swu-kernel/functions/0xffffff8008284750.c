// 功能：功能未能确认；可见触发软件断点、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008284750
// address: 0xffffff8008284750
// body: available
// range: 0xffffff8008284750-0xffffff80082848b3 inclusive
// range: 0xffffff80082848b8-0xffffff80082848db inclusive
// range: 0xffffff80082848e0-0xffffff80082848eb inclusive
// range: 0xffffff80082848f0-0xffffff80082848f3 inclusive
// range: 0xffffff8008284918-0xffffff80082849c3 inclusive
// range: 0xffffff80082849c8-0xffffff8008284b27 inclusive
// range: 0xffffff8008284b3c-0xffffff8008284ca3 inclusive
// range: 0xffffff8008284ca8-0xffffff8008284d1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008284750(long param_1,ulong param_2,uint *param_3,uint *param_4)

{
  ulong *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  code *pcVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  
  uVar9 = *param_4;
  uVar24 = *param_3;
  if ((uVar9 >> 3 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80082848f4);
    (*pcVar7)();
  }
  uVar15 = *(ulong *)(param_4 + 4);
  uVar25 = uVar15;
  if (param_2 < uVar15) {
    uVar25 = param_2;
  }
  if (uVar15 == 0) goto LAB_ffffff8008284890;
  uVar22 = *(ulong *)(param_4 + 2);
  if ((uVar9 >> 2 & 1) == 0) {
    puVar18 = *(ulong **)(param_4 + 6);
    uVar15 = puVar18[1] - uVar22;
    if (uVar25 < puVar18[1] - uVar22) {
      uVar15 = uVar25;
    }
    if ((uVar9 >> 1 & 1) == 0) {
      if (uVar15 == 0) {
        uVar20 = 0;
        uVar19 = uVar25;
        goto LAB_ffffff8008284854;
      }
      param_1 = param_1 + uVar15;
      uVar20 = *puVar18 + uVar22;
      uVar9 = FUN_ffffff8008298de8(param_1 - uVar15,uVar15 & 0xffffffff,0);
      lVar21 = sp_el0;
      uVar12 = (ulong)(int)uVar15;
      bVar8 = CARRY8(uVar20,uVar12);
      uVar19 = uVar20 + uVar12;
      uVar17 = 0;
      if (!bVar8 || uVar19 == 0) {
        uVar17 = *(ulong *)(lVar21 + 8);
      }
      if (bVar8) {
        uVar19 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar19,~uVar17) || CARRY8(uVar19 + ~uVar17,(ulong)bVar8)) &&
          uVar19 != uVar17 + !bVar8) {
LAB_ffffff80082848b8:
        uVar19 = uVar15;
        uVar20 = 0;
        if ((int)uVar15 == 0) {
          uVar19 = 0;
          uVar9 = uVar24 - 1;
          if (uVar24 - 1 != 0xffffffff) {
            uVar9 = uVar24;
          }
          uVar20 = uVar15;
          uVar24 = uVar9;
        }
      }
      else {
        bVar8 = CARRY8(uVar20,uVar12);
        uVar19 = uVar20 + uVar12;
        uVar17 = 0;
        if (!bVar8 || uVar19 == 0) {
          uVar17 = *(ulong *)(lVar21 + 8);
        }
        if (bVar8) {
          uVar19 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar19,~uVar17) && !CARRY8(uVar19 + ~uVar17,(ulong)bVar8) ||
            uVar19 == uVar17 + !bVar8) {
          uVar12 = FUN_ffffff800826fd00(uVar20,param_1 - uVar15,uVar12);
        }
        if (uVar12 != 0) goto LAB_ffffff80082848b8;
        uVar24 = uVar24 + uVar9;
        if (uVar24 < uVar9) {
          uVar24 = uVar24 + 1;
        }
        uVar19 = 0;
        uVar20 = uVar15;
      }
      uVar22 = uVar22 + uVar20;
      uVar15 = uVar19;
      uVar19 = uVar25 - uVar20;
LAB_ffffff8008284854:
      lVar21 = sp_el0;
LAB_ffffff8008284858:
      do {
        if (uVar15 != 0 || uVar19 == 0) goto code_r0xffffff8008284864;
        puVar1 = puVar18 + 2;
        uVar17 = puVar18[3];
        if (uVar19 < puVar18[3]) {
          uVar17 = uVar19;
        }
        uVar15 = uVar17;
        puVar18 = puVar1;
        if (uVar17 != 0) {
          param_1 = param_1 + uVar17;
          uVar23 = *puVar1;
          uVar9 = FUN_ffffff8008298de8(param_1 - uVar17,uVar17 & 0xffffffff,0);
          uVar14 = (ulong)(int)uVar17;
          bVar8 = CARRY8(uVar23,uVar14);
          uVar22 = uVar23 + uVar14;
          uVar12 = 0;
          if (!bVar8 || uVar22 == 0) {
            uVar12 = *(ulong *)(lVar21 + 8);
          }
          if (bVar8) {
            uVar22 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar22,~uVar12) || CARRY8(uVar22 + ~uVar12,(ulong)bVar8)) &&
              uVar22 != uVar12 + !bVar8) {
LAB_ffffff8008284c8c:
            uVar22 = 0;
            uVar9 = 0xffffffff;
            if ((int)uVar17 != 0) goto LAB_ffffff8008284858;
          }
          else {
            bVar8 = CARRY8(uVar23,uVar14);
            uVar22 = uVar23 + uVar14;
            uVar12 = 0;
            if (!bVar8 || uVar22 == 0) {
              uVar12 = *(ulong *)(lVar21 + 8);
            }
            if (bVar8) {
              uVar22 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar22,~uVar12) && !CARRY8(uVar22 + ~uVar12,(ulong)bVar8) ||
                uVar22 == uVar12 + !bVar8) {
              uVar14 = FUN_ffffff800826fd00(uVar23,param_1 - uVar17,uVar14);
            }
            if (uVar14 != 0) goto LAB_ffffff8008284c8c;
          }
          uVar11 = uVar9 >> 8 | uVar9 << 0x18;
          if ((uVar20 & 1) == 0) {
            uVar11 = uVar9;
          }
          uVar24 = uVar24 + uVar11;
          uVar20 = uVar20 + uVar17;
          if (uVar24 < uVar11) {
            uVar24 = uVar24 + 1;
          }
          uVar19 = uVar19 - uVar17;
          uVar15 = 0;
          uVar22 = uVar17;
        }
      } while( true );
    }
    if (uVar15 == 0) {
      uVar20 = uVar25;
    }
    else {
      param_1 = param_1 + uVar15;
      uVar9 = FUN_ffffff8008298ef8(param_1 - uVar15,*puVar18 + uVar22,uVar15 & 0xffffffff,0);
      uVar24 = uVar24 + uVar9;
      if (uVar24 < uVar9) {
        uVar24 = uVar24 + 1;
      }
      uVar20 = uVar25 - uVar15;
      uVar22 = uVar22 + uVar15;
    }
    while (uVar20 != 0) {
      puVar1 = puVar18 + 2;
      uVar19 = puVar18[3];
      if (uVar20 < puVar18[3]) {
        uVar19 = uVar20;
      }
      puVar18 = puVar1;
      if (uVar19 == 0) {
      }
      else {
        param_1 = param_1 + uVar19;
        uVar11 = FUN_ffffff8008298ef8(param_1 - uVar19,*puVar1,uVar19 & 0xffffffff,0);
        uVar9 = uVar11 >> 8 | uVar11 << 0x18;
        if ((uVar15 & 1) == 0) {
          uVar9 = uVar11;
        }
        uVar15 = uVar15 + uVar19;
        uVar24 = uVar24 + uVar9;
        if (uVar24 < uVar9) {
          uVar24 = uVar24 + 1;
        }
        uVar20 = uVar20 - uVar19;
        uVar22 = uVar19;
      }
    }
    if (puVar18[1] == uVar22) {
      puVar18 = puVar18 + 2;
      uVar22 = 0;
    }
    uVar15 = *(ulong *)(param_4 + 4);
    lVar21 = *(long *)(param_4 + 6);
    *(ulong **)(param_4 + 6) = puVar18;
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) - ((long)puVar18 - lVar21 >> 4);
  }
  else {
    lVar13 = *(long *)(param_4 + 6);
    uVar20 = uVar25 & 0xffffffff;
    lVar16 = 0;
    lVar21 = lVar13;
    if ((int)uVar25 != 0) {
      uVar17 = 0;
      uVar15 = 0;
      uVar19 = 0;
      lVar5 = sp_el0;
      do {
        lVar16 = uVar19 * 0x10;
        uVar9 = *(int *)(lVar21 + lVar16 + 8) - (int)uVar22;
        uVar11 = (uint)uVar20;
        if (uVar11 < uVar9) {
          uVar9 = uVar11;
        }
        if (uVar9 != 0) {
          iVar2 = *(int *)(lVar21 + lVar16 + 0xc);
          uVar12 = *(ulong *)(lVar21 + lVar16);
          *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
          *(int *)(lVar5 + 0x7e8) = *(int *)(lVar5 + 0x7e8) + 1;
          uVar14 = (ulong)uVar9;
          param_1 = param_1 + uVar14;
          uVar10 = FUN_ffffff8008298ef8
                             (param_1 - uVar14,
                              ((uVar12 & 0xffffffff) << 6 | 0xffffffc000000000) +
                              (ulong)(uint)((int)uVar22 + iVar2),uVar9,0);
          iVar2 = *(int *)(lVar5 + 0x7e8) + -1;
          *(int *)(lVar5 + 0x7e8) = iVar2;
          if (iVar2 < 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008284ca4);
            (*pcVar7)();
          }
          puVar6 = (undefined8 *)sp_el0;
          iVar2 = *(int *)(puVar6 + 2);
          *(int *)(puVar6 + 2) = iVar2 + -1;
          if ((iVar2 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          uVar4 = uVar10 >> 8 | uVar10 << 0x18;
          if ((uVar15 & 1) == 0) {
            uVar4 = uVar10;
          }
          uVar15 = uVar15 + uVar14;
          uVar24 = uVar24 + uVar4;
          lVar21 = *(long *)(param_4 + 6);
          if (uVar24 < uVar4) {
            uVar24 = uVar24 + 1;
          }
          if ((uVar11 < uVar9) && (DAT_ffffff8008a8b66a == '\0')) {
            DAT_ffffff8008a8b66a = 1;
            FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008284b28);
            (*pcVar7)();
          }
          do {
            while( true ) {
              lVar16 = uVar19 * 0x10;
              uVar10 = (uint)uVar20;
              uVar11 = uVar9;
              if (uVar10 < uVar9) {
                uVar11 = uVar10;
              }
              uVar3 = *(uint *)(lVar21 + lVar16 + 8);
              uVar4 = uVar3 - (int)uVar22;
              if (uVar11 < uVar4) {
                uVar4 = uVar11;
              }
              uVar11 = (int)uVar22 + uVar4;
              uVar22 = (ulong)uVar11;
              uVar9 = uVar9 - uVar4;
              uVar20 = (ulong)(uVar10 - uVar4);
              if (uVar3 == uVar11) break;
              if (uVar9 == 0) goto LAB_ffffff800828499c;
            }
            uVar17 = (ulong)((int)uVar17 + 1);
            uVar22 = 0;
            lVar16 = uVar17 << 4;
            uVar19 = uVar17;
          } while (uVar9 != 0);
        }
LAB_ffffff800828499c:
      } while ((int)uVar20 != 0);
      uVar15 = *(ulong *)(param_4 + 4);
    }
    uVar22 = uVar22 & 0xffffffff;
    *(long *)(param_4 + 6) = lVar21 + lVar16;
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) - ((lVar21 + lVar16) - lVar13 >> 4);
  }
LAB_ffffff8008284888:
  *(ulong *)(param_4 + 2) = uVar22;
  *(ulong *)(param_4 + 4) = uVar15 - uVar25;
LAB_ffffff8008284890:
  *param_3 = uVar24;
  return uVar25;
code_r0xffffff8008284864:
  uVar25 = uVar25 - uVar19;
  if (uVar22 == puVar18[1]) {
    puVar18 = puVar18 + 2;
    uVar22 = 0;
  }
  uVar15 = *(ulong *)(param_4 + 4);
  lVar21 = *(long *)(param_4 + 6);
  *(ulong **)(param_4 + 6) = puVar18;
  *(long *)(param_4 + 8) = *(long *)(param_4 + 8) - ((long)puVar18 - lVar21 >> 4);
  goto LAB_ffffff8008284888;
}

