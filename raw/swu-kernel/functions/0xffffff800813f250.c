// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800813f250
// address: 0xffffff800813f250
// body: available
// range: 0xffffff800813f250-0xffffff800813f2eb inclusive
// range: 0xffffff800813f2f0-0xffffff800813f32b inclusive
// range: 0xffffff800813f330-0xffffff800813f333 inclusive
// range: 0xffffff800813f338-0xffffff800813f36b inclusive
// range: 0xffffff800813f370-0xffffff800813f443 inclusive
// range: 0xffffff800813f448-0xffffff800813f787 inclusive
// range: 0xffffff800813f790-0xffffff800813f7b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800813f250(ulong *param_1,ulong *param_2,uint param_3,ulong param_4)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  uint local_3c;
  ulong local_28;
  ulong *local_20;
  ulong *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (((param_4 & 0xfff) != 0 || param_4 == 0) || (uVar16 = param_4 - 1, (param_4 & uVar16) != 0)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813f298);
    (*pcVar6)();
  }
  if (0 < (int)param_3) {
    uVar13 = *param_1;
    uVar15 = uVar13 + *param_2;
    if ((uVar16 & uVar13) != 0) {
LAB_ffffff800813f330:
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813f334);
      (*pcVar6)();
    }
    if ((uVar16 & *param_2) == 0) {
      uVar21 = 0;
      uVar14 = 0;
      puVar17 = param_2;
      puVar18 = param_1;
      do {
        puVar18 = puVar18 + 1;
        puVar17 = puVar17 + 1;
        lVar8 = 0;
        uVar1 = (uint)uVar21;
        if (param_1[(int)(uint)uVar21] < uVar13) {
          uVar1 = uVar14;
        }
        uVar21 = (ulong)uVar1;
        do {
          uVar11 = param_1[lVar8];
          if (uVar14 != (uint)lVar8) {
            if (uVar13 <= uVar11 && uVar11 < uVar15) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813f32c);
              (*pcVar6)();
            }
            uVar11 = uVar11 + param_2[lVar8];
            if ((uVar11 <= uVar15 && uVar13 <= uVar11) && (uVar15 < uVar11 || uVar11 != uVar13)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813f374);
              (*pcVar6)();
            }
          }
          lVar8 = lVar8 + 1;
        } while ((int)lVar8 < (int)param_3);
        uVar14 = uVar14 + 1;
        if (param_3 == uVar14) {
          uVar16 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar21 << 3;
          goto LAB_ffffff800813f378;
        }
        uVar13 = *puVar18;
        uVar15 = uVar13 + *puVar17;
        if ((uVar13 & uVar16) != 0) goto LAB_ffffff800813f330;
      } while ((*puVar17 & uVar16) == 0);
    }
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813f36c);
    (*pcVar6)();
  }
  uVar21 = 0;
  uVar16 = 0;
