// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008262e4c
// address: 0xffffff8008262e4c
// body: available
// range: 0xffffff8008262e4c-0xffffff8008262ffb inclusive
// range: 0xffffff8008263000-0xffffff800826309b inclusive
// range: 0xffffff80082630a0-0xffffff8008263133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008262e4c(long param_1,ulong param_2,int param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  
  FUN_ffffff8008014090();
  uVar14 = param_2 + (long)param_3;
  uVar12 = *(uint *)(param_1 + 0x10);
  if (0 < (int)uVar12) {
    uVar14 = uVar14 >> ((ulong)uVar12 & 0x3f);
    param_2 = param_2 + (long)((1 << (ulong)(uVar12 & 0x1f)) + -1) >> ((ulong)uVar12 & 0x3f);
  }
  FUN_ffffff8008683ba8(param_1 + 0x28);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  DataMemoryBarrier(2,2);
  uVar5 = *(uint *)(param_1 + 8);
  plVar15 = *(long **)(param_1 + 0x18);
  uVar11 = 0;
  uVar12 = uVar5;
  while (1 < (int)(uVar12 - uVar11)) {
    uVar2 = (int)(uVar11 + uVar12) / 2;
    uVar3 = uVar2;
    if (uVar14 <= ((ulong)plVar15[(int)uVar2] >> 9 & 0x3fffffffffffff)) {
      uVar3 = uVar11;
      uVar12 = uVar2;
    }
    uVar11 = uVar3;
  }
  if ((int)uVar11 < (int)uVar12) {
    uVar17 = plVar15[(int)uVar11];
    puVar9 = (ulong *)(plVar15 + (int)uVar11);
    uVar16 = uVar17 >> 9 & 0x3fffffffffffff;
    uVar10 = (uVar17 & 0x1ff) + 1 + uVar16;
    if (uVar16 < uVar14 && uVar14 < uVar10) {
      uVar12 = uVar11;
      if (uVar16 < param_2) {
        if (0x1ff < uVar5) {
          uVar13 = 0xffffffe4;
          goto LAB_ffffff8008263020;
        }
        uVar12 = uVar11 + 1;
        puVar9 = (ulong *)FUN_ffffff8008270480
                                    (plVar15 + (long)(int)uVar11 + 1,puVar9,
                                     (long)(int)((uVar5 - uVar11) * 8));
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        uVar4 = 0;
        if ((long)uVar17 < 0) {
          uVar4 = 0x8000000000000000;
        }
        plVar15[(int)uVar11] = uVar4 | (param_2 - 1) - uVar16 | uVar16 << 9;
      }
      uVar16 = 0;
      if ((long)uVar17 < 0) {
        uVar16 = 0x8000000000000000;
      }
      uVar11 = uVar12 - 1;
      *puVar9 = uVar16 | ~uVar14 + uVar10 | uVar14 << 9;
    }
    if (-1 < (int)uVar11) {
      lVar8 = (long)(int)uVar11;
      uVar16 = plVar15[lVar8];
      uVar10 = uVar16 >> 9 & 0x3fffffffffffff;
      bVar7 = (uVar16 & 0x1ff) + 1 + uVar10 <= param_2;
      if ((!bVar7 && uVar10 <= uVar14) && (bVar7 || uVar14 != uVar10)) {
        do {
          if (uVar10 < param_2) {
            uVar14 = 0;
            if ((long)uVar16 < 0) {
              uVar14 = 0x8000000000000000;
            }
            plVar15[lVar8] = uVar14 | (param_2 - 1) - uVar10 | uVar10 << 9;
            break;
          }
          uVar11 = uVar11 - 1;
          lVar8 = (long)(int)uVar11;
          if (uVar11 == 0xffffffff) break;
          uVar16 = plVar15[lVar8];
          uVar10 = uVar16 >> 9 & 0x3fffffffffffff;
        } while (param_2 < (uVar16 & 0x1ff) + 1 + uVar10 && uVar10 < uVar14);
      }
    }
    if ((int)(uVar12 - uVar11) < 2) {
      plVar15 = *(long **)(param_1 + 0x18);
      goto LAB_ffffff8008262fd4;
    }
    FUN_ffffff8008270480
              (plVar15 + (long)(int)uVar11 + 1,plVar15 + (int)uVar12,
               (long)(int)((*(int *)(param_1 + 8) - uVar12) * 8));
    plVar15 = *(long **)(param_1 + 0x18);
    iVar6 = *(int *)(param_1 + 0xc);
    *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - ((uVar12 - uVar11) + -1);
  }
  else {
LAB_ffffff8008262fd4:
    iVar6 = *(int *)(param_1 + 0xc);
  }
  if (iVar6 != 0) {
    if (*(int *)(param_1 + 8) < 1) {
LAB_ffffff8008263010:
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else if (*plVar15 < 0) {
      plVar1 = plVar15 + (*(int *)(param_1 + 8) - 1);
      do {
        if (plVar15 == plVar1) goto LAB_ffffff8008263010;
        plVar15 = plVar15 + 1;
      } while (*plVar15 < 0);
    }
  }
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x20) = 1;
LAB_ffffff8008263020:
  DataMemoryBarrier(2,2);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  FUN_ffffff8008684060(param_1 + 0x28);
  return uVar13;
}

