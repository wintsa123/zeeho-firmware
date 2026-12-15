// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800826fc00
// address: 0xffffff800826fc00
// body: available
// range: 0xffffff800826fc00-0xffffff800826fca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800826fc00(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  uVar8 = param_2[4];
  uVar9 = param_2[5];
  uVar10 = param_2[6];
  uVar11 = param_2[7];
  uVar12 = param_2[8];
  uVar13 = param_2[9];
  uVar14 = param_2[10];
  uVar15 = param_2[0xb];
  uVar16 = param_2[0xc];
  uVar17 = param_2[0xd];
  uVar18 = param_2[0xe];
  uVar19 = param_2[0xf];
  lVar20 = 0xf80;
  do {
    puVar3 = param_1;
    lVar2 = lVar20 + -0x80;
    *puVar3 = uVar4;
    puVar3[1] = uVar5;
    uVar4 = param_2[0x10];
    uVar5 = param_2[0x11];
    puVar3[2] = uVar6;
    puVar3[3] = uVar7;
    uVar6 = param_2[0x12];
    uVar7 = param_2[0x13];
    puVar3[4] = uVar8;
    puVar3[5] = uVar9;
    uVar8 = param_2[0x14];
    uVar9 = param_2[0x15];
    puVar3[6] = uVar10;
    puVar3[7] = uVar11;
    uVar10 = param_2[0x16];
    uVar11 = param_2[0x17];
    puVar3[8] = uVar12;
    puVar3[9] = uVar13;
    uVar12 = param_2[0x18];
    uVar13 = param_2[0x19];
    puVar3[10] = uVar14;
    puVar3[0xb] = uVar15;
    uVar14 = param_2[0x1a];
    uVar15 = param_2[0x1b];
    puVar3[0xc] = uVar16;
    puVar3[0xd] = uVar17;
    uVar16 = param_2[0x1c];
    uVar17 = param_2[0x1d];
    puVar3[0xe] = uVar18;
    puVar3[0xf] = uVar19;
    uVar18 = param_2[0x1e];
    uVar19 = param_2[0x1f];
    bVar1 = 0x7f < lVar20;
    param_1 = puVar3 + 0x10;
    lVar20 = lVar2;
    param_2 = param_2 + 0x10;
  } while (lVar2 != 0 && bVar1);
  puVar3[0x10] = uVar4;
  puVar3[0x11] = uVar5;
  puVar3[0x12] = uVar6;
  puVar3[0x13] = uVar7;
  puVar3[0x14] = uVar8;
  puVar3[0x15] = uVar9;
  puVar3[0x16] = uVar10;
  puVar3[0x17] = uVar11;
  puVar3[0x18] = uVar12;
  puVar3[0x19] = uVar13;
  puVar3[0x1a] = uVar14;
  puVar3[0x1b] = uVar15;
  puVar3[0x1c] = uVar16;
  puVar3[0x1d] = uVar17;
  puVar3[0x1e] = uVar18;
  puVar3[0x1f] = uVar19;
  return;
}

