// 功能：功能未能确认；可见将 1 写入 _DAT_ffffff8008aa3898 的操作。
// rea decompile_all
// name: FUN_ffffff800807af10
// address: 0xffffff800807af10
// body: available
// range: 0xffffff800807af10-0xffffff800807af9b inclusive
// range: 0xffffff800807afa0-0xffffff800807aff3 inclusive
// range: 0xffffff800807aff8-0xffffff800807b043 inclusive
// range: 0xffffff800807b048-0xffffff800807b05b inclusive
// range: 0xffffff800807b060-0xffffff800807b087 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800807af10(long param_1)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  if ((*(ushort *)(param_1 + 0x40) >> 3 & 1) == 0) {
    pcVar4 = &DAT_ffffff800879ae00;
  }
  else {
    pcVar4 = s_voltage_boot_ffffff80087d7228 + 8;
  }
  FUN_ffffff80080fcfec(&DAT_ffffff800878aab0,pcVar4,param_1,(long)*(short *)(param_1 + 0x42));
  FUN_ffffff8008071728(&DAT_ffffff80089d3098);
  lVar6 = _DAT_ffffff8008aa41c0;
  if (_DAT_ffffff8008aa3894 == 0) {
    _DAT_ffffff8008aa3898 = 1;
  }
  if (param_1 == _DAT_ffffff8008aa41c0) {
    lVar6 = *(long *)(param_1 + 0x50);
    uVar3 = (uint)*(short *)(param_1 + 0x40);
    _DAT_ffffff8008aa41c0 = lVar6;
    if ((uVar3 >> 6 & 1) != 0) {
LAB_ffffff800807b024:
      _DAT_ffffff8008aa3cb0 = _DAT_ffffff8008aa3cb0 + -1;
    }
    uVar2 = (ushort)uVar3;
    uVar8 = 0;
    if (lVar6 == 0) goto LAB_ffffff800807afd4;
    uVar7 = uVar3 & 0xffff;
  }
  else {
    if (_DAT_ffffff8008aa41c0 == 0) {
      *(ushort *)(param_1 + 0x40) = *(ushort *)(param_1 + 0x40) & 0xfffb;
      FUN_ffffff8008079870();
      FUN_ffffff8008334248();
      return 1;
    }
    lVar5 = *(long *)(_DAT_ffffff8008aa41c0 + 0x50);
    if (lVar5 != 0) {
      if (param_1 == lVar5) {
        lVar1 = param_1;
        lVar5 = _DAT_ffffff8008aa41c0;
LAB_ffffff800807b00c:
        uVar8 = 0;
        *(undefined8 *)(lVar5 + 0x50) = *(undefined8 *)(lVar1 + 0x50);
        uVar2 = *(ushort *)(param_1 + 0x40);
        uVar3 = (uint)(short)uVar2;
        uVar7 = (uint)uVar2;
        if ((uVar2 >> 6 & 1) != 0) goto LAB_ffffff800807b024;
        goto LAB_ffffff800807afc0;
      }
      while( true ) {
        lVar1 = *(long *)(lVar5 + 0x50);
        if (lVar1 == 0) break;
        if (param_1 == lVar1) goto LAB_ffffff800807b00c;
        lVar5 = lVar1;
      }
    }
    uVar2 = *(ushort *)(param_1 + 0x40);
    uVar8 = 1;
    uVar7 = (uint)uVar2;
  }
LAB_ffffff800807afc0:
  if ((uVar7 >> 1 & 1) != 0) {
    *(ushort *)(lVar6 + 0x40) = *(ushort *)(lVar6 + 0x40) | 2;
    uVar2 = *(ushort *)(param_1 + 0x40);
  }
LAB_ffffff800807afd4:
  *(ushort *)(param_1 + 0x40) = uVar2 & 0xfffb;
  FUN_ffffff8008079870();
  FUN_ffffff8008334248();
  return uVar8;
}

