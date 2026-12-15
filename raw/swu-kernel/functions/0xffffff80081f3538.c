// 功能：功能未能确认；函数体调用了 FUN_ffffff80081f3108。
// rea decompile_all
// name: FUN_ffffff80081f3538
// address: 0xffffff80081f3538
// body: available
// range: 0xffffff80081f3538-0xffffff80081f3687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081f3538(ushort *param_1,int param_2,int param_3,undefined1 *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ushort uVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  
  FUN_ffffff8008014090();
  puVar6 = param_4;
LAB_ffffff80081f357c:
  puVar5 = param_1;
  iVar2 = param_2;
  if (param_2 < 1 || param_5 < 1) {
LAB_ffffff80081f3610:
    return (long)puVar6 - (long)param_4;
  }
  do {
    uVar4 = *puVar5;
    uVar1 = (uint)uVar4;
    if ((param_3 != 1) && (param_3 == 2)) {
      uVar1 = (uint)CONCAT21(uVar4,(char)(uVar4 >> 8));
    }
    uVar3 = (ulong)(ushort)uVar1;
    if (uVar3 == 0) goto LAB_ffffff80081f3610;
    param_1 = puVar5 + 1;
    param_2 = iVar2 + -1;
    if (uVar3 < 0x80) {
      *puVar6 = (char)uVar1;
      param_5 = param_5 + -1;
      puVar6 = puVar6 + 1;
      goto LAB_ffffff80081f357c;
    }
    if ((uVar3 & 0xfffff800) == 0xd800) {
      if (((uVar1 & 0xffff) >> 10 & 1) == 0) {
        if (param_2 == 0) goto LAB_ffffff80081f3610;
        uVar4 = puVar5[1];
        if ((param_3 != 1) && (param_3 == 2)) {
          uVar4 = uVar4 >> 8 | uVar4 << 8;
        }
        if (((ulong)uVar4 & 0xfffffc00) == 0xdc00) {
          param_1 = puVar5 + 2;
          uVar3 = ((ulong)uVar4 & 0x3ff) + (uVar3 & 0x3ff) * 0x400 + 0x10000;
          param_2 = iVar2 + -2;
          goto LAB_ffffff80081f3660;
        }
      }
    }
    else {
LAB_ffffff80081f3660:
      iVar2 = FUN_ffffff80081f3108(uVar3,puVar6,param_5);
      if (iVar2 != -1) break;
    }
    puVar5 = param_1;
    iVar2 = param_2;
    if (param_2 < 1 || param_5 < 1) goto LAB_ffffff80081f3610;
  } while( true );
  puVar6 = puVar6 + iVar2;
  param_5 = param_5 - iVar2;
  goto LAB_ffffff80081f357c;
}

