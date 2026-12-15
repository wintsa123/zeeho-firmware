// 功能：功能未能确认；函数体调用了 FUN_ffffff800826f480、FUN_ffffff800861e5e8。
// rea decompile_all
// name: FUN_ffffff800861e870
// address: 0xffffff800861e870
// body: available
// range: 0xffffff800861e870-0xffffff800861e983 inclusive
// range: 0xffffff800861e988-0xffffff800861e9d3 inclusive
// range: 0xffffff800861e9d8-0xffffff800861ea57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_ffffff800861e870(long *param_1,char param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  if (0x13 < *(byte *)((long)param_1 + 0x131)) {
    return 0;
  }
  plVar5 = (long *)*param_1;
  lVar6 = *plVar5;
  if (param_2 == '\x03') {
    if (((uint)param_1[0x25] >> 8 & 1) != 0) {
      FUN_ffffff800826f480(1,param_1 + 0x25);
      return 0;
    }
    FUN_ffffff800826f480(4,param_1 + 0xd);
    if (*(char *)(lVar6 + 0x37) != '\0') {
      FUN_ffffff800861e5e8(plVar5[0x23],4,0x10,(long)param_1 + 0x7e);
      return 0;
    }
LAB_ffffff800861e9a0:
    uVar2 = FUN_ffffff800861e6c0(param_1);
    return uVar2;
  }
  if (param_2 != '\x04') {
    if (*(char *)(lVar6 + 0x37) == '\0') {
      return 0;
    }
    FUN_ffffff800826f480(3,param_1 + 0xd);
    goto LAB_ffffff800861e9a0;
  }
  iVar3 = FUN_ffffff800861d600
                    (param_1[0x42],(long)param_1 + 0x192,(long)param_1 + 0x132,(long)param_1 + 0x8e,
                     *(uint *)(lVar6 + 0x60) >> (ulong)(*(byte *)((long)param_1 + 0x131) & 0x1f) & 1
                     | 0xffffff80,auStack_10);
  if (iVar3 != 0) {
    return 8;
  }
  lVar4 = FUN_ffffff8008234790((long)param_1 + 0x9e,auStack_10,0x10);
  if (lVar4 != 0) {
    return 4;
  }
  cVar1 = *(char *)((long)param_1 + 0x131) + '\x01';
  *(char *)((long)param_1 + 0x131) = cVar1;
  if (cVar1 == '\x14') {
    iVar3 = FUN_ffffff800861d690(param_1,(long)param_1 + 0x1f2,(long)param_1 + 0xae);
    if (iVar3 != 0) {
      return 8;
    }
    if (*(char *)(lVar6 + 0x37) != '\0') {
      if (*(char *)((long)param_1 + 0x131) != '\x14') goto LAB_ffffff800861ea10;
      FUN_ffffff800861e760(param_1);
      goto LAB_ffffff800861e964;
    }
  }
  else if (*(char *)(lVar6 + 0x37) != '\0') {
LAB_ffffff800861ea10:
    uVar2 = FUN_ffffff800861e870(param_1,0);
    return uVar2;
  }
  FUN_ffffff800861e5e8(plVar5[0x23],4,0x10,(long)param_1 + 0x7e);
  if (*(char *)((long)param_1 + 0x131) != '\x14') {
    FUN_ffffff800826f480(3,param_1 + 0xd);
    return 0;
  }
LAB_ffffff800861e964:
  FUN_ffffff800826f480(0xd,param_1 + 0xd);
  return 0;
}

