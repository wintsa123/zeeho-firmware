// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0xae 处的操作。
// rea decompile_all
// name: FUN_ffffff800861fb40
// address: 0xffffff800861fb40
// body: available
// range: 0xffffff800861fb40-0xffffff800861fc0b inclusive
// range: 0xffffff800861fc10-0xffffff800861fc3b inclusive
// range: 0xffffff800861fc40-0xffffff800861fcc3 inclusive
// range: 0xffffff800861fcc8-0xffffff800861fd13 inclusive
// range: 0xffffff800861fd18-0xffffff800861fd23 inclusive
// range: 0xffffff800861fd28-0xffffff800861fd7b inclusive
// range: 0xffffff800861fd80-0xffffff800861fdbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800861fb40(long param_1,long param_2,byte param_3,byte param_4,byte param_5)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_2 + 0x308);
  local_4 = 0;
  lVar1 = lVar4 + 0x128;
  *(undefined8 *)(lVar4 + 0xae) = 0;
  *(undefined8 *)(lVar4 + 0xb6) = 0;
  FUN_ffffff800826f450(0,lVar1);
  if (((param_3 >> 2 & 1) == 0) || (4 < param_4 || 4 < param_5)) {
    *(undefined1 *)(lVar4 + 0x130) = 1;
LAB_ffffff800861fbac:
    if ((((uint)*(undefined8 *)(lVar4 + 0x128) >> 4 & 1) != 0) ||
       (*(char *)(param_1 + 0x5e) == '\x03')) {
      *(undefined1 *)(lVar4 + 0x130) = 0;
LAB_ffffff800861fc14:
      FUN_ffffff800826f480(0,lVar1);
      return 0;
    }
    if (((uint)*(undefined8 *)(lVar4 + 0x128) >> 5 & 1) != 0) {
      return 0xffffffea;
    }
    if (*(char *)(lVar4 + 0x130) != '\x01') goto LAB_ffffff800861fc40;
LAB_ffffff800861fbd8:
    uVar3 = FUN_ffffff800860bb40
                      (*(undefined8 *)(param_1 + 0x540),param_1 + 0x14,
                       *(undefined1 *)(param_1 + 0x35),*(undefined1 *)(param_1 + 0x1a),local_4,1);
  }
  else {
    if (((uint)*(undefined8 *)(lVar4 + 0x128) >> 5 & 1) == 0) {
      cVar2 = (&DAT_ffffff800870dc98)[(long)(int)(uint)param_4 + (ulong)param_5 * 5];
    }
    else {
      cVar2 = (&DAT_ffffff800870dc78)[(long)(int)(uint)param_4 + (ulong)param_5 * 5];
    }
    *(char *)(lVar4 + 0x130) = cVar2;
    if (cVar2 == '\x01') goto LAB_ffffff800861fbac;
    if (cVar2 == '\0') goto LAB_ffffff800861fc14;
    if (((uint)*(undefined8 *)(lVar4 + 0x128) >> 5 & 1) != 0) {
      return 0xffffffea;
    }
LAB_ffffff800861fc40:
    FUN_ffffff800826f480(2,lVar1);
    if (*(byte *)(param_1 + 0x5b) < 3) {
      *(undefined1 *)(param_1 + 0x5b) = 3;
    }
    cVar2 = *(char *)(lVar4 + 0x130);
    if (cVar2 == -1) {
      if (*(char *)(param_1 + 0x36) == '\0') {
        *(undefined1 *)(lVar4 + 0x130) = 3;
LAB_ffffff800861fc74:
        *(undefined8 *)(lVar4 + 0xae) = 0;
        *(undefined8 *)(lVar4 + 0xb6) = 0;
        FUN_ffffff80083592f0(&local_4,4);
        local_4 = local_4 % 1000000;
        *(uint *)(lVar4 + 0xae) = local_4;
        FUN_ffffff800826f480(0,lVar1);
        cVar2 = *(char *)(lVar4 + 0x130);
        goto LAB_ffffff800861fcd0;
      }
      *(undefined1 *)(lVar4 + 0x130) = 2;
    }
    else {
      if (cVar2 == '\x03') goto LAB_ffffff800861fc74;
LAB_ffffff800861fcd0:
      if (cVar2 != '\x02') {
        if (cVar2 != '\x01') {
          uVar3 = FUN_ffffff800860bd48
                            (*(undefined8 *)(param_1 + 0x540),param_1 + 0x14,
                             *(undefined1 *)(param_1 + 0x35),*(undefined1 *)(param_1 + 0x1a),local_4
                             ,0);
          return uVar3;
        }
        goto LAB_ffffff800861fbd8;
      }
    }
    uVar3 = FUN_ffffff800860bbe0
                      (*(undefined8 *)(param_1 + 0x540),param_1 + 0x14,
                       *(undefined1 *)(param_1 + 0x35),*(undefined1 *)(param_1 + 0x1a));
  }
  return uVar3;
}

