// 功能：功能未能确认；可见触发软件断点、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008284240
// address: 0xffffff8008284240
// body: available
// range: 0xffffff8008284240-0xffffff800828436b inclusive
// range: 0xffffff8008284370-0xffffff8008284373 inclusive
// range: 0xffffff8008284398-0xffffff80082845ab inclusive
// range: 0xffffff80082845bc-0xffffff8008284707 inclusive
// range: 0xffffff800828470c-0xffffff800828474f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008284240(long param_1,ulong param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  int local_4;
  
  uVar9 = *param_4;
  uVar23 = *param_3;
  if ((uVar9 >> 3 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008284374);
    (*pcVar5)();
  }
  uVar12 = *(ulong *)(param_4 + 4);
  uVar20 = uVar12;
  if (param_2 < uVar12) {
    uVar20 = param_2;
  }
  if (uVar12 == 0) goto LAB_ffffff800828433c;
  uVar24 = *(ulong *)(param_4 + 2);
  if ((uVar9 >> 2 & 1) == 0) {
    puVar16 = *(ulong **)(param_4 + 6);
    uVar12 = puVar16[1] - uVar24;
    if (uVar20 < puVar16[1] - uVar24) {
      uVar12 = uVar20;
    }
    iVar14 = (int)uVar12;
    if ((uVar9 >> 1 & 1) == 0) {
      if (uVar12 == 0) {
        uVar19 = 0;
        uVar18 = uVar20;
        goto LAB_ffffff8008284300;
      }
      param_1 = param_1 + uVar12;
      local_4 = 0;
      uVar18 = *puVar16 + uVar24;
      lVar22 = sp_el0;
      bVar6 = CARRY8(uVar18,(long)iVar14);
      uVar19 = uVar18 + (long)iVar14;
      uVar15 = 0;
      if (!bVar6 || uVar19 == 0) {
        uVar15 = *(ulong *)(lVar22 + 8);
      }
      if (bVar6) {
        uVar19 = 0xffffffffffffffff;
      }
      uVar11 = uVar12;
      if ((CARRY8(uVar19,~uVar15) || CARRY8(uVar19 + ~uVar15,(ulong)bVar6)) &&
          uVar19 != uVar15 + !bVar6) {
        uVar9 = 0;
        uVar19 = 0;
        if (iVar14 == 0) goto LAB_ffffff80082842ec;
      }
      else {
        uVar19 = 0;
        uVar9 = FUN_ffffff8008298e58(uVar18,param_1 - uVar12,uVar12 & 0xffffffff,0,&local_4);
        if (local_4 == 0) {
          uVar23 = uVar23 + uVar9;
          uVar9 = (uint)(uVar23 < uVar9);
LAB_ffffff80082842ec:
          uVar23 = uVar9 + uVar23;
          uVar11 = 0;
          uVar19 = uVar12;
        }
      }
      uVar24 = uVar24 + uVar19;
      uVar12 = uVar11;
      uVar18 = uVar20 - uVar19;
LAB_ffffff8008284300:
      lVar22 = sp_el0;
LAB_ffffff8008284304:
      do {
        if (uVar12 != 0 || uVar18 == 0) goto code_r0xffffff8008284310;
        puVar17 = puVar16 + 2;
        uVar12 = puVar16[3];
        if (uVar18 < puVar16[3]) {
          uVar12 = uVar18;
        }
        iVar14 = (int)uVar12;
        puVar16 = puVar17;
        if (uVar12 != 0) {
          uVar11 = *puVar17;
          param_1 = param_1 + uVar12;
          local_4 = 0;
          bVar6 = CARRY8(uVar11,(long)iVar14);
          uVar24 = uVar11 + (long)iVar14;
          uVar15 = 0;
          if (!bVar6 || uVar24 == 0) {
            uVar15 = *(ulong *)(lVar22 + 8);
          }
          if (bVar6) {
            uVar24 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar24,~uVar15) || CARRY8(uVar24 + ~uVar15,(ulong)bVar6)) &&
              uVar24 != uVar15 + !bVar6) {
            uVar9 = 0;
            uVar15 = uVar12;
            uVar24 = 0;
            if (iVar14 == 0) goto LAB_ffffff800828460c;
          }
          else {
            uVar24 = 0;
            uVar9 = FUN_ffffff8008298e58(uVar11,param_1 - uVar12,uVar12 & 0xffffffff,0,&local_4);
            if (local_4 != 0) goto LAB_ffffff8008284304;
LAB_ffffff800828460c:
            uVar8 = uVar9 >> 8 | uVar9 << 0x18;
            if ((uVar19 & 1) == 0) {
              uVar8 = uVar9;
            }
            uVar19 = uVar19 + uVar12;
            uVar23 = uVar23 + uVar8;
            uVar15 = 0;
            if (uVar23 < uVar8) {
              uVar23 = uVar23 + 1;
            }
            uVar24 = uVar12;
          }
          uVar18 = uVar18 - uVar24;
          uVar12 = uVar15;
        }
      } while( true );
    }
    uVar19 = uVar20;
    if (uVar12 != 0) {
      param_1 = param_1 + uVar12;
      lVar22 = *puVar16 + uVar24;
      uVar19 = uVar20 - uVar12;
      uVar24 = uVar24 + uVar12;
      uVar9 = FUN_ffffff8008298ef8(lVar22,param_1 - uVar12,uVar12 & 0xffffffff,0);
      uVar23 = uVar23 + uVar9;
      if (uVar23 < uVar9) {
        uVar23 = uVar23 + 1;
      }
    }
    for (; puVar17 = puVar16, uVar19 != 0; uVar19 = uVar19 - uVar24) {
      do {
        puVar16 = puVar17 + 2;
        uVar24 = puVar17[3];
        if (uVar19 < puVar17[3]) {
          uVar24 = uVar19;
        }
        puVar17 = puVar16;
      } while (uVar24 == 0);
      param_1 = param_1 + uVar24;
      uVar8 = FUN_ffffff8008298ef8(*puVar16,param_1 - uVar24,uVar24 & 0xffffffff,0);
      uVar9 = uVar8 >> 8 | uVar8 << 0x18;
      if ((uVar12 & 1) == 0) {
        uVar9 = uVar8;
      }
      uVar12 = uVar12 + uVar24;
      uVar23 = uVar23 + uVar9;
      if (uVar23 < uVar9) {
        uVar23 = uVar23 + 1;
      }
    }
    if (uVar24 == puVar16[1]) {
      puVar16 = puVar16 + 2;
      uVar24 = 0;
    }
    uVar12 = *(ulong *)(param_4 + 4);
    lVar22 = *(long *)(param_4 + 6);
    *(ulong **)(param_4 + 6) = puVar16;
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) - ((long)puVar16 - lVar22 >> 4);
  }
  else {
    lVar10 = *(long *)(param_4 + 6);
    uVar19 = uVar20 & 0xffffffff;
    lVar13 = 0;
    lVar22 = lVar10;
    if ((int)uVar20 != 0) {
      uVar15 = 0;
      uVar12 = 0;
      uVar18 = 0;
      lVar3 = sp_el0;
      do {
        lVar13 = uVar18 * 0x10;
        uVar9 = *(int *)(lVar22 + lVar13 + 8) - (int)uVar24;
        uVar8 = (uint)uVar19;
        if (uVar8 < uVar9) {
          uVar9 = uVar8;
        }
        if (uVar9 != 0) {
          iVar14 = *(int *)(lVar22 + lVar13 + 0xc);
          uVar11 = *(ulong *)(lVar22 + lVar13);
          *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1;
          *(int *)(lVar3 + 0x7e8) = *(int *)(lVar3 + 0x7e8) + 1;
          uVar21 = (ulong)uVar9;
          param_1 = param_1 + uVar21;
          uVar7 = FUN_ffffff8008298ef8
                            (((uVar11 & 0xffffffff) << 6 | 0xffffffc000000000) +
                             (ulong)(uint)(iVar14 + (int)uVar24),param_1 - uVar21,uVar9,0);
          iVar14 = *(int *)(lVar3 + 0x7e8) + -1;
          *(int *)(lVar3 + 0x7e8) = iVar14;
          if (iVar14 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008284708);
            (*pcVar5)();
          }
          puVar4 = (undefined8 *)sp_el0;
          iVar14 = *(int *)(puVar4 + 2);
          *(int *)(puVar4 + 2) = iVar14 + -1;
          if ((iVar14 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          uVar2 = uVar7 >> 8 | uVar7 << 0x18;
          if ((uVar12 & 1) == 0) {
            uVar2 = uVar7;
          }
          uVar12 = uVar12 + uVar21;
          uVar23 = uVar23 + uVar2;
          lVar22 = *(long *)(param_4 + 6);
          if (uVar23 < uVar2) {
            uVar23 = uVar23 + 1;
          }
          if ((uVar8 < uVar9) && (DAT_ffffff8008a8b66a == '\0')) {
            DAT_ffffff8008a8b66a = 1;
            FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80082845ac);
            (*pcVar5)();
          }
          do {
            while( true ) {
              lVar13 = uVar18 * 0x10;
              uVar7 = (uint)uVar19;
              uVar8 = uVar7;
              if (uVar9 < uVar7) {
                uVar8 = uVar9;
              }
              uVar1 = *(uint *)(lVar22 + lVar13 + 8);
              uVar2 = uVar1 - (int)uVar24;
              if (uVar8 < uVar2) {
                uVar2 = uVar8;
              }
              uVar8 = (int)uVar24 + uVar2;
              uVar24 = (ulong)uVar8;
              uVar9 = uVar9 - uVar2;
              uVar19 = (ulong)(uVar7 - uVar2);
              if (uVar1 == uVar8) break;
              if (uVar9 == 0) goto LAB_ffffff8008284430;
            }
            uVar15 = (ulong)((int)uVar15 + 1);
            uVar24 = 0;
            lVar13 = uVar15 << 4;
            uVar18 = uVar15;
          } while (uVar9 != 0);
        }
LAB_ffffff8008284430:
      } while ((int)uVar19 != 0);
      uVar12 = *(ulong *)(param_4 + 4);
    }
    uVar24 = uVar24 & 0xffffffff;
    *(long *)(param_4 + 6) = lVar22 + lVar13;
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) - ((lVar22 + lVar13) - lVar10 >> 4);
  }
LAB_ffffff8008284334:
  *(ulong *)(param_4 + 2) = uVar24;
  *(ulong *)(param_4 + 4) = uVar12 - uVar20;
LAB_ffffff800828433c:
  *param_3 = uVar23;
  return uVar20;
code_r0xffffff8008284310:
  uVar20 = uVar20 - uVar18;
  if (uVar24 == puVar16[1]) {
    puVar16 = puVar16 + 2;
    uVar24 = 0;
  }
  uVar12 = *(ulong *)(param_4 + 4);
  lVar22 = *(long *)(param_4 + 6);
  *(ulong **)(param_4 + 6) = puVar16;
  *(long *)(param_4 + 8) = *(long *)(param_4 + 8) - ((long)puVar16 - lVar22 >> 4);
  goto LAB_ffffff8008284334;
}

