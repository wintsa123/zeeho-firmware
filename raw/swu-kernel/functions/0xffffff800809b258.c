// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800809b258
// address: 0xffffff800809b258
// body: available
// range: 0xffffff800809b258-0xffffff800809b33b inclusive
// range: 0xffffff800809b340-0xffffff800809b3c3 inclusive
// range: 0xffffff800809b3c8-0xffffff800809b40f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800809b258(void)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long local_20;
  long local_18;
  undefined1 local_10 [16];
  
  FUN_ffffff8008014090();
  puVar4 = _DAT_ffffff8008aac588;
  DAT_ffffff8008aac868 = '\0';
  FUN_ffffff800809b220(&local_20);
  FUN_ffffff80080a1550();
  FUN_ffffff800809d430();
  uVar5 = FUN_ffffff8008683c10(0xffffff8008aac768);
  _DAT_ffffff8008aac580 = _DAT_ffffff8008aac580 + 1;
  DataMemoryBarrier(2,2);
  uVar6 = (*(code *)*_DAT_ffffff8008aac588)(_DAT_ffffff8008aac588);
  if ((((uint)puVar4[0xc] >> 7 & 1) == 0) || (uVar6 <= _DAT_ffffff8008aac598)) {
    if ((local_20 < _DAT_ffffff8008aac870) ||
       ((local_20 <= _DAT_ffffff8008aac870 && ((int)local_18 - (int)_DAT_ffffff8008aac878 < 1)))) {
      if (DAT_ffffff8008aac868 == '\0') goto LAB_ffffff800809b368;
    }
    else {
      FUN_ffffff800808f1a0
                (local_10,local_20 - _DAT_ffffff8008aac870,local_18 - _DAT_ffffff8008aac878);
      DAT_ffffff8008aac868 = '\x01';
    }
  }
  else {
    uVar1 = (ulong)*(uint *)(puVar4 + 2);
    lVar7 = 0;
    uVar8 = uVar6 - _DAT_ffffff8008aac598 & _DAT_ffffff8008aac590;
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = 0xffffffffffffffff / uVar1;
    }
    if (uVar2 < uVar8) {
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar8 / uVar2;
      }
      uVar8 = uVar8 - uVar3 * uVar2;
      lVar7 = (uVar1 * uVar2 >> ((ulong)*(uint *)((long)puVar4 + 0x14) & 0x3f)) * uVar3;
    }
    local_10 = FUN_ffffff800808f7c0
                         ((uVar8 * uVar1 >> ((ulong)*(uint *)((long)puVar4 + 0x14) & 0x3f)) + lVar7)
    ;
    DAT_ffffff8008aac868 = '\x01';
  }
  FUN_ffffff800809ad70(local_10);
LAB_ffffff800809b368:
  DAT_ffffff80089bd9bc = 0;
  _DAT_ffffff8008aac668 = 0;
  _DAT_ffffff8008aac598 = uVar6;
  _DAT_ffffff8008aac5c8 = uVar6;
  FUN_ffffff800809a320(&DAT_ffffff8008aac588,6);
  DataMemoryBarrier(2,2);
  _DAT_ffffff8008aac580 = _DAT_ffffff8008aac580 + 1;
  FUN_ffffff8008684008(0xffffff8008aac768,uVar5);
  FUN_ffffff80080a2108();
  FUN_ffffff8008094608();
  return;
}

