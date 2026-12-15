// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80082b8840
// address: 0xffffff80082b8840
// body: available
// range: 0xffffff80082b8840-0xffffff80082b88f3 inclusive
// range: 0xffffff80082b88f8-0xffffff80082b8903 inclusive
// range: 0xffffff80082b8908-0xffffff80082b89ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082b8840(uint *param_1,uint *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  uVar2 = *param_1;
  uVar3 = *param_2;
  if (uVar2 < uVar3) {
    uVar10 = (ulong)(uVar3 - uVar2);
    uVar12 = 0;
  }
  else {
    uVar12 = (ulong)(uVar2 - uVar3);
    uVar10 = 0;
  }
  if ((uint)uVar10 < param_1[1]) {
    if ((uint)uVar12 < param_2[1]) {
      uVar11 = (ulong)(param_1[1] - (uint)uVar10);
      uVar9 = (ulong)(param_2[1] - (uint)uVar12);
      if (uVar11 < uVar9) {
        uVar9 = uVar11;
      }
      lVar8 = uVar12 * 2;
      lVar7 = sp_el0;
      uVar12 = *(long *)(param_2 + 2) + lVar8;
      uVar9 = uVar9 * 2;
      bVar5 = CARRY8(uVar12,uVar9);
      uVar11 = uVar12 + uVar9;
      uVar1 = 0;
      if (!bVar5 || uVar11 == 0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar5) {
        uVar11 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar11,~uVar1) && !CARRY8(uVar11 + ~uVar1,(ulong)bVar5) ||
          uVar11 == uVar1 + !bVar5) {
        lVar4 = uVar10 * 2;
        lVar6 = FUN_ffffff800826fd00(uVar12,*(long *)(param_1 + 2) + lVar4,uVar9);
        if (lVar6 == 0) {
          uVar10 = *(long *)(param_2 + 4) + lVar8;
          bVar5 = CARRY8(uVar10,uVar9);
          uVar12 = uVar10 + uVar9;
          uVar11 = 0;
          if (!bVar5 || uVar12 == 0) {
            uVar11 = *(ulong *)(lVar7 + 8);
          }
          if (bVar5) {
            uVar12 = 0xffffffffffffffff;
          }
          if ((!CARRY8(uVar12,~uVar11) && !CARRY8(uVar12 + ~uVar11,(ulong)bVar5) ||
               uVar12 == uVar11 + !bVar5) &&
             (lVar6 = FUN_ffffff800826fd00(uVar10,*(long *)(param_1 + 4) + lVar4,uVar9), lVar6 == 0)
             ) {
            uVar10 = *(long *)(param_2 + 6) + lVar8;
            bVar5 = CARRY8(uVar10,uVar9);
            uVar12 = uVar10 + uVar9;
            uVar11 = 0;
            if (!bVar5 || uVar12 == 0) {
              uVar11 = *(ulong *)(lVar7 + 8);
            }
            if (bVar5) {
              uVar12 = 0xffffffffffffffff;
            }
            if ((!CARRY8(uVar12,~uVar11) && !CARRY8(uVar12 + ~uVar11,(ulong)bVar5) ||
                 uVar12 == uVar11 + !bVar5) &&
               (lVar7 = FUN_ffffff800826fd00(uVar10,*(long *)(param_1 + 6) + lVar4,uVar9),
               lVar7 == 0)) {
              if ((*(long *)(param_1 + 8) == 0) || (*(long *)(param_2 + 8) == 0)) {
                return 0;
              }
              uVar10 = *(long *)(param_2 + 8) + lVar8;
              lVar8 = sp_el0;
              bVar5 = CARRY8(uVar10,uVar9);
              uVar12 = uVar10 + uVar9;
              uVar11 = 0;
              if (!bVar5 || uVar12 == 0) {
                uVar11 = *(ulong *)(lVar8 + 8);
              }
              if (bVar5) {
                uVar12 = 0xffffffffffffffff;
              }
              if ((!CARRY8(uVar12,~uVar11) && !CARRY8(uVar12 + ~uVar11,(ulong)bVar5) ||
                   uVar12 == uVar11 + !bVar5) &&
                 (lVar8 = FUN_ffffff800826fd00(uVar10,*(long *)(param_1 + 8) + lVar4,uVar9),
                 lVar8 == 0)) {
                return 0;
              }
            }
          }
        }
      }
      return 0xfffffff2;
    }
  }
  return 0xffffffea;
}

