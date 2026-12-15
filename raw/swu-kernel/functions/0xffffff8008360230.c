// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008acfef0 的操作。
// rea decompile_all
// name: FUN_ffffff8008360230
// address: 0xffffff8008360230
// body: available
// range: 0xffffff8008360230-0xffffff80083603f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008360230(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  *(undefined1 **)(param_1 + 0xb0) = &DAT_ffffff8008acfb78;
  *(undefined **)(param_1 + 0x1e8) = &DAT_ffffff8008a47838;
  *(undefined8 *)(param_1 + 0x1f0) = 0xffffffff;
  _DAT_ffffff8008acfef0 = 0;
  _DAT_ffffff8008acfb78 = param_1 + 0x10;
  _DAT_ffffff8008acfc48 = param_1 + 0x10;
  _DAT_ffffff8008acfb88 = FUN_ffffff8008471238(*(undefined8 *)(param_1 + 0x240),0);
  if (_DAT_ffffff8008acfb88 == 0) {
    iVar1 = -6;
    FUN_ffffff80080fcfec(&DAT_ffffff80087b6720,&DAT_ffffff80087b6210);
    *(undefined8 *)(param_1 + 0xb0) = 0;
  }
  else {
    uVar3 = FUN_ffffff8008471c58(*(undefined8 *)(param_1 + 0x240),0);
    _DAT_ffffff8008acfb90 = (int)uVar3;
    if (_DAT_ffffff8008acfb90 == 0) {
      iVar1 = -6;
      FUN_ffffff80080fcfec(&DAT_ffffff80087b6748,&DAT_ffffff80087b6210);
      *(undefined8 *)(param_1 + 0xb0) = 0;
    }
    else {
      lVar4 = *(long *)(param_1 + 0x60);
      if (lVar4 == 0) {
        lVar4 = *(long *)(param_1 + 0x20);
      }
      iVar1 = FUN_ffffff800807f180(uVar3,FUN_ffffff800835f248,0,0,lVar4,0);
      if (iVar1 == 0) {
        _DAT_ffffff8008acfbc0 = FUN_ffffff800830c620(*(undefined8 *)(param_1 + 0x240),0);
        if (_DAT_ffffff8008acfbc0 < 0xfffffffffffff001) {
          _DAT_ffffff8008acfbd0 = FUN_ffffff800830e240();
        }
        else {
          FUN_ffffff80080fcfec(&DAT_ffffff80087b67a8,&DAT_ffffff80087b6210);
        }
        FUN_ffffff80083601d0();
        iVar1 = 0;
        FUN_ffffff8008071340(0xffffff8008acfb98,s__info_>mutex_ffffff80087b67c0,0xffffff8008acfc78);
        FUN_ffffff8008071340(0xffffff8008acfbd8,s__global_lock_ffffff80087b67d0,0xffffff8008acfc78);
        iVar2 = FUN_ffffff80081db140
                          (_DAT_ffffff8008acfc68 + 0x10,
                           &PTR_s_eset_control_get_ffffff800882b94a_6_ffffff8008a47810);
        if (iVar2 < 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087b67e0,&DAT_ffffff80087b6210);
        }
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b6780,&DAT_ffffff80087b6210);
        *(undefined8 *)(param_1 + 0xb0) = 0;
      }
    }
  }
  return iVar1;
}

