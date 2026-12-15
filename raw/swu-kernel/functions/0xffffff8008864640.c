// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008864640
// address: 0xffffff8008864640
// body: available
// range: 0xffffff8008864640-0xffffff80088647d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008864640(void)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long local_18;
  ulong uStack_10;
  long local_8;
  
  FUN_ffffff80088645e0();
  FUN_ffffff80081455b0(0,0xffffffffffffffff);
  local_8 = 0;
  FUN_ffffff80081443a0(&local_8,&local_18,&uStack_10);
  while (local_8 != -1) {
    FUN_ffffff8008889cbc(local_18,uStack_10);
    FUN_ffffff80081443a0(&local_8,&local_18,&uStack_10);
  }
  lVar7 = 0;
  local_8 = 0;
  FUN_ffffff8008144440
            (&local_8,0xffffffffffffffff,0,&DAT_ffffff80089e5158,&DAT_ffffff80089e5178,&local_18,
             &uStack_10,0);
  while (local_8 != -1) {
    uVar2 = uStack_10 >> 0xc;
    if (_DAT_ffffff8008ab1420 < uStack_10 >> 0xc) {
      uVar2 = _DAT_ffffff8008ab1420;
    }
    lVar3 = 0;
    uVar6 = local_18 + 0xfffU >> 0xc;
    if (uVar6 <= uVar2) {
      uVar4 = uVar6;
      while (uVar4 < uVar2) {
        uVar5 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
        uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
        uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
        uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
        if (10 < uVar5) {
          uVar5 = 10;
        }
        for (; uVar1 = (1L << (uVar5 & 0x3f)) + uVar4, uVar2 < uVar1;
            uVar5 = (ulong)((int)uVar5 - 1)) {
        }
        FUN_ffffff8008860618((uVar4 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000);
        uVar4 = uVar1;
      }
      lVar3 = uVar2 - uVar6;
    }
    lVar7 = lVar7 + lVar3;
    FUN_ffffff8008144440
              (&local_8,0xffffffff,0,&DAT_ffffff80089e5158,&DAT_ffffff80089e5178,&local_18,
               &uStack_10,0);
  }
  DAT_ffffff80089be7f8 = DAT_ffffff80089be7f8 + lVar7;
  return lVar7;
}

