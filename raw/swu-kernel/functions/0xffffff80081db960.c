// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 0x4c 处的操作。
// rea decompile_all
// name: FUN_ffffff80081db960
// address: 0xffffff80081db960
// body: available
// range: 0xffffff80081db960-0xffffff80081dba73 inclusive
// range: 0xffffff80081dba78-0xffffff80081dba93 inclusive
// range: 0xffffff80081dba98-0xffffff80081dbaa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081db960(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_1 + 200);
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x18) + 0x78) + 0x38);
  uVar5 = *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x18) + 0x18) + 0x78) + 0x38);
  FUN_ffffff8008681820(lVar3 + 0x20);
  if (*(char *)(lVar3 + 0x4d) != '\0') {
    uVar1 = 0xffffffffffffffe6;
    goto LAB_ffffff80081dba50;
  }
  *(undefined1 *)(lVar3 + 0x4c) = 1;
  if (*(int *)(lVar3 + 0x48) != 0) {
    uVar1 = (**(code **)(lVar4 + 0x38))(uVar5,0,0);
    if ((long)uVar1 < 1) goto LAB_ffffff80081dba50;
    if ((*(ulong *)(lVar4 + 0x30) != 0) && (*(ulong *)(lVar4 + 0x30) < uVar1)) {
      uVar1 = 0xffffffffffffffe5;
      goto LAB_ffffff80081dba50;
    }
    lVar2 = FUN_ffffff8008141790(uVar1);
    *(long *)(lVar3 + 0x50) = lVar2;
    if (lVar2 == 0) {
      uVar1 = 0xfffffffffffffff4;
      goto LAB_ffffff80081dba50;
    }
    *(int *)(lVar3 + 0x58) = (int)uVar1;
    uVar1 = (**(code **)(lVar4 + 0x38))(uVar5,lVar2,uVar1);
    if ((long)uVar1 < 0) {
      FUN_ffffff8008140e08(*(undefined8 *)(lVar3 + 0x50));
      *(undefined8 *)(lVar3 + 0x50) = 0;
      *(undefined4 *)(lVar3 + 0x58) = 0;
      goto LAB_ffffff80081dba50;
    }
    *(undefined4 *)(lVar3 + 0x48) = 0;
  }
  uVar1 = FUN_ffffff8008188440
                    (param_2,param_3,param_4,*(undefined8 *)(lVar3 + 0x50),
                     (long)*(int *)(lVar3 + 0x58));
LAB_ffffff80081dba50:
  FUN_ffffff8008681908(lVar3 + 0x20);
  return uVar1;
}

