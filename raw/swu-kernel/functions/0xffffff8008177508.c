// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff8008177508
// address: 0xffffff8008177508
// body: available
// range: 0xffffff8008177508-0xffffff80081775cb inclusive
// range: 0xffffff80081775d0-0xffffff8008177603 inclusive
// range: 0xffffff8008177608-0xffffff800817768b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff8008177508(uint *param_1,uint *param_2)

{
  ulong *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong *puVar5;
  uint uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  
  FUN_ffffff8008014090();
  lVar3 = DAT_ffffff80089be950;
  uVar2 = *param_2;
  uVar6 = 0x20 - DAT_ffffff80089be948;
  FUN_ffffff8008086b80();
  for (puVar8 = (ulong *)(*(ulong *)(lVar3 + (ulong)(uVar2 >> (ulong)(uVar6 & 0x1f)) * 8) &
                         0xfffffffffffffffe); puVar8 != (ulong *)0x0; puVar8 = (ulong *)*puVar8) {
    while (puVar9 = puVar8 + -1, uVar2 == (uint)puVar8[3]) {
      puVar1 = puVar8 + 10;
      FUN_ffffff8008683b40(puVar1);
      if (((uint *)puVar8[2] == param_1) && (puVar8[1] != 0)) {
        if ((*param_1 >> 1 & 1) == 0) {
          uVar6 = *(uint *)((long)puVar8 + 0x1c);
          if (uVar6 == param_2[1]) {
            puVar5 = *(ulong **)(param_2 + 2);
            while( true ) {
              uVar7 = *(ulong *)((long)puVar5 + (puVar8[4] - (long)*(ulong **)(param_2 + 2)));
              if (uVar6 < 8) break;
              if (uVar7 != *puVar5) goto LAB_ffffff8008177598;
              uVar6 = uVar6 - 8;
              puVar5 = puVar5 + 1;
              if (uVar6 == 0) goto LAB_ffffff8008177648;
            }
            if (((uVar7 ^ *puVar5) & (-1L << ((ulong)(uVar6 << 3) & 0x3f) ^ 0xffffffffffffffffU)) ==
                0) goto LAB_ffffff8008177648;
          }
        }
        else {
          iVar4 = (**(code **)(*(long *)(param_1 + 0x18) + 0x18))
                            (puVar9,*(undefined4 *)((long)puVar8 + 0x1c),puVar8[4],param_2);
          if (iVar4 == 0) {
LAB_ffffff8008177648:
            *(int *)((long)puVar8 + 0x54) = *(int *)((long)puVar8 + 0x54) + 1;
            FUN_ffffff8008683fb8(puVar1);
            goto LAB_ffffff80081775ac;
          }
        }
      }
LAB_ffffff8008177598:
      FUN_ffffff8008683fb8(puVar1);
      puVar8 = (ulong *)*puVar8;
      if (puVar8 == (ulong *)0x0) goto LAB_ffffff80081775a8;
    }
  }
LAB_ffffff80081775a8:
  puVar9 = (ulong *)0x0;
LAB_ffffff80081775ac:
  FUN_ffffff8008086d88();
  return puVar9;
}

