// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008362d28
// address: 0xffffff8008362d28
// body: available
// range: 0xffffff8008362d28-0xffffff8008362dab inclusive
// range: 0xffffff8008362db0-0xffffff8008362e3b inclusive
// range: 0xffffff8008362e40-0xffffff8008362efb inclusive
// range: 0xffffff8008362f00-0xffffff8008362f2b inclusive
// range: 0xffffff8008362f30-0xffffff8008362f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff8008362d28
          (undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5,uint *param_6,
          uint *param_7)

{
  long lVar1;
  
  FUN_ffffff8008014090();
  switch(param_1) {
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
    *param_6 = param_2;
    *param_7 = param_3;
    return 0;
  case 0x24:
  case 0x25:
  case 0x26:
    if (param_2 < (uint)(param_4 << 3)) break;
    *param_6 = param_4 << 3;
    lVar1 = _DAT_ffffff8008acfd68;
    *(uint *)(_DAT_ffffff8008acfd68 + 0x830) = param_2 | param_4 << 0x13;
    *(uint *)(lVar1 + 0x834) = param_2 + 1 >> 1 | *param_6 << 0xf;
    goto LAB_ffffff8008362d80;
  default:
    if ((uint)(param_4 << 3) <= param_2) {
      *param_6 = param_4 << 3;
      lVar1 = _DAT_ffffff8008acfd68;
      param_2 = param_2 | param_4 << 0x13;
      *(uint *)(_DAT_ffffff8008acfd68 + 0x830) = param_2;
      *(uint *)(lVar1 + 0x834) = param_2;
      goto LAB_ffffff8008362d80;
    }
    break;
  case 0x28:
  case 0x29:
  case 0x2a:
    if (param_2 < (uint)(param_4 << 3)) {
      *param_6 = param_2;
    }
    else {
      *param_6 = param_4 << 3;
      lVar1 = _DAT_ffffff8008acfd68;
      *(uint *)(_DAT_ffffff8008acfd68 + 0x830) = param_2 | param_4 << 0x13;
      *(uint *)(lVar1 + 0x830) = param_2 + 1 >> 1 | *param_6 << 0xf;
    }
    if ((uint)(param_5 << 2) <= param_3) {
      *param_7 = param_5 << 2;
      lVar1 = _DAT_ffffff8008acfd68;
      *(uint *)(_DAT_ffffff8008acfd68 + 0x838) = param_3 | param_5 << 0x12;
      *(uint *)(lVar1 + 0x83c) = param_3 + 1 >> 1 | *param_7 << 0xf;
      return 0;
    }
    goto LAB_ffffff8008362d8c;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    if ((uint)(param_4 << 3) <= param_2) {
      *param_6 = param_4 << 3;
      lVar1 = _DAT_ffffff8008acfd68;
      *(uint *)(_DAT_ffffff8008acfd68 + 0x830) = param_2 | param_4 << 0x13;
      *(uint *)(lVar1 + 0x834) = param_2 + 3 >> 2 | *param_6 << 0xe;
      if (param_3 < (uint)(param_5 << 2)) goto LAB_ffffff8008362d8c;
      goto LAB_ffffff8008362e08;
    }
  }
  *param_6 = param_2;
LAB_ffffff8008362d80:
  if ((uint)(param_5 << 2) <= param_3) {
LAB_ffffff8008362e08:
    *param_7 = param_5 << 2;
    lVar1 = _DAT_ffffff8008acfd68;
    param_3 = param_3 | param_5 << 0x12;
    *(uint *)(_DAT_ffffff8008acfd68 + 0x838) = param_3;
    *(uint *)(lVar1 + 0x83c) = param_3;
    return 0;
  }
LAB_ffffff8008362d8c:
  *param_7 = param_3;
  return 0;
}

