// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008594a80
// address: 0xffffff8008594a80
// body: available
// range: 0xffffff8008594a80-0xffffff8008594bab inclusive
// range: 0xffffff8008594bb0-0xffffff8008594bb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008594a80(long *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  lVar6 = *param_1;
  if ((char)param_1[0x17] == '\x05') {
    uVar7 = 0xfffffffd;
  }
  else {
    *(undefined1 *)(param_1 + 0x17) = 5;
    FUN_ffffff8008683b40(lVar6 + 0x1580);
    lVar4 = param_1[0x15];
    plVar5 = (long *)param_1[0x16];
    *(long **)(lVar4 + 8) = plVar5;
    *plVar5 = lVar4;
    param_1[0x15] = (long)&DAT_dead000000000100;
    param_1[0x16] = (long)&DAT_dead000000000200;
    lVar4 = param_1[1];
    plVar5 = (long *)param_1[2];
    *plVar5 = lVar4;
    if (lVar4 != 0) {
      *(long **)(lVar4 + 8) = plVar5;
    }
    param_1[2] = (long)&DAT_dead000000000200;
    plVar5 = (long *)param_1[4];
    lVar4 = param_1[3];
    *plVar5 = lVar4;
    if (lVar4 != 0) {
      *(long **)(lVar4 + 8) = plVar5;
    }
    param_1[4] = (long)&DAT_dead000000000200;
    if ((int)param_1[10] != 0) {
      plVar5 = (long *)param_1[6];
      lVar4 = param_1[5];
      *plVar5 = lVar4;
      if (lVar4 != 0) {
        *(long **)(lVar4 + 8) = plVar5;
      }
      param_1[6] = (long)&DAT_dead000000000200;
    }
    *(int *)(lVar6 + 0x122c) = *(int *)(lVar6 + 0x122c) + -1;
    FUN_ffffff8008683fb8(lVar6 + 0x1580);
    plVar5 = param_1 + 7;
    Hint_Prefetch(plVar5,2,0,1);
    do {
      iVar3 = (int)*plVar5 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar2) {
        *(int *)plVar5 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    DataMemoryBarrier(2,3);
    uVar7 = 0;
    if (iVar3 == 0) {
      FUN_ffffff80085949e8(param_1);
    }
  }
  return uVar7;
}

