// 功能：功能未能确认；可见将 8 写入 lVar4 偏移 0x98 处的操作。
// rea decompile_all
// name: FUN_ffffff800817a030
// address: 0xffffff800817a030
// body: available
// range: 0xffffff800817a030-0xffffff800817a1a3 inclusive
// range: 0xffffff800817a1a8-0xffffff800817a253 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800817a030
               (long param_1,long param_2,undefined8 param_3,code *param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  lVar2 = DAT_ffffff80089be980;
  uVar6 = param_1 * param_2 ^ param_2 + 0x61c8864680b583ebU >> 7;
  uVar6 = (uVar6 ^ (uVar6 ^ 0x61c8864680b583eb) >> ((ulong)DAT_ffffff80089be978 & 0x3f)) &
          (ulong)DAT_ffffff80089be988;
  lVar1 = DAT_ffffff80089be980 + uVar6 * 8;
  while( true ) {
    while( true ) {
      FUN_ffffff8008683b40(&DAT_ffffff80089b8680);
      lVar4 = FUN_ffffff8008178e58(param_1,lVar1,param_3,param_5);
      FUN_ffffff8008683fb8(&DAT_ffffff80089b8680);
      if (lVar4 == 0) break;
      if (((uint)*(undefined8 *)(lVar4 + 0x98) >> 3 & 1) == 0) {
        lVar5 = *(long *)(lVar4 + 0xe0);
      }
      else {
        FUN_ffffff80086802c8(lVar4 + 0x98,3,FUN_ffffff8008680588,2);
        lVar5 = *(long *)(lVar4 + 0xe0);
      }
      if (lVar5 != 0) {
        return lVar4;
      }
      FUN_ffffff8008179be0(lVar4);
    }
    lVar4 = FUN_ffffff8008178c10(param_1);
    if (lVar4 == 0) {
      return 0;
    }
    FUN_ffffff8008683b40(&DAT_ffffff80089b8680);
    lVar5 = FUN_ffffff8008178e58(param_1,lVar1,param_3,param_5);
    if (lVar5 == 0) break;
    FUN_ffffff8008683fb8(&DAT_ffffff80089b8680);
    FUN_ffffff8008179700(lVar4);
    if (((uint)*(undefined8 *)(lVar5 + 0x98) >> 3 & 1) != 0) {
      FUN_ffffff80086802c8(lVar5 + 0x98,3,FUN_ffffff8008680588,2);
    }
    if (*(long *)(lVar5 + 0xe0) != 0) {
      return lVar5;
    }
    FUN_ffffff8008179be0(lVar5);
  }
  iVar3 = (*param_4)(lVar4,param_5);
  if (iVar3 != 0) {
    FUN_ffffff8008683fb8(&DAT_ffffff80089b8680);
    FUN_ffffff8008179700(lVar4);
    return 0;
  }
  FUN_ffffff8008683b40(lVar4 + 0x80);
  *(undefined8 *)(lVar4 + 0x98) = 8;
  lVar5 = *(long *)(lVar2 + uVar6 * 8);
  *(long *)(lVar4 + 0xd8) = lVar5;
  if (lVar5 != 0) {
    *(long *)(lVar5 + 8) = lVar4 + 0xd8;
  }
  *(long *)(lVar2 + uVar6 * 8) = lVar4 + 0xd8;
  *(long *)(lVar4 + 0xe0) = lVar1;
  FUN_ffffff8008683fb8(lVar4 + 0x80);
  FUN_ffffff8008177e78(lVar4);
  FUN_ffffff8008683fb8(&DAT_ffffff80089b8680);
  return lVar4;
}