LAB_ffffff800813f378:
  uVar11 = param_4 - 0x7ff8000001 & -param_4;
  uVar13 = -param_4 & 0xffffffbebfff0000;
  puVar17 = (ulong *)((long)param_1 + uVar16);
  uVar15 = *(long *)((long)param_1 + uVar16) + *(long *)((long)param_2 + uVar16);
  if (uVar13 - uVar11 < uVar15) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813f788);
    (*pcVar6)();
  }
  if ((ulong)(long)(int)param_3 < 0x2000000000000000) {
    lVar19 = (long)(int)param_3 << 3;
    lVar8 = FUN_ffffff8008150d68(lVar19,0x24080c0);
    lVar19 = FUN_ffffff8008150d68(lVar19,0x24080c0);
    if (lVar19 != 0 && lVar8 != 0) {
      if (0 < (int)param_3) {
        lVar24 = 0;
        do {
          uVar9 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x60);
          *(undefined8 *)(lVar19 + lVar24 * 8) = uVar9;
          lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
          *(long *)(lVar8 + lVar24 * 8) = lVar10;
          if (*(long *)(lVar19 + lVar24 * 8) == 0 || lVar10 == 0) goto LAB_ffffff800813f490;
          lVar24 = lVar24 + 1;
        } while (lVar24 != (ulong)(param_3 - 1) + 1);
      }
      bVar5 = false;
      do {
        FUN_ffffff8008683b40(0xffffff8008ab13c8);
        local_28 = *puVar17;
        lVar24 = local_28 + *(long *)((long)param_2 + uVar16);
        cVar7 = FUN_ffffff800813ea98(_DAT_ffffff8008ab13e8,&local_18,&local_20);
        if (cVar7 == '\0') {
          lVar10 = uVar13 - uVar15;
LAB_ffffff800813f6ac:
          if ((int)param_3 < 1) {
            _DAT_ffffff8008ab13e8 = *puVar17 + lVar10;
            FUN_ffffff8008683fb8(0xffffff8008ab13c8);
          }
          else {
            lVar20 = 0;
            lVar24 = (ulong)(param_3 - 1) + 1;
            do {
              plVar12 = *(long **)(lVar19 + lVar20 * 8);
              uVar16 = param_1[lVar20];
              *plVar12 = lVar10 + uVar16;
              puVar18 = param_2 + lVar20;
              lVar20 = lVar20 + 1;
              plVar12[1] = *puVar18 + lVar10 + uVar16;
              FUN_ffffff800813ebc0(plVar12);
            } while (lVar20 != lVar24);
            lVar20 = 0;
            _DAT_ffffff8008ab13e8 = *puVar17 + lVar10;
            FUN_ffffff8008683fb8(0xffffff8008ab13c8);
            do {
              lVar22 = *(long *)(lVar8 + lVar20 * 8);
              plVar12 = *(long **)(lVar19 + lVar20 * 8);
              lVar20 = lVar20 + 1;
              FUN_ffffff8008683b40(0xffffff8008ab13c8);
              *(undefined8 *)(lVar22 + 0x18) = 2;
              *(long *)(lVar22 + 8) = *plVar12;
              lVar10 = *plVar12;
              lVar2 = plVar12[1];
              *(code **)(lVar22 + 0x38) = FUN_ffffff800813f250;
              *(long *)(lVar22 + 0x10) = lVar2 - lVar10;
              plVar12[9] = lVar22;
              plVar12[2] = plVar12[2] | 4;
              FUN_ffffff8008683fb8(0xffffff8008ab13c8);
            } while (lVar24 != lVar20);
          }
          FUN_ffffff8008151e68(lVar19);
          return lVar8;
        }
        lVar10 = FUN_ffffff800813e710(&local_18,&local_20,param_4);
        lVar10 = lVar10 - lVar24;
        uVar23 = uVar21;
        local_3c = (uint)uVar21;
        while( true ) {
          if ((local_18 != (ulong *)0x0) && (local_18[1] <= (ulong)(lVar10 + lVar24))) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813f644);
            (*pcVar6)();
          }
          if ((local_20 != (ulong *)0x0) && ((ulong)(lVar10 + lVar24) < local_20[1])) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813f630);
            (*pcVar6)();
          }
          if (lVar10 + uVar15 < uVar11 + uVar15) break;
          if ((local_18 == (ulong *)0x0) || ((ulong)(lVar10 + lVar24) <= *local_18)) {
            if ((local_20 != (ulong *)0x0) && (lVar10 + local_28 < local_20[1])) {
              local_18 = local_20;
              lVar10 = FUN_ffffff8008277e30(local_20 + 3);
              if (lVar10 == 0) {
                local_20 = (ulong *)0x0;
              }
              else {
                local_20 = (ulong *)(lVar10 + -0x18);
              }
              goto LAB_ffffff800813f600;
            }
            iVar4 = (uint)uVar23 + param_3 + -1;
            iVar3 = 0;
            if (param_3 != 0) {
              iVar3 = iVar4 / (int)param_3;
            }
            uVar14 = iVar4 - iVar3 * param_3;
            uVar23 = (ulong)uVar14;
            if (local_3c == uVar14) goto LAB_ffffff800813f6ac;
            local_28 = param_1[(int)uVar14];
            lVar24 = local_28 + param_2[(int)uVar14];
            FUN_ffffff800813ea98(lVar10 + lVar24,&local_18,&local_20);
          }
          else {
LAB_ffffff800813f600:
            lVar10 = FUN_ffffff800813e710(&local_18,&local_20,param_4);
            lVar10 = lVar10 - lVar24;
            local_3c = (uint)uVar23;
          }
        }
        FUN_ffffff8008683fb8(0xffffff8008ab13c8);
        if (bVar5) {
          if (0 < (int)param_3) {
LAB_ffffff800813f490:
            lVar24 = 0;
            do {
              FUN_ffffff8008151e68(*(undefined8 *)(lVar19 + lVar24 * 8));
              lVar10 = lVar24 * 8;
              lVar24 = lVar24 + 1;
              FUN_ffffff8008151e68(*(undefined8 *)(lVar8 + lVar10));
            } while ((int)lVar24 < (int)param_3);
          }
          break;
        }
        local_10 = 0xffffffffffffffff;
        uStack_8 = 0;
        FUN_ffffff800813ed50(&local_10,&uStack_8,1,0);
        bVar5 = true;
      } while( true );
    }
  }
  else {
    lVar8 = 0;
    lVar19 = 0;
  }
  FUN_ffffff8008151e68(lVar19);
  FUN_ffffff8008151e68(lVar8);
  return 0;
}

