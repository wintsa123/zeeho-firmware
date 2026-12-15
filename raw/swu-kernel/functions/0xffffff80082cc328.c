// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082cc328
// address: 0xffffff80082cc328
// body: available
// range: 0xffffff80082cc328-0xffffff80082cc493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082cc328(long param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  uint *puVar13;
  long lVar14;
  uint local_328 [202];
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082cc178();
  }
  else {
    lVar14 = *(long *)(param_1 + 0xd0);
    if (lVar14 != 0) {
      puVar13 = (uint *)(lVar14 + 0x1738);
      uVar12 = 0;
      iVar7 = 1;
      uVar10 = 0;
      do {
        uVar2 = *puVar13;
        uVar9 = (uint)uVar10;
        if (uVar2 == 0) {
          uVar11 = uVar10;
          if (iVar7 != 1) goto joined_r0xffffff80082cc378;
          uVar11 = (ulong)(uVar9 + 1);
          local_328[uVar10 * 2] = 0;
          local_328[uVar10 * 2 + 1] = 0;
        }
        else {
          local_328[uVar10 * 2] = uVar12 / 100;
          local_328[uVar10 * 2 + 1] = uVar2;
          uVar9 = uVar9 + 1;
          uVar11 = (ulong)uVar9;
joined_r0xffffff80082cc378:
          if (iVar7 == 0x65) {
            puVar13 = local_328;
            puVar1 = puVar13 + (ulong)(uVar9 - 1) * 2;
            for (; puVar1 != puVar13; puVar13 = puVar13 + 2) {
              uVar12 = *puVar13;
              uVar2 = puVar13[2];
              uVar5 = uVar2 - uVar12;
              if (uVar5 != 0) {
                uVar3 = puVar13[1];
                uVar8 = 0;
                uVar4 = puVar13[3];
                do {
                  uVar6 = 0;
                  if (uVar5 != 0) {
                    uVar6 = uVar8 / uVar5;
                  }
                  uVar10 = (ulong)uVar12;
                  uVar12 = uVar12 + 1;
                  uVar8 = uVar8 + (uVar4 - uVar3);
                  *(uint *)(lVar14 + uVar10 * 4 + 0x678) = uVar6 + uVar3;
                } while (uVar2 != uVar12);
              }
            }
            *(uint *)(lVar14 + 0xa74) = local_328[(ulong)(uVar9 - 1) * 2 + 1];
            return 0;
          }
        }
        puVar13 = puVar13 + 1;
        iVar7 = iVar7 + 1;
        uVar12 = uVar12 + 0xff;
        uVar10 = uVar11;
      } while( true );
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_bright_curve_init_ffffff80086cbf90,0x533);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}

