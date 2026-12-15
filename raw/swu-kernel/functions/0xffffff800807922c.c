// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c10、FUN_ffffff8008684008。
// rea decompile_all
// name: FUN_ffffff800807922c
// address: 0xffffff800807922c
// body: available
// range: 0xffffff800807922c-0xffffff80080792a3 inclusive
// range: 0xffffff80080792a8-0xffffff800807948b inclusive
// range: 0xffffff8008079490-0xffffff80080794f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff800807922c(long param_1,undefined1 param_2,long param_3,ulong param_4,long *param_5)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  byte bVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar3 = 0;
    lVar12 = 0;
    goto LAB_ffffff800807927c;
  }
  uVar3 = FUN_ffffff8008683c10(&DAT_ffffff8008aa3888);
  uVar11 = _DAT_ffffff8008aa3870;
  uVar9 = _DAT_ffffff8008aa3860;
  uVar4 = *(ulong *)(param_1 + 0x28);
  if (uVar4 < _DAT_ffffff8008aa3860) {
    bVar1 = *(ulong *)(param_1 + 0x30) <= _DAT_ffffff8008aa3860;
    *(ulong *)(param_1 + 0x28) = _DAT_ffffff8008aa3860;
    *(uint *)(param_1 + 0x20) = uVar11;
    if (bVar1) goto LAB_ffffff80080794a8;
  }
  else {
    if (*(ulong *)(param_1 + 0x30) <= uVar4) {
LAB_ffffff80080794a8:
      lVar12 = 0;
      FUN_ffffff8008684008(&DAT_ffffff8008aa3888,uVar3);
      uVar3 = 0;
      goto LAB_ffffff800807927c;
    }
    uVar11 = *(uint *)(param_1 + 0x20);
    uVar9 = uVar4;
  }
  uVar4 = 0;
  bVar8 = 0;
  do {
    lVar12 = DAT_ffffff80089d3040 + (ulong)uVar11;
    uVar9 = uVar9 + 1;
    if (*(short *)(lVar12 + 8) == 0) {
      lVar12 = DAT_ffffff80089d3040;
    }
    lVar5 = FUN_ffffff8008078d20(lVar12,bVar8,1,0,0);
    uVar4 = uVar4 + lVar5;
    uVar10 = (uint)*(ushort *)(DAT_ffffff80089d3040 + (ulong)uVar11 + 8);
    uVar11 = uVar11 + uVar10;
    if (uVar10 == 0) {
      uVar11 = (uint)*(ushort *)(DAT_ffffff80089d3040 + 8);
    }
    uVar6 = *(ulong *)(param_1 + 0x30);
    bVar8 = *(byte *)(lVar12 + 0xf) & 0x1f;
  } while (uVar9 < uVar6);
  uVar11 = *(uint *)(param_1 + 0x20);
  uVar9 = *(ulong *)(param_1 + 0x28);
  if (param_4 < uVar4) {
    if (uVar9 < uVar6) {
      bVar8 = 0;
      do {
        lVar12 = DAT_ffffff80089d3040 + (ulong)uVar11;
        uVar9 = uVar9 + 1;
        if (*(short *)(lVar12 + 8) == 0) {
          lVar12 = DAT_ffffff80089d3040;
        }
        lVar5 = FUN_ffffff8008078d20(lVar12,bVar8,1,0,0);
        uVar4 = uVar4 - lVar5;
        uVar10 = (uint)*(ushort *)(DAT_ffffff80089d3040 + (ulong)uVar11 + 8);
        uVar11 = uVar11 + uVar10;
        if (uVar10 == 0) {
          uVar11 = (uint)*(ushort *)(DAT_ffffff80089d3040 + 8);
        }
        uVar6 = *(ulong *)(param_1 + 0x30);
        bVar8 = *(byte *)(lVar12 + 0xf) & 0x1f;
        if (uVar4 <= param_4) goto LAB_ffffff80080793e4;
      } while (uVar9 < uVar6);
    }
    *(uint *)(param_1 + 0x24) = uVar11;
    *(ulong *)(param_1 + 0x30) = uVar9;
    lVar12 = 0;
    FUN_ffffff8008684008(&DAT_ffffff8008aa3888,uVar3);
    uVar3 = 1;
  }
  else {
    bVar8 = 0;
LAB_ffffff80080793e4:
    lVar12 = 0;
    if (uVar9 < uVar6) {
      uVar4 = uVar9;
      uVar10 = uVar11;
      do {
        lVar5 = DAT_ffffff80089d3040 + (ulong)uVar10;
        uVar4 = uVar4 + 1;
        if (*(short *)(lVar5 + 8) == 0) {
          lVar5 = DAT_ffffff80089d3040;
        }
        lVar7 = FUN_ffffff8008078d20(lVar5,bVar8,param_2,param_3 + lVar12,param_4 - lVar12);
        lVar12 = lVar12 + lVar7;
        uVar2 = (uint)*(ushort *)(DAT_ffffff80089d3040 + (ulong)uVar10 + 8);
        uVar10 = uVar10 + uVar2;
        if (uVar2 == 0) {
          uVar10 = (uint)*(ushort *)(DAT_ffffff80089d3040 + 8);
        }
        bVar8 = *(byte *)(lVar5 + 0xf) & 0x1f;
      } while (uVar4 < *(ulong *)(param_1 + 0x30));
    }
    *(uint *)(param_1 + 0x24) = uVar11;
    *(ulong *)(param_1 + 0x30) = uVar9;
    FUN_ffffff8008684008(&DAT_ffffff8008aa3888,uVar3);
    uVar3 = 1;
  }
LAB_ffffff800807927c:
  if (param_5 != (long *)0x0) {
    *param_5 = lVar12;
  }
  return uVar3;
}

