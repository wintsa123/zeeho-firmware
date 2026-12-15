// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008420c78
// address: 0xffffff8008420c78
// body: available
// range: 0xffffff8008420c78-0xffffff8008420d83 inclusive
// range: 0xffffff8008420d88-0xffffff8008420dab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008420c78(long param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080abe18(0);
  *(long *)(param_1 + 0x410) = param_1 + 0x410;
  *(long *)(param_1 + 0x418) = param_1 + 0x410;
  *(long *)(param_1 + 0x108) = param_1 + 0x108;
  *(long *)(param_1 + 0x110) = param_1 + 0x108;
  *(long *)(param_1 + 0x118) = param_1 + 0x118;
  *(long *)(param_1 + 0x120) = param_1 + 0x118;
  *(undefined2 *)(param_1 + 0xd0) = 0;
  *(undefined2 *)(param_1 + 0xd2) = 0;
  FUN_ffffff8008071340(param_1 + 0x138,s__serio_>drv_mutex_ffffff80087cee20,&DAT_ffffff8008ad22a0);
  FUN_ffffff8008370138(param_1 + 0x160);
  Hint_Prefetch(0xffffff8008a5ead0,2,0,1);
  do {
    iVar1 = DAT_ffffff8008a5ead0 + 1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008a5ead0,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      DAT_ffffff8008a5ead0 = iVar1;
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  FUN_ffffff80083701e0(param_1 + 0x160,s_serio_lu_ffffff80087cee38,(long)iVar1);
  lVar4 = *(long *)(param_1 + 0x100);
  *(undefined ***)(param_1 + 0x1e8) = &PTR_DAT_ffffff8008a5ead8;
  *(undefined **)(param_1 + 1000) = &DAT_ffffff8008a5eb70;
  *(code **)(param_1 + 0x3f0) = FUN_ffffff8008420a30;
  if (lVar4 == 0) {
    *(undefined4 *)(param_1 + 0x128) = 0;
    FUN_ffffff8008420a68(param_1,param_2,3);
    return;
  }
  *(long *)(param_1 + 0x160) = lVar4 + 0x160;
  *(int *)(param_1 + 0x128) = *(int *)(lVar4 + 0x128) + 1;
  FUN_ffffff8008420a68(param_1,param_2,3);
  return;
}

