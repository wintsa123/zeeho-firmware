// 功能：功能未能确认；根据 *(short *)(param_2 + 0x38) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80081ce778
// address: 0xffffff80081ce778
// body: available
// range: 0xffffff80081ce778-0xffffff80081ce87b inclusive
// range: 0xffffff80081ce880-0xffffff80081ce8ab inclusive
// range: 0xffffff80081ce8b0-0xffffff80081ce94b inclusive
// range: 0xffffff80081ce950-0xffffff80081ce95b inclusive
// range: 0xffffff80081ce960-0xffffff80081ce973 inclusive
// range: 0xffffff80081ce978-0xffffff80081ce98b inclusive
// range: 0xffffff80081ce990-0xffffff80081ce9a3 inclusive
// range: 0xffffff80081ce9a8-0xffffff80081ce9bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081ce778(undefined8 param_1,long param_2,uint param_3,int param_4)

{
  short sVar1;
  char *pcVar2;
  
  FUN_ffffff8008014090();
  pcVar2 = *(char **)(param_2 + 0x18);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = s_unknown_ffffff8008796240;
  }
  FUN_ffffff8008184a18(param_1,s___20s_ffffff800879a860,pcVar2);
  FUN_ffffff8008184a18(param_1,s__dev___8s_ffffff800879afa0,*(undefined8 *)(param_2 + 0x20));
  if (*(uint *)(param_2 + 0x34) < 2) {
    FUN_ffffff8008184a18(param_1,s__3d__7d_ffffff800879afc0,param_3 >> 0x14,param_3 & 0xfffff);
  }
  else {
    FUN_ffffff8008184a18
              (param_1,s__3d__d__d_ffffff800879afb0,param_3 >> 0x14,param_3 & 0xfffff,
               param_4 + -1 + (param_3 & 0xfffff));
  }
  switch(*(short *)(param_2 + 0x38)) {
  case 1:
    FUN_ffffff8008184d80(param_1,s_system_ffffff800879afd0);
    sVar1 = *(short *)(param_2 + 0x3a);
    if (sVar1 == 1) {
      FUN_ffffff8008184d80(param_1,s___dev_tty_ffffff800879afd8);
    }
    else if (sVar1 == 3) {
      FUN_ffffff8008184d80(param_1,s__console_ffffff800879afe8);
    }
    else if (sVar1 == 2) {
      FUN_ffffff8008184d80(param_1,s__vtmaster_ffffff800879aff8);
    }
    break;
  case 2:
    FUN_ffffff8008184d80(param_1,s_console_ffffff8008781710);
    FUN_ffffff8008183af8(param_1,10);
    return;
  case 3:
    FUN_ffffff8008184d80(param_1,s_serial_ffffff800879b008);
    FUN_ffffff8008183af8(param_1,10);
    return;
  case 4:
    if (*(short *)(param_2 + 0x3a) == 1) {
      FUN_ffffff8008184d80(param_1,s_pty_master_ffffff800879b010);
    }
    else {
      if (*(short *)(param_2 + 0x3a) != 2) {
        FUN_ffffff8008184d80(param_1,&DAT_ffffff800879b030);
        FUN_ffffff8008183af8(param_1,10);
        return;
      }
      FUN_ffffff8008184d80(param_1,s_pty_slave_ffffff800879b020);
    }
    break;
  default:
    FUN_ffffff8008184a18
              (param_1,s_type__d__d_ffffff800879b038,(long)*(short *)(param_2 + 0x38),
               (long)*(short *)(param_2 + 0x3a));
  }
  FUN_ffffff8008183af8(param_1,10);
  return;
}

