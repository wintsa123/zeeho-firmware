// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff80082cb7d8。
// rea decompile_all
// name: FUN_ffffff80082e6534
// address: 0xffffff80082e6534
// body: available
// range: 0xffffff80082e6534-0xffffff80082e6537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80082e6534(undefined4 param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  char cStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x120);
  FUN_ffffff80082cb7d8(param_1,lVar2);
  uVar1 = FUN_ffffff80082cb4c0(param_1);
  FUN_ffffff80082e5b88(param_1);
  FUN_ffffff80082e5118(0x14);
  FUN_ffffff80082e5550(param_1,1);
  FUN_ffffff80082e5118(10);
  FUN_ffffff80082e5938(param_1,0xffffffb0,0);
  FUN_ffffff80082e5af8(param_1,0xffffffb3,4,8,0,0x22,0);
  FUN_ffffff80082e5938(param_1,0xffffffb4,0xc);
  FUN_ffffff80082e5998(param_1,0xffffffb6,0x3a,0xffffffd3);
  FUN_ffffff80082e55a0(param_1,0x51,uVar1);
  FUN_ffffff80082e55a0(param_1,0x53,0x2c);
  FUN_ffffff80082e55a0(param_1,0x3a,0x77);
  FUN_ffffff80082e56e0(param_1,0x2a,0,0,4,0xffffffaf);
  FUN_ffffff80082e56e0(param_1,0x2b,0,0,7,0x7f);
  FUN_ffffff80082e5550(param_1,0x11);
  FUN_ffffff80082e5118(0x78);
  FUN_ffffff80082e5550(param_1,0x29);
  FUN_ffffff80082e5af8(param_1,0xffffffb3,0x14,8,0,0x22,0);
  FUN_ffffff80082e5938(param_1,0xffffffd6,1);
  uStack_d = 0;
  cStack_c = (char)*(undefined4 *)(lVar2 + 0xb8) + -1;
  uStack_10 = 0x31;
  uStack_f = 0xf7;
  uStack_e = 0x80;
  uStack_a = 8;
  uStack_b = 0;
  uStack_9 = 0;
  uStack_8 = 0;
  FUN_ffffff80082e5888(param_1,0xffffffc2,&uStack_10,9);
  FUN_ffffff8008151e68(lVar2);
  return;
}

