// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff80081382a0
// address: 0xffffff80081382a0
// body: available
// range: 0xffffff80081382a0-0xffffff8008138373 inclusive
// range: 0xffffff8008138378-0xffffff80081383c3 inclusive
// range: 0xffffff80081383c8-0xffffff800813843b inclusive
// range: 0xffffff8008138440-0xffffff8008138447 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081382a0(long param_1)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar11 = sp_el0;
  uVar2 = *(ulong *)(param_1 + 8) + *(ulong *)(param_1 + 0x20);
  if ((*(ulong *)(param_1 + 8) <= uVar2) && (uVar2 <= *(ulong *)(param_1 + 0x18))) {
    uVar10 = *(ulong *)(param_1 + 0x10);
    uVar7 = *(ulong *)(param_1 + 0x18) - uVar2;
    if (uVar10 <= uVar7) {
      lVar11 = *(long *)(lVar11 + 0x358);
      if ((*(long *)(lVar11 + 8) != 0) &&
         (uVar3 = *(ulong *)(lVar11 + 8), uVar2 <= *(ulong *)(uVar3 + 0x18))) {
        do {
          uVar5 = *(ulong *)(uVar3 - 0x20);
          uVar8 = (uint)*(undefined8 *)(uVar3 + 0x30);
          puVar4 = (ulong *)(uVar3 - 0x20);
          while( true ) {
            uVar3 = uVar5;
            if (((uVar8 >> 8 & 1) != 0) && (uVar3 = uVar5 - DAT_ffffff80089e4d90, uVar5 < uVar3)) {
              uVar3 = 0;
            }
            if (((uVar3 < uVar2 + uVar10) || (uVar9 = puVar4[6], uVar9 == 0)) ||
               (*(ulong *)(uVar9 + 0x18) < uVar2)) break;
            uVar5 = *(ulong *)(uVar9 - 0x20);
            uVar8 = (uint)*(undefined8 *)(uVar9 + 0x30);
            puVar4 = (ulong *)(uVar9 - 0x20);
          }
          if (puVar4[3] == 0) {
            uVar5 = 0;
            goto LAB_ffffff800813838c;
          }
          uVar5 = *(ulong *)(puVar4[3] + 8);
          while( true ) {
            if (uVar7 < uVar5) {
              return -0xc;
            }
LAB_ffffff800813838c:
            if ((uVar2 + uVar10 <= uVar3 && uVar5 < uVar3) && (uVar2 <= uVar3 - uVar5))
            goto LAB_ffffff80081383f4;
            uVar3 = puVar4[5];
            if ((uVar3 != 0) && (uVar2 <= *(ulong *)(uVar3 + 0x18))) break;
            do {
              puVar1 = puVar4 + 4;
              uVar9 = puVar4[4] & 0xfffffffffffffffc;
              puVar4 = (ulong *)(uVar9 - 0x20);
              if (uVar9 == 0) goto LAB_ffffff80081383e8;
            } while (puVar1 != *(ulong **)(uVar9 + 0x10));
            uVar5 = *(ulong *)(*(long *)(uVar9 - 8) + 8);
            uVar6 = *puVar4;
            uVar3 = uVar6;
            if ((((uint)*(undefined8 *)(uVar9 + 0x30) >> 8 & 1) != 0) &&
               (uVar3 = uVar6 - DAT_ffffff80089e4d90, uVar6 < uVar3)) {
              uVar3 = 0;
            }
          }
        } while( true );
      }
LAB_ffffff80081383e8:
      uVar5 = *(ulong *)(lVar11 + 0x38);
      if (uVar5 <= uVar7) {
LAB_ffffff80081383f4:
        if (uVar5 < uVar10) {
          uVar5 = uVar10;
        }
        return uVar5 + (*(long *)(param_1 + 0x28) - uVar5 & *(ulong *)(param_1 + 0x20));
      }
    }
  }
  return -0xc;
}

