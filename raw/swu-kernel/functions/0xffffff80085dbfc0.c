// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff80085dbfc0
// address: 0xffffff80085dbfc0
// body: available
// range: 0xffffff80085dbfc0-0xffffff80085dc113 inclusive
// range: 0xffffff80085dc118-0xffffff80085dc153 inclusive
// range: 0xffffff80085dc158-0xffffff80085dc18f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085dbfc0(long param_1,undefined4 param_2)

{
  byte *pbVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  pbVar1 = *(byte **)(param_1 + 200);
  cVar3 = *(char *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2));
  lVar5 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
  cVar2 = *(char *)(lVar5 + 1);
  if (cVar3 != '\x05') {
    if (cVar3 == '\v') {
      if (cVar2 != '\0') {
        return 0;
      }
      lVar6 = (ulong)*(byte *)(lVar5 + 5) << 2;
      lVar5 = FUN_ffffff80085db310
                        (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498),
                         *(long *)(param_1 + 0x20),*(undefined4 *)(pbVar1 + 0x10),
                         *(undefined4 *)(pbVar1 + 0xc));
      if (lVar5 == 0) {
        return 0xfffffffe;
      }
      goto LAB_ffffff80085dc064;
    }
    if (cVar3 != '\x03') {
      return 0;
    }
    if (cVar2 == '\x05') {
      return 0;
    }
  }
  lVar5 = FUN_ffffff80085db310
                    (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498),*(long *)(param_1 + 0x20),
                     *(undefined4 *)(pbVar1 + 0x10),*(undefined4 *)(pbVar1 + 0xc));
  if (lVar5 == 0) {
    return 0xfffffffe;
  }
  if (cVar3 == '\x03' && cVar2 == '\x04') {
    FUN_ffffff800852a808
              (param_1,*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498),param_2,
               *(undefined4 *)(lVar5 + 0x60),0,pbVar1[9],0);
    return 0;
  }
  lVar6 = 0;
  if (cVar3 == '\x05') {
    FUN_ffffff800852b248
              (param_1,*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498),
               *(undefined4 *)(lVar5 + 0x60),0,pbVar1[9],0);
    return 0;
  }
LAB_ffffff80085dc064:
  if ((((*(long *)(*(long *)(param_1 + 0x20) + 0x2f0) != 0) &&
       (iVar4 = FUN_ffffff80085c6b68(param_1,(*pbVar1 & 0xf) << 2,cVar3,lVar6), iVar4 == 0)) ||
      (*(int *)(lVar5 + 0x80) == 0)) || (*(char *)(lVar5 + 0x78) == '\0' && cVar3 == '\v')) {
    return 0;
  }
  if ((DAT_ffffff80089b6a80 + -0x1d4c) - *(long *)(lVar5 + 0x28) < 0) {
    *(int *)(lVar5 + 0x30) = *(int *)(lVar5 + 0x30) + 1;
  }
  else {
    *(undefined4 *)(lVar5 + 0x30) = 1;
  }
  *(long *)(lVar5 + 0x28) = DAT_ffffff80089b6a80;
  return 0;
}

