// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082534c0
// address: 0xffffff80082534c0
// body: available
// range: 0xffffff80082534c0-0xffffff8008253683 inclusive
// range: 0xffffff8008253688-0xffffff8008253717 inclusive
// range: 0xffffff80082537bc-0xffffff8008253803 inclusive
// range: 0xffffff8008253808-0xffffff800825394b inclusive
// range: 0xffffff8008253950-0xffffff8008253993 inclusive
// range: 0xffffff8008253998-0xffffff8008253a1f inclusive
// range: 0xffffff8008253a3c-0xffffff8008253a6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_ffffff80082534c0(long param_1,long *param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  ushort uVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  long local_10;
  uint local_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar27 = *param_2;
  uVar25 = *(uint *)(lVar27 + 0x18) >> 0x1d;
  if (1 < uVar25) {
    if (uVar25 < 4) {
      uVar11 = *(uint *)(param_1 + 0x5f4);
      uVar25 = 1;
      uVar26 = *(uint *)(param_1 + 0x600) >> 9;
      if (uVar26 == 0) {
        uVar26 = 1;
      }
      if (0x7fffff < uVar11) {
        uVar11 = 0x7fffff;
      }
      uVar23 = 0;
      if (uVar26 != 0) {
        uVar23 = uVar11 / uVar26;
      }
      uVar23 = uVar23 * uVar26;
      if ((uVar23 == 0) || (*(uint *)(lVar27 + 0x28) >> 9 <= uVar23)) goto LAB_ffffff8008253524;
      uVar11 = *(uint *)(param_1 + 0x604) >> 9;
      uVar20 = 0;
      if (uVar26 != 0) {
        uVar20 = uVar11 / uVar26;
      }
      uVar13 = (ulong)uVar26;
      uVar22 = ((ulong)uVar23 - (ulong)(uVar11 - uVar20 * uVar26)) + *(long *)(lVar27 + 0x20);
      uVar2 = 0;
      if (uVar13 != 0) {
        uVar2 = uVar22 / uVar13;
      }
      uVar22 = uVar22 - uVar2 * uVar13;
      uVar26 = uVar23 - (int)uVar22;
      if (uVar23 <= uVar22) {
        uVar26 = uVar23;
      }
      lVar9 = FUN_ffffff80082441c0(lVar27,uVar26,0x2400000,param_3);
    }
    else {
      if (uVar25 != 4) goto LAB_ffffff8008253550;
      uVar26 = *(uint *)(param_1 + 0x5fc);
      if (uVar26 == 0) {
        uVar25 = 1;
        goto LAB_ffffff8008253524;
      }
      uVar25 = 1;
      if (*(uint *)(lVar27 + 0x28) >> 9 <= uVar26) goto LAB_ffffff8008253524;
      lVar9 = FUN_ffffff80082441c0(lVar27,uVar26,0x2400000,param_3);
    }
    goto LAB_ffffff800825362c;
  }
LAB_ffffff8008253550:
  iVar21 = *(int *)(param_1 + 0x5d8);
  uVar26 = *(uint *)(lVar27 + 0x3c);
  if (iVar21 == 0) {
    uVar11 = *(uint *)(param_1 + 0x5dc);
  }
  else {
    uVar11 = iVar21 - (iVar21 - 1U & (uint)*(undefined8 *)(lVar27 + 0x20));
    if (*(uint *)(param_1 + 0x5dc) < uVar11) {
      uVar11 = *(uint *)(param_1 + 0x5dc);
    }
  }
  if (param_1 == 0) {
    uVar25 = 0xffffffff;
  }
  else {
    uVar25 = 0xffffffff;
    if (*(ushort *)(param_1 + 0x608) != 0) {
      uVar25 = ~(*(ushort *)(param_1 + 0x608) - 1 >> 9);
    }
  }
  uVar20 = *(uint *)(lVar27 + 0x28);
  uVar23 = *(uint *)(lVar27 + 0x2c);
  uVar11 = uVar11 & uVar25;
  iVar21 = *(int *)(lVar27 + 0x30);
  if (uVar20 == 0) {
    uVar25 = 0;
    goto LAB_ffffff8008253524;
  }
  uVar22 = (ulong)uVar23;
  lVar24 = *(long *)(lVar27 + 0x60);
  plVar12 = (long *)0x0;
  lVar9 = lVar24 + uVar22 * 0x10;
  iVar15 = 0x100;
  uVar16 = 0;
  uVar25 = 0;
  lVar17 = *(long *)(lVar24 + uVar22 * 0x10);
  uVar10 = 0;
  uVar19 = *(int *)(lVar9 + 8) - iVar21;
  uVar8 = iVar21 + *(int *)(lVar9 + 0xc);
  if (uVar20 < uVar19) {
    uVar19 = uVar20;
  }
LAB_ffffff8008253918:
  uVar18 = uVar19 >> 9;
  if (uVar18 + uVar10 <= uVar11) goto LAB_ffffff8008253890;
