// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x5c 处的操作。
// rea decompile_all
// name: FUN_ffffff80084bbf68
// address: 0xffffff80084bbf68
// body: available
// range: 0xffffff80084bbf68-0xffffff80084bc653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084bbf68(long param_1)

{
  char cVar1;
  long lVar2;
  
  FUN_ffffff8008014090();
  lVar2 = *(long *)(*(long *)(param_1 + 0x68) + 0xa0);
  *(undefined4 *)(lVar2 + 0x5c) = 0;
  *(undefined4 *)(lVar2 + 0x60) = 0;
  *(undefined4 *)(lVar2 + 100) = 0;
  *(undefined4 *)(lVar2 + 0x68) = 0;
  FUN_ffffff8008395630(*(undefined8 *)(lVar2 + 8),0xf0,0);
  FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0,0x40000,0x40000,0,0,0);
  FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0x30,0xe000000,0xe000000,0,0,0);
  FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0x310,0x1f,*(undefined4 *)(lVar2 + 0x40),0,0,0);
  FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0,0x3f000,*(int *)(lVar2 + 0x44) << 0xc,0,0,0);
  FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0x310,0x1000,0x1000,0,0,0);
  FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0x310,0x400,0x400,0,0,0);
  if (*(int *)(lVar2 + 0x3c) == 0) {
    FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0x310,0x200,0x200,0,0,0);
    FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0x310,0x100,0,0,0,0);
    FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0x31c,0x70,0,0,0,0);
    FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0x31c,1,0,0,0,0);
    cVar1 = *(char *)(lVar2 + 0x58);
  }
  else {
    FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0x310,0x200,0,0,0,0);
    FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0x310,0x100,0x100,0,0,0);
    FUN_ffffff8008395490(*(undefined8 *)(lVar2 + 8),0x31c,0x70,0x10,0,0,0);
    cVar1 = *(char *)(lVar2 + 0x58);
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)(lVar2 + 0x5a);
  }
  else {
    FUN_ffffff80084b5cd0(param_1,0x20c,0xb);
    FUN_ffffff80084b5cd0(param_1,0x210,0x77bf);
    FUN_ffffff80084b5cd0(param_1,0x214,0xb);
    FUN_ffffff80084b5cd0(param_1,0x218,0x77bf);
    FUN_ffffff80084b5cd0(param_1,0x21c,0xff);
    FUN_ffffff80084b5cd0(param_1,0x220,0xe1f8);
    FUN_ffffff80084b5cd0(param_1,0x224,0xff);
    FUN_ffffff80084b5cd0(param_1,0x228,0xe1f8);
    FUN_ffffff80084b5cd0(param_1,0x20c,1);
    FUN_ffffff80084b5cd0(param_1,0x210,0x2baf);
    FUN_ffffff80084b5cd0(param_1,0x214,1);
    FUN_ffffff80084b5cd0(param_1,0x218,0x2baf);
    FUN_ffffff80084b5cd0(param_1,0x28c,2);
    FUN_ffffff80084b5cd0(param_1,0x290,0x5600);
    FUN_ffffff80084b5cd0(param_1,0x294,0);
    FUN_ffffff80084b5cd0(param_1,0x298,0xf04);
    FUN_ffffff80084b5cd0(param_1,0x264,0xfbd8);
    FUN_ffffff80084b5cd0(param_1,0x268,0xfba7);
    FUN_ffffff80084b5cd0(param_1,0x24c,0xf95b);
    FUN_ffffff80084b5cd0(param_1,0x250,0x2c3f);
    FUN_ffffff80084b5cd0(param_1,0x27c,0xf45f);
    FUN_ffffff80084b5cd0(param_1,0x280,0x8d6e);
    FUN_ffffff80084b5cd0(param_1,0x254,0x1a9);
    FUN_ffffff80084b5cd0(param_1,600,0x34f0);
    FUN_ffffff80084b5cd0(param_1,0x23c,0x6a4);
    FUN_ffffff80084b5cd0(param_1,0x240,0xd3c0);
    FUN_ffffff80084b5cd0(param_1,0x26c,0xba0);
    FUN_ffffff80084b5cd0(param_1,0x270,0x7291);
    FUN_ffffff80084b5cd0(param_1,0x25c,5);
    FUN_ffffff80084b5cd0(param_1,0x260,0x1eb8);
    FUN_ffffff80084b5cd0(param_1,0x244,0x80);
    FUN_ffffff80084b5cd0(param_1,0x248,0);
    FUN_ffffff80084b5cd0(param_1,0x284,0x100);
    FUN_ffffff80084b5cd0(param_1,0x288,0);
    FUN_ffffff80084b5cd0(param_1,0x274,0);
    FUN_ffffff80084b5cd0(param_1,0x278,0xf45f);
    cVar1 = *(char *)(lVar2 + 0x5a);
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)(lVar2 + 0x59);
  }
  else {
    FUN_ffffff80084b5cd0(param_1,0x200,0xff);
    FUN_ffffff80084b5cd0(param_1,0x204,0xfac1);
    cVar1 = *(char *)(lVar2 + 0x59);
  }
  if (cVar1 != '\0') {
    FUN_ffffff80084b5cd0(param_1,0x10c,0xb);
    FUN_ffffff80084b5cd0(param_1,0x110,0x77bf);
    FUN_ffffff80084b5cd0(param_1,0x114,0xb);
    FUN_ffffff80084b5cd0(param_1,0x118,0x77bf);
    FUN_ffffff80084b5cd0(param_1,0x11c,0xff);
    FUN_ffffff80084b5cd0(param_1,0x120,0xe1f8);
    FUN_ffffff80084b5cd0(param_1,0x124,0xff);
    FUN_ffffff80084b5cd0(param_1,0x128,0xe1f8);
    FUN_ffffff80084b5cd0(param_1,0x10c,1);
    FUN_ffffff80084b5cd0(param_1,0x110,0x2baf);
    FUN_ffffff80084b5cd0(param_1,0x114,1);
    FUN_ffffff80084b5cd0(param_1,0x118,0x2baf);
    FUN_ffffff80084b5cd0(param_1,0x18c,2);
    FUN_ffffff80084b5cd0(param_1,400,0x5600);
    FUN_ffffff80084b5cd0(param_1,0x194,0);
    FUN_ffffff80084b5cd0(param_1,0x198,0xf04);
    FUN_ffffff80084b5cd0(param_1,0x164,0xfbd8);
    FUN_ffffff80084b5cd0(param_1,0x168,0xfba7);
    FUN_ffffff80084b5cd0(param_1,0x14c,0xf95b);
    FUN_ffffff80084b5cd0(param_1,0x150,0x2c3f);
    FUN_ffffff80084b5cd0(param_1,0x17c,0xf45f);
    FUN_ffffff80084b5cd0(param_1,0x180,0x8d6e);
    FUN_ffffff80084b5cd0(param_1,0x154,0x1a9);
    FUN_ffffff80084b5cd0(param_1,0x158,0x34f0);
    FUN_ffffff80084b5cd0(param_1,0x13c,0x6a4);
    FUN_ffffff80084b5cd0(param_1,0x140,0xd3c0);
    FUN_ffffff80084b5cd0(param_1,0x16c,0xba0);
    FUN_ffffff80084b5cd0(param_1,0x170,0x7291);
    FUN_ffffff80084b5cd0(param_1,0x15c,5);
    FUN_ffffff80084b5cd0(param_1,0x160,0x1eb8);
    FUN_ffffff80084b5cd0(param_1,0x144,0x80);
    FUN_ffffff80084b5cd0(param_1,0x148,0);
    FUN_ffffff80084b5cd0(param_1,0x184,0x100);
    FUN_ffffff80084b5cd0(param_1,0x188,0);
    FUN_ffffff80084b5cd0(param_1,0x174,0);
    FUN_ffffff80084b5cd0(param_1,0x178,0xf45f);
  }
  if (*(char *)(lVar2 + 0x5b) != '\0') {
    FUN_ffffff80084b5cd0(param_1,0x100,0xff);
    FUN_ffffff80084b5cd0(param_1,0x104,0xfac1);
  }
  return;
}

