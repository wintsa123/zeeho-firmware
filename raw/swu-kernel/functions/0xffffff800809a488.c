// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800809a488
// address: 0xffffff800809a488
// body: available
// range: 0xffffff800809a488-0xffffff800809a6cb inclusive
// range: 0xffffff800809a6d0-0xffffff800809a723 inclusive
// range: 0xffffff800809a728-0xffffff800809a72f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800809a488(code *param_1,undefined8 param_2,ulong *param_3,long param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  bool bVar11;
  int iVar12;
  ulong uVar13;
  uint local_24;
  ulong local_10;
  undefined8 *local_8;
  
  iVar12 = 0;
  FUN_ffffff8008014090();
  do {
    while (uVar4 = _DAT_ffffff8008aac580, (_DAT_ffffff8008aac580 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    uVar5 = (*param_1)(param_4,&local_10,param_2);
    uVar13 = local_10;
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (_DAT_ffffff8008aac588 != local_8) {
      return 0xffffffed;
    }
    uVar6 = (*(code *)*_DAT_ffffff8008aac588)(_DAT_ffffff8008aac588);
    bVar11 = false;
    if (uVar13 <= _DAT_ffffff8008aac598 || uVar6 <= uVar13) {
      if (_DAT_ffffff8008aac598 <= uVar13 || _DAT_ffffff8008aac598 <= uVar6) {
        bVar11 = true;
        local_24 = (uint)DAT_ffffff8008aac628;
        uVar13 = _DAT_ffffff8008aac598;
        iVar12 = _DAT_ffffff8008aac624;
      }
    }
    DataMemoryBarrier(2,1);
  } while (_DAT_ffffff8008aac580 != uVar4);
  lVar1 = (_DAT_ffffff8008aac5d8 +
           (local_10 - _DAT_ffffff8008aac5c8 & _DAT_ffffff8008aac5c0) * (ulong)_DAT_ffffff8008aac5d0
          >> ((ulong)_DAT_ffffff8008aac5d4 & 0x3f)) + _DAT_ffffff8008aac5e0;
  *(ulong *)(param_4 + 8) =
       _DAT_ffffff8008aac5b0 + _DAT_ffffff8008aac608 +
       (_DAT_ffffff8008aac5a8 +
        (local_10 - _DAT_ffffff8008aac598 & _DAT_ffffff8008aac590) * (ulong)_DAT_ffffff8008aac5a0 >>
       ((ulong)_DAT_ffffff8008aac5a4 & 0x3f));
  *(long *)(param_4 + 0x10) = lVar1;
  if (!bVar11) {
    return 0;
  }
  if ((param_3 == (ulong *)0x0) ||
     (((uVar6 = *param_3, local_10 <= uVar6 || uVar13 <= local_10 &&
       (uVar6 <= local_10 || uVar6 <= uVar13)) || (*(byte *)((long)param_3 + 0x1c) != local_24)))) {
    return 0xffffffea;
  }
  uVar6 = uVar13 - uVar6;
  uVar13 = uVar13 - local_10;
  if (uVar6 != 0 && uVar13 != 0) {
    uVar7 = lVar1 - param_3[2];
    uVar2 = uVar6 - uVar13;
    if (uVar13 <= uVar6 >> 1) {
      uVar2 = uVar13;
    }
    uVar8 = param_3[3];
    uVar5 = FUN_ffffff800809a050(uVar2,uVar6);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (iVar12 == (int)uVar8) {
      uVar8 = *(long *)(param_4 + 8) - param_3[1];
      uVar5 = FUN_ffffff800809a050(uVar2,uVar6);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    else {
      uVar10 = (ulong)_DAT_ffffff8008aac5d0;
      uVar8 = (uVar7 & 0xffffffff) * (ulong)_DAT_ffffff8008aac5a0;
      uVar9 = (uVar8 >> 0x20) + (ulong)_DAT_ffffff8008aac5a0 * (uVar7 >> 0x20);
      uVar2 = 0;
      if (uVar10 != 0) {
        uVar2 = uVar9 / uVar10;
      }
      uVar3 = 0;
      if (uVar10 != 0) {
        uVar3 = (uVar8 & 0xffffffff | uVar9 - uVar2 * uVar10 << 0x20) / uVar10;
      }
      uVar8 = uVar3 & 0xffffffff | uVar2 << 0x20;
    }
    if (uVar6 >> 1 < uVar13) {
      *(ulong *)(param_4 + 0x10) = param_3[2] + uVar7;
      *(ulong *)(param_4 + 8) = param_3[1] + uVar8;
      return 0;
    }
    *(ulong *)(param_4 + 8) = *(long *)(param_4 + 8) - uVar8;
    *(ulong *)(param_4 + 0x10) = *(long *)(param_4 + 0x10) - uVar7;
  }
  return 0;
}

