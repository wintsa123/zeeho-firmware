// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff8008157278
// address: 0xffffff8008157278
// body: available
// range: 0xffffff8008157278-0xffffff8008157407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008157278(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined *puVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  puVar7 = *(undefined8 **)(param_1 + 8);
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = &DAT_ffffff80089be820;
  }
  lVar10 = sp_el0;
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087925b8,lVar10 + 0x5c8,*(undefined4 *)(param_1 + 0x18),param_1 + 0x18,1,
             puVar7,*(undefined4 *)(param_1 + 0x1c),
             (long)*(short *)(*(long *)(lVar10 + 0x610) + 0x392));
  FUN_ffffff8008271810();
  if (*(long *)(param_1 + 0x10) == 0) {
    FUN_ffffff8008278450(1);
  }
  if (DAT_ffffff80089dd120 != 0) {
    puVar9 = &DAT_ffffff80089c4f80;
    FUN_ffffff80080fcfec(&DAT_ffffff8008792618);
    FUN_ffffff8008086b80();
    while( true ) {
      lVar10 = *(long *)(puVar9 + 0x308);
      puVar9 = (undefined *)(lVar10 + -0x308);
      if (puVar9 == &DAT_ffffff80089c4f80) break;
      if (((*(int *)(lVar10 + 0x104) != 1) && ((*(uint *)(lVar10 + -0x2dc) >> 0x15 & 1) == 0)) &&
         (lVar10 = FUN_ffffff8008103bf0(puVar9), lVar10 != 0)) {
        uVar1 = *(undefined4 *)(lVar10 + 0x408);
        FUN_ffffff8008086b80();
        uVar2 = *(undefined4 *)(*(long *)(lVar10 + 0x5b8) + 4);
        FUN_ffffff8008086d88();
        lVar3 = *(long *)(lVar10 + 0x358);
        lVar6 = *(long *)(lVar3 + 0x2a0);
        lVar4 = *(long *)(lVar3 + 0x2a8);
        lVar8 = *(long *)(lVar3 + 0x2b8);
        if (lVar6 < 0) {
          lVar6 = 0;
        }
        if (lVar4 < 0) {
          lVar4 = 0;
        }
        if (lVar8 < 0) {
          lVar8 = 0;
        }
        lVar5 = *(long *)(lVar3 + 0x2b0);
        if (lVar5 < 0) {
          lVar5 = 0;
        }
        FUN_ffffff80080fcfec
                  (&DAT_ffffff8008792670,uVar1,uVar2,*(undefined4 *)(lVar10 + 0x40c),
                   *(undefined8 *)(lVar3 + 0xb0),lVar6 + lVar4 + lVar8,*(undefined8 *)(lVar3 + 0x50)
                   ,*(undefined8 *)(lVar3 + 0x58),lVar5,
                   (int)*(short *)(*(long *)(lVar10 + 0x610) + 0x392),lVar10 + 0x5c8);
        FUN_ffffff8008683fb8(lVar10 + 0x680);
      }
    }
    FUN_ffffff8008086d88();
  }
  return;
}

