// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff80083297d0
// address: 0xffffff80083297d0
// body: available
// range: 0xffffff80083297d0-0xffffff80083298e3 inclusive
// range: 0xffffff80083298e8-0xffffff8008329963 inclusive
// range: 0xffffff8008329968-0xffffff80083299c3 inclusive
// range: 0xffffff80083299c8-0xffffff80083299eb inclusive
// range: 0xffffff80083299f0-0xffffff8008329a0b inclusive
// range: 0xffffff8008329a10-0xffffff8008329a2b inclusive
// range: 0xffffff8008329a30-0xffffff8008329a8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80083297d0(long param_1,long param_2,char param_3,char param_4)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  int local_4;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b2630);
    return -0x16;
  }
  if (param_1 == 0) {
    pcVar5 = (char *)0x0;
  }
  else {
    pcVar5 = *(char **)(param_1 + 0x50);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = *(char **)(param_1 + 0x10);
    }
  }
  if ((DAT_ffffff8008acd130 == '\0') && (_DAT_ffffff8008ad4b80 == 0)) {
    local_4 = -0x205;
    lVar3 = FUN_ffffff8008328518(param_1,param_2,&local_4);
  }
  else {
    local_4 = -0x13;
    lVar3 = FUN_ffffff8008328518(param_1,param_2,&local_4);
  }
  lVar4 = -0x205;
  if (lVar3 == 0) {
    lVar4 = (long)local_4;
    if (local_4 != 0 && local_4 != -0x13) {
      return lVar4;
    }
    if (pcVar5 == (char *)0x0) {
      pcVar5 = s_deviceless_ffffff80087b2200;
    }
    if ((DAT_ffffff8008acd130 != '\0') || (_DAT_ffffff8008ad4b80 != 0)) {
      if (param_4 != '\0') {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b2650,pcVar5,param_2);
        lVar3 = _DAT_ffffff8008acd140;
        FUN_ffffff8008370450(_DAT_ffffff8008acd140 + 0x98);
        goto LAB_ffffff8008329840;
      }
      if (param_3 == '\0') {
        return lVar4;
      }
    }
    FUN_ffffff8008371700(param_1,s_dummy_supplies_not_allowed_ffffff80087b2688);
  }
  else {
LAB_ffffff8008329840:
    if (*(int *)(lVar3 + 8) != 0) {
      FUN_ffffff80083704c8(lVar3 + 0x98);
      return -1;
    }
    if ((param_3 == '\0') || (*(int *)(lVar3 + 0x10) == 0)) {
      local_4 = FUN_ffffff80083295e0(lVar3);
      if (local_4 < 0) {
        lVar4 = (long)local_4;
        FUN_ffffff80083704c8(lVar3 + 0x98);
        return lVar4;
      }
      cVar1 = FUN_ffffff80080abf30(*(undefined8 *)(lVar3 + 0x90));
      if (cVar1 == '\0') {
        FUN_ffffff80083704c8(lVar3 + 0x98);
        return lVar4;
      }
      lVar4 = FUN_ffffff8008326c48(lVar3,param_1,param_2);
      if (lVar4 == 0) {
        FUN_ffffff80083704c8(lVar3 + 0x98);
        FUN_ffffff80080ac0f8(*(undefined8 *)(lVar3 + 0x90));
        lVar4 = -0xc;
      }
      else {
        *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1;
        if (param_3 != '\0') {
          *(undefined4 *)(lVar3 + 8) = 1;
          if (*(long *)(lVar3 + 0x3e0) == 0) {
            uVar2 = FUN_ffffff8008326bf8(lVar3);
          }
          else {
            uVar2 = *(byte *)(lVar3 + 1000) & 1;
          }
          if ((int)uVar2 < 1) {
            *(undefined4 *)(lVar3 + 0xc) = 0;
          }
          else {
            *(undefined4 *)(lVar3 + 0xc) = 1;
          }
        }
      }
    }
    else {
      FUN_ffffff80083704c8(lVar3 + 0x98);
      lVar4 = -0x10;
    }
  }
  return lVar4;
}

