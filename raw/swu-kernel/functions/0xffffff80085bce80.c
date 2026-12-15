// 功能：功能未能确认；可见将 0xff 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff80085bce80
// address: 0xffffff80085bce80
// body: available
// range: 0xffffff80085bce80-0xffffff80085bcfb3 inclusive
// range: 0xffffff80085bcfb8-0xffffff80085bd023 inclusive
// range: 0xffffff80085bd028-0xffffff80085bd02f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085bce80(int *param_1,int *param_2,long param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  
  FUN_ffffff8008014090();
  uVar2 = *(ushort *)(param_3 + 0x244);
  if (uVar2 == 7) {
    *(undefined1 *)param_2 = 0;
    return 0;
  }
  if (uVar2 < 8) {
    if ((uVar2 == 1) || (uVar2 == 6)) goto LAB_ffffff80085bcfc8;
  }
  else {
    if (uVar2 == 0x306) {
LAB_ffffff80085bcfc8:
      *(undefined1 *)param_2 = 0x33;
      *(undefined1 *)((long)param_2 + 1) = 0x33;
      *(int *)((long)param_2 + 2) = param_1[3];
      return 0;
    }
    if (uVar2 == 0x30a) {
      if ((*(char *)(param_3 + 0x35a) != '\0' || *(char *)(param_3 + 0x35b) != '\0') ||
          (*(char *)(param_3 + 0x358) != '\0' || *(char *)(param_3 + 0x359) != '\0')) {
        *param_2 = *(int *)(param_3 + 0x358);
        return 0;
      }
      if ((*param_1 == 0 && param_1[1] == 0) && param_1[2] == -0x10000) {
        *param_2 = param_1[3];
        return 0;
      }
      return 0xffffffea;
    }
    if (uVar2 == 0x20) {
      bVar1 = *(byte *)(param_3 + 0x35d);
      *(undefined1 *)param_2 = 0;
      *(undefined1 *)((long)param_2 + 1) = 0xff;
      *(byte *)((long)param_2 + 5) = bVar1 & 0xf | 0x10;
      *(undefined1 *)((long)param_2 + 2) = 0xff;
      *(undefined1 *)((long)param_2 + 3) = 0xff;
      *(undefined1 *)(param_2 + 1) = 0xff;
      *(undefined1 *)((long)param_2 + 6) = 0x60;
      *(undefined1 *)((long)param_2 + 7) = 0x1b;
      *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_3 + 0x360);
      *(undefined1 *)((long)param_2 + 9) = *(undefined1 *)(param_3 + 0x361);
      *(undefined8 *)((long)param_2 + 10) = *(undefined8 *)((long)param_1 + 6);
      *(undefined2 *)((long)param_2 + 0x12) = *(undefined2 *)((long)param_1 + 0xe);
      return 0;
    }
  }
  if (param_4 == 0) {
    return 0xffffffea;
  }
  FUN_ffffff8008270300(param_2,param_3 + 0x358,*(undefined1 *)(param_3 + 0x26f));
  return 0;
}

