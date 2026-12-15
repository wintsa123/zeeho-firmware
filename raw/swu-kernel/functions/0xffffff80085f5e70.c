// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80085f5e70
// address: 0xffffff80085f5e70
// body: available
// range: 0xffffff80085f5e70-0xffffff80085f5fdb inclusive
// range: 0xffffff80085f5fe0-0xffffff80085f6003 inclusive
// range: 0xffffff80085f6008-0xffffff80085f604b inclusive
// range: 0xffffff80085f6050-0xffffff80085f6083 inclusive
// range: 0xffffff80085f6088-0xffffff80085f6097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80085f5e70(long param_1,byte param_2,byte param_3,char param_4)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 local_8;
  undefined1 local_6;
  
  FUN_ffffff8008014090();
  if (*(char *)(param_1 + 0x35) == -0x80) {
    uVar5 = FUN_ffffff8008621728(param_1,param_2);
    return uVar5;
  }
  if (param_2 == 0) {
    return 1;
  }
  if (param_2 == 1) {
    if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x540) + 0xf08) >> 0xf & 1) == 0) {
      return 1;
    }
    if (((uint)*(undefined8 *)(param_1 + 0xa0) >> 7 & 1) == 0) {
      return 1;
    }
    if (((uint)*(undefined8 *)(param_1 + 0xa0) >> 0xd & 1) != 0) {
      cVar3 = *(char *)(param_1 + 0x58);
LAB_ffffff80085f5ef0:
      if (cVar3 == '\x04' || cVar3 == '\a') {
        if ((byte)(param_2 - 1) < 2) goto LAB_ffffff80085f5fbc;
        if (cVar3 == '\0') goto LAB_ffffff80085f6060;
      }
      else if (cVar3 == '\0') {
        if ((byte)(param_2 - 1) < 2) goto LAB_ffffff80085f5fbc;
LAB_ffffff80085f6060:
        if (*(char *)(param_1 + 0x5c) == '\x10') goto LAB_ffffff80085f5fbc;
      }
    }
  }
  else if (((uint)*(undefined8 *)(param_1 + 0xa0) >> 0xd & 1) != 0) {
    cVar3 = *(char *)(param_1 + 0x58);
    if ((cVar3 == '\b' && param_2 == 4) || (param_2 == 3 && (cVar3 == '\b' || cVar3 == '\x05')))
    goto LAB_ffffff80085f5fbc;
    goto LAB_ffffff80085f5ef0;
  }
  if (((uint)*(undefined8 *)(param_1 + 0xa0) >> 2 & 1) != 0) {
    return 0;
  }
  if (param_4 != '\0') {
    FUN_ffffff800826f480(0x11,param_1 + 0xa0);
  }
  bVar2 = *(byte *)(param_1 + 0x5b);
  if (*(byte *)(param_1 + 0x5b) <= param_2) {
    bVar2 = param_2;
  }
  if (*(byte *)(param_1 + 0x5a) < bVar2) {
    *(byte *)(param_1 + 0x5b) = bVar2;
  }
  else if (((uint)*(undefined8 *)(param_1 + 0xa0) >> 0xd & 1) != 0) {
LAB_ffffff80085f5fbc:
    if (((uint)*(undefined8 *)(param_1 + 0xa0) >> 0xc & 1) != 0) {
      return 1;
    }
    iVar4 = FUN_ffffff800826f530(2,param_1 + 0xa0);
    if (iVar4 == 0) {
      local_8 = *(undefined2 *)(param_1 + 0x30);
      local_6 = 1;
      FUN_ffffff80085f5208(*(undefined8 *)(param_1 + 0x540),0x413,3,&local_8);
      return 0;
    }
    return 0;
  }
  lVar1 = param_1 + 0xa0;
  *(byte *)(param_1 + 0x59) = *(byte *)(param_1 + 0x59) & 1 | param_3;
  iVar4 = FUN_ffffff800826f530(0,lVar1);
  if (iVar4 == 0) {
    local_8 = *(undefined2 *)(param_1 + 0x30);
    FUN_ffffff80085f5208(*(undefined8 *)(param_1 + 0x540),0x411,2);
    if (((uint)*(undefined8 *)(param_1 + 0xa0) >> 0xc & 1) == 0) {
      FUN_ffffff800826f480(2,lVar1);
    }
    else {
      FUN_ffffff800826f480(1,lVar1);
    }
  }
  return 0;
}

