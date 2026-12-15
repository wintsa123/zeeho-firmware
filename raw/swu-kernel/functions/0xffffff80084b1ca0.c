// 功能：功能未能确认；可见将 0 写入 plVar10 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80084b1ca0
// address: 0xffffff80084b1ca0
// body: available
// range: 0xffffff80084b1ca0-0xffffff80084b1cfb inclusive
// range: 0xffffff80084b1d00-0xffffff80084b1d8b inclusive
// range: 0xffffff80084b1d90-0xffffff80084b1dcb inclusive
// range: 0xffffff80084b1dd0-0xffffff80084b1e6b inclusive
// range: 0xffffff80084b1e70-0xffffff80084b1fdb inclusive
// range: 0xffffff80084b1fe0-0xffffff80084b2013 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80084b1ca0(undefined8 *param_1,int param_2,int *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  FUN_ffffff8008014090();
  lVar14 = param_1[1];
  iVar8 = *param_3;
  if (iVar8 < 1) {
    return 0;
  }
  lVar15 = (long)param_2;
  iVar12 = 0;
  iVar13 = 0;
LAB_ffffff80084b1d1c:
  lVar16 = (long)iVar13;
  piVar7 = *(int **)(param_3 + lVar16 * 2 + 2);
  if (*piVar7 == 0x1a) {
    if (param_2 == 0) {
      for (plVar10 = *(long **)(lVar14 + 0x110); (long *)(lVar14 + 0x110) != plVar10;
          plVar10 = (long *)*plVar10) {
        lVar11 = (long)(plVar10 + -0xdb);
        if ((*(byte *)(plVar10[-0xd9] + 0xa3) >> 4 & 1) != 0) {
          if (piVar7 == *(int **)(plVar10[-0x13] + 0x30)) goto LAB_ffffff80084b1dd0;
          if (*(int *)(plVar10 + -0x10) != 0) {
            if (piVar7 == *(int **)(*(long *)plVar10[-0x11] + 0x30)) goto LAB_ffffff80084b1dd0;
            iVar2 = 0;
            while (iVar2 = iVar2 + 1, iVar2 != *(int *)(plVar10 + -0x10)) {
              if (piVar7 == *(int **)(((long *)plVar10[-0x11])[iVar2] + 0x30))
              goto LAB_ffffff80084b1dd0;
            }
          }
        }
      }
      uVar3 = *(undefined8 *)(lVar14 + 0x18);
      pcVar5 = s_playback_ffffff80087de6f8;
      goto LAB_ffffff80084b1ea8;
    }
    goto LAB_ffffff80084b1d10;
  }
  if ((*piVar7 != 0x1b) || (param_2 != 1)) goto LAB_ffffff80084b1d10;
  for (plVar10 = *(long **)(lVar14 + 0x110); (long *)(lVar14 + 0x110) != plVar10;
      plVar10 = (long *)*plVar10) {
    lVar11 = (long)(plVar10 + -0xdb);
    if ((*(byte *)(plVar10[-0xd9] + 0xa3) >> 4 & 1) != 0) {
      if (piVar7 == *(int **)(plVar10[-0x13] + 0x38)) goto LAB_ffffff80084b1dd0;
      if (*(int *)(plVar10 + -0x10) != 0) {
        if (piVar7 == *(int **)(*(long *)plVar10[-0x11] + 0x38)) goto LAB_ffffff80084b1dd0;
        iVar2 = 0;
        while (iVar2 = iVar2 + 1, *(int *)(plVar10 + -0x10) != iVar2) {
          if (piVar7 == *(int **)(((long *)plVar10[-0x11])[iVar2] + 0x38))
          goto LAB_ffffff80084b1dd0;
        }
      }
    }
  }
  uVar3 = *(undefined8 *)(lVar14 + 0x18);
  pcVar5 = s_capture_ffffff80087a9e38;
LAB_ffffff80084b1ea8:
  FUN_ffffff8008371618
            (uVar3,s_ASoC__can_t_get__s_BE_for__s_ffffff80087e04c8,pcVar5,
             *(undefined8 *)(piVar7 + 2));
  piVar7 = *(int **)(param_3 + lVar16 * 2 + 2);
  goto LAB_ffffff80084b1dd4;
LAB_ffffff80084b1dd0:
  if (lVar11 == 0) {
LAB_ffffff80084b1dd4:
    iVar13 = iVar13 + 1;
    FUN_ffffff8008371618
              (*param_1,s_ASoC__no_BE_found_for__s_ffffff80087e04e8,*(undefined8 *)(piVar7 + 2));
    iVar8 = *param_3;
    if (iVar8 <= iVar13) {
      return iVar12;
    }
  }
  else {
    if ((param_1[lVar15 * 0x54 + 0x1d] != 0) || (*(int *)(param_1 + 0xc0) != 0)) {
      puVar1 = param_1 + lVar15 * 0x54 + 0x18;
      puVar4 = (undefined8 *)param_1[lVar15 * 0x54 + 0x18];
      while (puVar1 != puVar4) {
        while (plVar10 = puVar4 + -3, lVar11 == *plVar10) {
          if (param_1 == (undefined8 *)plVar10[1]) goto LAB_ffffff80084b1d10;
          puVar4 = (undefined8 *)plVar10[3];
          if (puVar1 == puVar4) goto LAB_ffffff80084b1f28;
        }
        puVar4 = (undefined8 *)plVar10[3];
      }
LAB_ffffff80084b1f28:
      plVar10 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2a0);
      if (plVar10 == (long *)0x0) {
        FUN_ffffff8008371618
                  (*param_1,s_ASoC__can_t_connect__s_ffffff80087e0508,
                   *(undefined8 *)(*(long *)(param_3 + lVar16 * 2 + 2) + 8));
        return iVar12;
      }
      *plVar10 = lVar11;
      plVar10[1] = (long)param_1;
      lVar6 = lVar11 + lVar15 * 0x2a0;
      lVar16 = lVar15 * 0x2a0 + 0xd0;
      *(undefined8 *)(lVar6 + 0xe8) = param_1[lVar15 * 0x54 + 0x1d];
      *(undefined4 *)(plVar10 + 2) = 0;
      lVar9 = param_1[lVar15 * 0x54 + 0x18];
      *(long **)(lVar9 + 8) = plVar10 + 3;
      param_1[lVar15 * 0x54 + 0x18] = plVar10 + 3;
      plVar10[3] = lVar9;
      plVar10[4] = (long)puVar1;
      lVar6 = *(long *)(lVar6 + 0xd0);
      *(long **)(lVar6 + 8) = plVar10 + 5;
      plVar10[5] = lVar6;
      plVar10[6] = lVar11 + lVar16;
      *(long **)(lVar11 + lVar16) = plVar10 + 5;
      if (param_1[0xd8] != 0) {
        lVar16 = FUN_ffffff8008226118
                           (**(undefined8 **)(lVar11 + 0x10),0x1a4,param_1[0xd8],plVar10 + 2);
        plVar10[0x53] = lVar16;
      }
      iVar12 = iVar12 + 1;
      *(undefined4 *)(lVar11 + lVar15 * 0x2a0 + 0x350) = 1;
      iVar8 = *param_3;
    }
LAB_ffffff80084b1d10:
    iVar13 = iVar13 + 1;
    if (iVar8 <= iVar13) {
      return iVar12;
    }
  }
  goto LAB_ffffff80084b1d1c;
}

