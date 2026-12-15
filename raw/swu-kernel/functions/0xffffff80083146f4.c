// 功能：功能未能确认；检查 bVar3 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083146f4
// address: 0xffffff80083146f4
// body: available
// range: 0xffffff80083146f4-0xffffff800831484b inclusive
// range: 0xffffff8008314850-0xffffff80083148bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083146f4(long param_1,ulong param_2,ulong *param_3)

{
  bool bVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  uint local_4;
  
  FUN_ffffff8008014090();
  bVar3 = *(byte *)(param_1 + 0x22);
  uVar16 = *param_3;
  iVar4 = 1 << (ulong)(*(byte *)(param_1 + 0x21) & 0x1f);
  uVar9 = FUN_ffffff800830c918(param_1);
  uVar14 = iVar4 - 1;
  uVar13 = uVar9 & 4;
  if (((uint)uVar9 >> 2 & 1) != 0) {
    if (uVar14 < 2) {
      uVar9 = 0;
LAB_ffffff800831488c:
      return uVar9 * *param_3;
    }
    if (param_2 == uVar16) {
      uVar9 = uVar16;
LAB_ffffff8008314864:
      *param_3 = uVar16;
      return uVar9;
    }
    uVar13 = 1;
    local_4 = 0;
    uVar17 = uVar16 << 1;
    uVar10 = FUN_ffffff800830c800(param_1);
    uVar15 = 0xffffffffffffffff;
    uVar14 = 1;
    uVar11 = FUN_ffffff800830cbd8(uVar10,param_2 / 1);
    uVar12 = uVar11;
    if ((bVar3 & 2) == 0) goto LAB_ffffff80083147f8;
    do {
      lVar5 = param_2 - uVar12;
      lVar2 = -lVar5;
      if (-1 < lVar5) {
        lVar2 = lVar5;
      }
      lVar6 = param_2 - uVar15;
      lVar5 = -lVar6;
      if (-1 < lVar6) {
        lVar5 = lVar6;
      }
      bVar1 = lVar2 < lVar5;
      uVar9 = uVar17;
      while( true ) {
        bVar7 = uVar13 == (ulong)(iVar4 - 3) + 1;
        uVar17 = uVar16 + uVar9;
        uVar13 = uVar13 + 1;
        if (bVar1) {
          *param_3 = uVar11;
          uVar15 = uVar12;
          local_4 = uVar14;
        }
        if (bVar7) {
          uVar9 = (ulong)local_4;
          goto LAB_ffffff800831488c;
        }
        if (param_2 == uVar9) goto LAB_ffffff8008314864;
        uVar14 = (uint)uVar13;
        uVar10 = FUN_ffffff800830c800(param_1);
        uVar9 = 0;
        if (uVar13 != 0) {
          uVar9 = param_2 / uVar13;
        }
        uVar11 = FUN_ffffff800830cbd8(uVar10,uVar9);
        uVar12 = uVar11 * uVar13;
        if ((bVar3 & 2) != 0) break;
LAB_ffffff80083147f8:
        bVar1 = param_2 <= uVar12 && uVar12 < uVar15;
        uVar9 = uVar17;
      }
    } while( true );
  }
  uVar8 = 0;
  if (uVar16 != 0) {
    uVar8 = (uint)(param_2 / uVar16);
  }
  if (uVar8 == 0) {
    if ((*(byte *)(param_1 + 0x22) & 1) != 0) goto LAB_ffffff8008314824;
    uVar8 = 1;
  }
  if (uVar14 < uVar8) {
    uVar8 = uVar14;
  }
  uVar13 = (ulong)uVar8;
LAB_ffffff8008314824:
  return uVar13 * *param_3;
}

