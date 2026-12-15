// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008078ee0
// address: 0xffffff8008078ee0
// body: available
// range: 0xffffff8008078ee0-0xffffff80080791b3 inclusive
// range: 0xffffff80080791b8-0xffffff80080791f3 inclusive
// range: 0xffffff80080791f8-0xffffff800807922b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008078ee0(long param_1,int param_2,char param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  byte bVar11;
  byte bVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  
  FUN_ffffff8008014090();
  lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24000c0,0x400);
  if (lVar10 == 0) {
    iVar9 = -0xc;
  }
  else {
    FUN_ffffff8008683ba8(&DAT_ffffff8008aa3888);
    if (param_1 == 0) {
      iVar9 = 0;
    }
    else if (_DAT_ffffff8008aa3878 < _DAT_ffffff8008aa3868) {
      bVar11 = 0;
      iVar9 = 0;
      uVar14 = _DAT_ffffff8008aa3878;
      uVar15 = _DAT_ffffff8008aa3880;
      do {
        lVar2 = DAT_ffffff80089d3040 + (ulong)uVar15;
        uVar14 = uVar14 + 1;
        if (*(short *)(lVar2 + 8) == 0) {
          lVar2 = DAT_ffffff80089d3040;
        }
        iVar7 = FUN_ffffff8008078d20(lVar2,bVar11,1,0,0);
        iVar9 = iVar9 + iVar7;
        bVar11 = *(byte *)(lVar2 + 0xf) & 0x1f;
        uVar8 = (uint)*(ushort *)(DAT_ffffff80089d3040 + (ulong)uVar15 + 8);
        uVar15 = uVar15 + uVar8;
        if (uVar8 == 0) {
          uVar15 = (uint)*(ushort *)(DAT_ffffff80089d3040 + 8);
        }
      } while (uVar14 < _DAT_ffffff8008aa3868);
      bVar11 = 0;
      uVar14 = _DAT_ffffff8008aa3878;
      uVar15 = _DAT_ffffff8008aa3880;
      if ((param_2 < iVar9) && (_DAT_ffffff8008aa3878 < _DAT_ffffff8008aa3868)) {
        do {
          lVar2 = DAT_ffffff80089d3040 + (ulong)uVar15;
          uVar14 = uVar14 + 1;
          if (*(short *)(lVar2 + 8) == 0) {
            lVar2 = DAT_ffffff80089d3040;
          }
          iVar7 = FUN_ffffff8008078d20(lVar2,bVar11,1,0,0);
          iVar9 = iVar9 - iVar7;
          bVar11 = *(byte *)(lVar2 + 0xf) & 0x1f;
          uVar8 = (uint)*(ushort *)(DAT_ffffff80089d3040 + (ulong)uVar15 + 8);
          uVar15 = uVar15 + uVar8;
          if (uVar8 == 0) {
            uVar15 = (uint)*(ushort *)(DAT_ffffff80089d3040 + 8);
          }
          if (iVar9 <= param_2) break;
        } while (uVar14 < _DAT_ffffff8008aa3868);
      }
      uVar5 = _DAT_ffffff8008aa3868;
      iVar7 = 0;
      while( true ) {
        bVar12 = bVar11;
        iVar9 = iVar7;
        if (!(-1 < iVar7 && uVar14 < uVar5)) break;
        while( true ) {
          uVar14 = uVar14 + 1;
          lVar2 = DAT_ffffff80089d3040 + (ulong)uVar15;
          if (*(short *)(lVar2 + 8) == 0) {
            lVar2 = DAT_ffffff80089d3040;
          }
          iVar9 = FUN_ffffff8008078d20(lVar2,bVar12,1,lVar10,0x400);
          if (iVar9 < 0) goto joined_r0xffffff8008079210;
          uVar8 = (uint)*(ushort *)(DAT_ffffff80089d3040 + (ulong)uVar15 + 8);
          uVar15 = uVar15 + uVar8;
          if (uVar8 == 0) {
            uVar15 = (uint)*(ushort *)(DAT_ffffff80089d3040 + 8);
          }
          bVar12 = *(byte *)(lVar2 + 0xf);
          FUN_ffffff8008684060(&DAT_ffffff8008aa3888);
          lVar2 = sp_el0;
          bVar12 = bVar12 & 0x1f;
          uVar13 = (ulong)iVar9;
          uVar1 = param_1 + iVar7;
          bVar6 = CARRY8(uVar1,uVar13);
          uVar3 = uVar1 + uVar13;
          uVar4 = 0;
          if (!bVar6 || uVar3 == 0) {
            uVar4 = *(ulong *)(lVar2 + 8);
          }
          if (bVar6) {
            uVar3 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar3,~uVar4) && !CARRY8(uVar3 + ~uVar4,(ulong)bVar6) ||
              uVar3 == uVar4 + !bVar6) {
            uVar13 = FUN_ffffff800826fd00(uVar1,lVar10);
          }
          iVar7 = iVar7 + iVar9;
          if (uVar13 != 0) {
            iVar7 = -0xe;
          }
          FUN_ffffff8008683ba8(&DAT_ffffff8008aa3888);
          bVar11 = 0;
          if (uVar14 < _DAT_ffffff8008aa3860) break;
          iVar9 = iVar7;
          if (iVar7 < 0 || uVar5 <= uVar14) goto joined_r0xffffff8008079210;
        }
        uVar14 = _DAT_ffffff8008aa3860;
        uVar15 = _DAT_ffffff8008aa3870;
      }
    }
    else {
      iVar9 = 0;
    }
joined_r0xffffff8008079210:
    if (param_3 != '\0') {
      _DAT_ffffff8008aa3878 = _DAT_ffffff8008aa3868;
      _DAT_ffffff8008aa3880 = _DAT_ffffff8008aa3874;
    }
    FUN_ffffff8008684060(&DAT_ffffff8008aa3888);
    FUN_ffffff8008151e68(lVar10);
  }
  return iVar9;
}

