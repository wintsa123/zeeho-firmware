// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008253a70
// address: 0xffffff8008253a70
// body: available
// range: 0xffffff8008253a70-0xffffff8008253c7b inclusive
// range: 0xffffff8008253c80-0xffffff8008253cdb inclusive
// range: 0xffffff8008253ce0-0xffffff8008253ceb inclusive
// range: 0xffffff8008253cf0-0xffffff8008253d3f inclusive
// range: 0xffffff8008253d50-0xffffff8008253d97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008253a70(long param_1,long *param_2,ulong *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  uint uVar19;
  
  FUN_ffffff8008014090();
  uVar19 = *(uint *)(param_2 + 3) >> 0x1d;
  if (1 < uVar19) {
    if (uVar19 < 4) {
      if ((short)param_2[0xb] == 0) {
        return 0;
      }
    }
    else if (uVar19 != 4) goto LAB_ffffff8008253b30;
    *param_4 = (long)param_3;
    lVar8 = (ulong)*(uint *)((long)param_2 + 0x2c) * 0x10;
    lVar2 = param_2[0xc] + lVar8;
    uVar9 = *(ulong *)(param_2[0xc] + lVar8);
    uVar19 = *(int *)(lVar2 + 8) - (int)param_2[6];
    if (*(uint *)(param_2 + 5) < uVar19) {
      uVar19 = *(uint *)(param_2 + 5);
    }
    if ((uVar9 & 3) == 0) {
      *(int *)(param_3 + 1) = (int)param_2[6] + *(int *)(lVar2 + 0xc);
      *(uint *)((long)param_3 + 0xc) = uVar19;
      *param_3 = *param_3 & 3 | uVar9;
      return 1;
    }
LAB_ffffff8008253c78:
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008253c7c);
    (*pcVar7)();
  }
LAB_ffffff8008253b30:
  if (param_2 == (long *)0x0) {
    return 0;
  }
  uVar12 = 0;
  uVar9 = 0;
  cVar4 = *(char *)(param_1 + 0x610);
  uVar13 = 0;
  iVar17 = 0;
LAB_ffffff8008253b68:
  uVar15 = *(uint *)(param_2 + 5);
  uVar19 = *(uint *)((long)param_2 + 0x2c);
  iVar16 = (int)param_2[6];
  if (uVar15 != 0) {
    uVar18 = (ulong)uVar19;
    uVar14 = uVar13;
    do {
      puVar11 = (ulong *)*param_4;
      lVar2 = param_2[0xc] + uVar18 * 0x10;
      uVar13 = *(ulong *)(param_2[0xc] + uVar18 * 0x10);
      uVar5 = *(int *)(lVar2 + 8) - iVar16;
      uVar10 = iVar16 + *(int *)(lVar2 + 0xc);
      if (uVar15 < uVar5) {
        uVar5 = uVar15;
      }
      if (puVar11 == (ulong *)0x0) {
        *param_4 = (long)param_3;
        puVar11 = param_3;
LAB_ffffff8008253c28:
        if ((uVar13 & 3) != 0) goto LAB_ffffff8008253c78;
        iVar17 = iVar17 + 1;
        *puVar11 = uVar13 | *puVar11 & 3;
        *(uint *)(puVar11 + 1) = uVar10;
        *(uint *)((long)puVar11 + 0xc) = uVar5;
      }
      else {
        if ((cVar4 == '\0') ||
           (uVar1 = uVar5 + *(int *)((long)puVar11 + 0xc), *(uint *)(param_1 + 0x5e0) < uVar1)) {
LAB_ffffff8008253c08:
          *puVar11 = *puVar11 & 0xfffffffffffffffd;
          puVar11 = (ulong *)FUN_ffffff800827fcd8(*param_4);
          *param_4 = (long)puVar11;
          goto LAB_ffffff8008253c28;
        }
        lVar8 = (DAT_ffffff80087f04b0 >> 0xc) * 0x40;
        uVar9 = uVar9 + ((long)(uVar14 + lVar8 + 0x4100000000) >> 6) * 0x1000;
        lVar2 = uVar9 + uVar12;
        if ((lVar2 != (ulong)uVar10 + ((long)(uVar13 + 0x4100000000 + lVar8) >> 6) * 0x1000) ||
           ((uVar9 | *(ulong *)(param_1 + 0x5c0)) !=
            (((ulong)uVar5 - 1) + lVar2 | *(ulong *)(param_1 + 0x5c0)))) goto LAB_ffffff8008253c08;
        *(uint *)((long)puVar11 + 0xc) = uVar1;
      }
      uVar9 = (ulong)uVar10;
      if ((*(uint *)(param_2 + 3) >> 0x1d) - 2 < 3) {
        uVar15 = uVar15 - uVar5;
LAB_ffffff8008253c60:
        if (uVar15 == 0) goto LAB_ffffff8008253d7c;
        uVar18 = (ulong)uVar19;
      }
      else {
        if ((uVar15 < uVar5) && (DAT_ffffff8008a8b64b == '\0')) {
          DAT_ffffff8008a8b64b = 1;
          FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008253d40);
          (*pcVar7)();
        }
        if (uVar5 != 0) {
          uVar10 = uVar5;
          while( true ) {
            uVar1 = uVar10;
            if (uVar15 < uVar10) {
              uVar1 = uVar15;
            }
            iVar3 = *(int *)(param_2[0xc] + uVar18 * 0x10 + 8);
            uVar6 = iVar3 - iVar16;
            if (uVar1 < uVar6) {
              uVar6 = uVar1;
            }
            iVar16 = iVar16 + uVar6;
            uVar10 = uVar10 - uVar6;
            uVar15 = uVar15 - uVar6;
            if (iVar3 == iVar16) {
              uVar19 = uVar19 + 1;
              iVar16 = 0;
            }
            if (uVar10 == 0) break;
            uVar18 = (ulong)uVar19;
          }
          goto LAB_ffffff8008253c60;
        }
      }
      uVar12 = (ulong)uVar5;
      uVar14 = uVar13;
    } while( true );
  }
  goto LAB_ffffff8008253d88;
LAB_ffffff8008253d7c:
  uVar12 = (ulong)uVar5;
LAB_ffffff8008253d88:
  param_2 = (long *)*param_2;
  if (param_2 == (long *)0x0) {
    return iVar17;
  }
  goto LAB_ffffff8008253b68;
}

