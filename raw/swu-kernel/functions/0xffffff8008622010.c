// 功能：功能未能确认；可见对 SUB168 的调用。
// rea decompile_all
// name: FUN_ffffff8008622010
// address: 0xffffff8008622010
// body: available
// range: 0xffffff8008622010-0xffffff8008622073 inclusive
// range: 0xffffff8008622078-0xffffff800862213b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008622010(ulong *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  
  iVar7 = 0;
  iVar6 = 0;
  FUN_ffffff8008014090();
  uVar9 = 0;
  uVar11 = 0;
  puVar8 = param_1;
  do {
    if (iVar7 - iVar6 < iVar6) goto LAB_ffffff8008622100;
    uVar12 = 0;
    iVar10 = iVar7 - iVar6;
    do {
      auVar13 = FUN_ffffff8008621e90
                          (*(undefined8 *)(param_2 + (long)iVar6 * 8),
                           *(undefined8 *)(param_2 + (long)iVar10 * 8));
      auVar13._0_8_ = auVar13._0_8_;
      iVar1 = iVar6 + 1;
      iVar2 = iVar10 + -1;
      if (iVar6 < iVar10) {
        uVar12 = uVar12 - SUB168(auVar13 >> 0x3f,8);
        auVar13._8_8_ = SUB168(auVar13 >> 0x3f,0);
        auVar13._0_8_ = auVar13._0_8_ << 1;
      }
      uVar5 = auVar13._8_8_;
      uVar3 = auVar13._0_8_ + uVar9;
      uVar4 = uVar5;
      if (uVar3 < uVar9) {
        uVar4 = uVar5 + 1;
      }
      uVar11 = uVar11 + uVar4;
      if (uVar11 < uVar5) {
        uVar12 = uVar12 + 1;
      }
    } while ((iVar1 <= iVar7) && (uVar9 = uVar3, iVar6 = iVar1, iVar10 = iVar2, iVar1 <= iVar2));
    *puVar8 = uVar3;
    uVar9 = uVar11;
    uVar11 = uVar12;
    iVar6 = iVar7;
    while( true ) {
      iVar7 = iVar6 + 1;
      if (iVar7 == 7) {
        param_1[7] = uVar9;
        return;
      }
      iVar6 = iVar6 + -2;
      if (iVar7 < 4) {
        iVar6 = 0;
      }
      puVar8 = puVar8 + 1;
      if (iVar6 <= iVar7) break;
LAB_ffffff8008622100:
      *puVar8 = uVar9;
      uVar9 = uVar11;
      uVar11 = 0;
      iVar6 = iVar7;
    }
  } while( true );
}