LAB_ffffff8008253928:
  uVar4 = *(ushort *)(param_1 + 0x60a);
  bVar6 = false;
  bVar7 = false;
  if (uVar10 < uVar11) {
    bVar7 = uVar25 <= uVar4;
    bVar6 = uVar4 == uVar25;
  }
  if (bVar7 && !bVar6) {
    uVar25 = uVar25 + 1;
    uVar10 = uVar11;
  }
  if (uVar10 == 0) {
    if (plVar12 != (long *)0x0) goto LAB_ffffff8008253828;
LAB_ffffff8008253894:
    if (uVar4 != uVar25) {
      uVar25 = uVar25 + 1;
      local_8 = uVar19;
      local_4 = uVar8;
      uVar10 = uVar10 + uVar18;
      local_10 = lVar17;
      uVar8 = uVar19;
      if (uVar25 != 1 || uVar19 <= uVar26) {
        uVar8 = uVar26;
      }
      uVar26 = uVar8;
      uVar16 = uVar19;
      do {
        if ((*(uint *)(lVar27 + 0x18) >> 0x1d) - 2 < 3) {
          uVar20 = uVar20 - local_8;
LAB_ffffff80082538dc:
          if (uVar20 == 0) {
            *(uint *)(lVar27 + 0x3c) = uVar26;
            if (uVar16 <= *(uint *)(lVar27 + 0x40)) goto LAB_ffffff8008253a60;
            bVar6 = false;
            lVar9 = 0;
            goto LAB_ffffff8008253624;
          }
          uVar22 = (ulong)uVar23;
        }
        else {
          if ((uVar20 < local_8) && (DAT_ffffff8008a8b64b == '\0')) {
            DAT_ffffff8008a8b64b = '\x01';
            FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008253a20);
            (*pcVar5)();
          }
          uVar8 = local_8;
          if (local_8 != 0) {
            while( true ) {
              uVar19 = uVar8;
              if (uVar20 < uVar8) {
                uVar19 = uVar20;
              }
              iVar3 = *(int *)(lVar24 + uVar22 * 0x10 + 8);
              uVar18 = iVar3 - iVar21;
              if (uVar18 < uVar19) {
                uVar19 = uVar18;
              }
              iVar21 = iVar21 + uVar19;
              uVar8 = uVar8 - uVar19;
              uVar20 = uVar20 - uVar19;
              if (iVar3 == iVar21) {
                uVar23 = uVar23 + 1;
                iVar21 = 0;
              }
              if (uVar8 == 0) break;
              uVar22 = (ulong)uVar23;
            }
            goto LAB_ffffff80082538dc;
          }
        }
        lVar24 = *(long *)(lVar27 + 0x60);
        plVar12 = &local_10;
        lVar9 = lVar24 + uVar22 * 0x10;
        lVar17 = *(long *)(lVar24 + uVar22 * 0x10);
        uVar19 = *(int *)(lVar9 + 8) - iVar21;
        uVar8 = iVar21 + *(int *)(lVar9 + 0xc);
        if (uVar20 < uVar19) {
          uVar19 = uVar20;
        }
        iVar15 = iVar15 + -1;
        if (iVar15 == 0) break;
        if (plVar12 == (long *)0x0) goto LAB_ffffff8008253918;
        if ((*(ulong *)(param_1 + 0x5c8) != 0) &&
           ((uVar8 != 0 || (((ulong)(local_4 + local_8) & *(ulong *)(param_1 + 0x5c8)) != 0))))
        break;
        uVar18 = uVar19 >> 9;
        if (uVar11 < uVar18 + uVar10) goto LAB_ffffff8008253928;
LAB_ffffff8008253828:
        if ((*(char *)(param_1 + 0x610) == '\0') ||
           (uVar1 = uVar16 + uVar19, *(uint *)(param_1 + 0x5e0) < uVar1)) goto LAB_ffffff8008253890;
        lVar14 = (DAT_ffffff80087f04b0 >> 0xc) * 0x40;
        uVar2 = (ulong)*(uint *)((long)plVar12 + 0xc) +
                (*plVar12 + 0x4100000000 + lVar14 >> 6) * 0x1000;
        lVar9 = *(uint *)(plVar12 + 1) + uVar2;
        if ((lVar9 != (ulong)uVar8 + (lVar17 + lVar14 + 0x4100000000 >> 6) * 0x1000) ||
           ((uVar2 | *(ulong *)(param_1 + 0x5c0)) !=
            (lVar9 + -1 + (ulong)uVar19 | *(ulong *)(param_1 + 0x5c0)))) goto LAB_ffffff8008253890;
        local_10 = lVar17;
        local_8 = uVar19;
        local_4 = uVar8;
        uVar10 = uVar10 + uVar18;
        uVar16 = uVar1;
        if (uVar25 == 1 && uVar26 < uVar1) {
          uVar26 = uVar1;
        }
      } while( true );
    }
  }
  lVar9 = FUN_ffffff80082441c0(lVar27,uVar10,0x2400000);
  if (lVar9 != 0) {
    lVar27 = lVar9;
  }
  *(uint *)(lVar27 + 0x3c) = uVar26;
  if (*(uint *)(lVar27 + 0x40) < uVar16) {
    bVar6 = true;
LAB_ffffff8008253624:
    *(uint *)(lVar27 + 0x40) = uVar16;
    if (bVar6) goto LAB_ffffff800825362c;
  }
  else {
LAB_ffffff800825362c:
    if (lVar9 != 0) {
      *(uint *)(lVar9 + 0x38) = uVar25;
      *(ushort *)(lVar9 + 0x1c) = *(ushort *)(lVar9 + 0x1c) | 2;
      *(uint *)(lVar9 + 0x18) = *(uint *)(lVar9 + 0x18) | 0x4000;
      FUN_ffffff8008242e70(lVar9,*param_2);
      FUN_ffffff800824c050(*param_2);
      *param_2 = lVar9;
      return;
    }
  }
LAB_ffffff8008253a60:
  lVar27 = *param_2;
LAB_ffffff8008253524:
  *(uint *)(lVar27 + 0x38) = uVar25;
  *(ushort *)(lVar27 + 0x1c) = *(ushort *)(lVar27 + 0x1c) | 2;
  return;
LAB_ffffff8008253890:
  uVar4 = *(ushort *)(param_1 + 0x60a);
  goto LAB_ffffff8008253894;
}

