// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800885bea0
// address: 0xffffff800885bea0
// body: available
// range: 0xffffff800885bea0-0xffffff800885bfa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800885bea0(void)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint local_8;
  undefined1 auStack_4 [4];
  
  uVar3 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
  DAT_ffffff80089bd9e8 =
       1L << ((ulong)(0x40 - (int)LZCOUNT((uVar3 & 0xffffff) * 0x100 + -1)) & 0x3f);
  lVar4 = FUN_ffffff8008860a34
                    (s_futex_ffffff800878d280,0x80,DAT_ffffff80089bd9e8,0,
                     (ulong)(DAT_ffffff80089bd9e8 < 0x100) << 1,&local_8,0,DAT_ffffff80089bd9e8,
                     DAT_ffffff80089bd9e8);
  lVar6 = 1L << ((ulong)local_8 & 0x3f);
  DAT_ffffff80089bd9e0 = lVar4;
  DAT_ffffff80089bd9e8 = lVar6;
  iVar2 = FUN_ffffff80080a5340(auStack_4,0,0,0);
  if (iVar2 == -0xe) {
    DAT_ffffff80089bd9f0 = 1;
  }
  lVar4 = lVar4 + 8;
  lVar5 = 0;
  while (bVar1 = lVar5 != lVar6, lVar5 = lVar5 + 1, bVar1) {
    *(undefined4 *)(lVar4 + -8) = 0;
    *(long *)lVar4 = lVar4;
    *(undefined2 *)(lVar4 + -4) = 0;
    *(undefined2 *)(lVar4 + -2) = 0;
    *(long *)(lVar4 + 8) = lVar4;
    lVar4 = lVar4 + 0x80;
  }
  return 0;
}

