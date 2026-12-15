// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c10、FUN_ffffff8008684008。
// rea decompile_all
// name: FUN_ffffff8008408178
// address: 0xffffff8008408178
// body: available
// range: 0xffffff8008408178-0xffffff8008408357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008408178(long param_1)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  char *local_30;
  undefined8 uStack_28;
  char *local_20;
  undefined8 uStack_18;
  char *local_10;
  undefined8 uStack_8;
  
  lVar3 = param_1 + -0x20;
  FUN_ffffff8008014090();
  local_30 = s_USB_STATE_DISCONNECTED_ffffff80087cc610;
  uStack_28 = 0;
  local_20 = s_USB_STATE_CONNECTED_ffffff80087cc628;
  uStack_18 = 0;
  local_10 = s_USB_STATE_CONFIGURED_ffffff80087cc640;
  uStack_8 = 0;
  uVar2 = FUN_ffffff8008683c10(lVar3);
  bVar1 = *(long *)(param_1 + -0x98) != 0;
  if (*(char *)(param_1 + -7) == *(char *)(param_1 + -8)) {
    FUN_ffffff8008684008(lVar3,uVar2);
    if (!bVar1) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087cc670,s_android_work_ffffff80086f6318,*(undefined1 *)(param_1 + -8)
                 ,*(undefined1 *)(param_1 + -7),*(undefined8 *)(param_1 + -0x98));
      return;
    }
    FUN_ffffff80082750a0(_DAT_ffffff8008ad1fd0 + 0x10,2,&local_10);
    FUN_ffffff80080fcfec(&DAT_ffffff80087cc658,s_android_work_ffffff80086f6318,local_10);
  }
  else if (*(char *)(param_1 + -8) == '\0') {
    *(undefined1 *)(param_1 + -7) = 0;
    FUN_ffffff8008684008(lVar3,uVar2);
    if (bVar1) {
      FUN_ffffff80082750a0(_DAT_ffffff8008ad1fd0 + 0x10,2,&local_10);
      FUN_ffffff80080fcfec(&DAT_ffffff80087cc658,s_android_work_ffffff80086f6318,local_10);
    }
    FUN_ffffff80082750a0(_DAT_ffffff8008ad1fd0 + 0x10,2,&local_30);
    FUN_ffffff80080fcfec(&DAT_ffffff80087cc658,s_android_work_ffffff80086f6318,local_30);
  }
  else {
    *(undefined1 *)(param_1 + -7) = 1;
    FUN_ffffff8008684008(lVar3,uVar2);
    FUN_ffffff80082750a0(_DAT_ffffff8008ad1fd0 + 0x10,2,&local_20);
    FUN_ffffff80080fcfec(&DAT_ffffff80087cc658,s_android_work_ffffff80086f6318,local_20);
    if (bVar1) {
      FUN_ffffff80082750a0(_DAT_ffffff8008ad1fd0 + 0x10,2,&local_10);
      FUN_ffffff80080fcfec(&DAT_ffffff80087cc658,s_android_work_ffffff80086f6318,local_10);
    }
  }
  return;
}

