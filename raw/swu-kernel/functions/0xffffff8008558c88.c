// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008558c88
// address: 0xffffff8008558c88
// body: available
// range: 0xffffff8008558c88-0xffffff8008558d83 inclusive
// range: 0xffffff8008558d88-0xffffff8008558dcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008558c88(long param_1,short param_2,undefined8 *param_3,char param_4,uint param_5)

{
  undefined8 uVar1;
  byte bVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_1 + 0x118);
  if (lVar3 == 0) {
    return;
  }
  FUN_ffffff8008086b80();
  lVar3 = FUN_ffffff8008557a88(param_1,lVar3,1);
  if (lVar3 == 0) goto LAB_ffffff8008558d68;
  FUN_ffffff8008683ea0(0xffffff8008ad881c);
  _DAT_ffffff8008ad8818 = _DAT_ffffff8008ad8818 + 1;
  DataMemoryBarrier(2,2);
  if (param_2 != 0) {
    *(short *)(lVar3 + 0x60) = param_2;
  }
  if ((param_3 == (undefined8 *)0x0) || (*(char *)(param_3 + 2) < '\x01')) {
    bVar2 = *(byte *)(lVar3 + 99);
    if (((param_5 & 0xffff) <= (bVar2 >> 2 & 3)) ||
       (('\0' < *(char *)(lVar3 + 0x80) || (*(char *)(lVar3 + 0x81) != '\0'))))
    goto LAB_ffffff8008558d2c;
    *(byte *)(lVar3 + 99) = bVar2 & 0xf0 | bVar2 & 3 | (byte)((param_5 & 3) << 2);
    if (param_4 != '\0') goto LAB_ffffff8008558d30;
LAB_ffffff8008558dbc:
    *(ushort *)(lVar3 + 0x62) = *(ushort *)(lVar3 + 0x62) & 0xfc00;
  }
  else {
    uVar1 = param_3[1];
    *(undefined8 *)(lVar3 + 0x70) = *param_3;
    *(undefined8 *)(lVar3 + 0x78) = uVar1;
    *(undefined4 *)(lVar3 + 0x80) = *(undefined4 *)(param_3 + 2);
LAB_ffffff8008558d2c:
    if (param_4 == '\0') goto LAB_ffffff8008558dbc;
LAB_ffffff8008558d30:
    uVar1 = DAT_ffffff80089b6a80;
    *(ushort *)(lVar3 + 0x62) =
         *(ushort *)(lVar3 + 0x62) & 0xfc00 | *(ushort *)(lVar3 + 0x62) + 1 & 0x3ff;
    *(undefined8 *)(lVar3 + 0x68) = uVar1;
  }
  DataMemoryBarrier(2,2);
  _DAT_ffffff8008ad8818 = _DAT_ffffff8008ad8818 + 1;
  FUN_ffffff80086842b0(0xffffff8008ad881c);
LAB_ffffff8008558d68:
  FUN_ffffff8008086d88();
  return;
}

