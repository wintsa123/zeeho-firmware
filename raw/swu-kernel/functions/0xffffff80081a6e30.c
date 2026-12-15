// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081a6e30
// address: 0xffffff80081a6e30
// body: available
// range: 0xffffff80081a6e30-0xffffff80081a6f8b inclusive
// range: 0xffffff80081a6f90-0xffffff80081a6fa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081a6e30(uint param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  
  FUN_ffffff8008014090();
  uVar3 = DAT_ffffff80089bea20;
  if ((param_1 & 0xfff7f7ff) == 0) {
    uVar5 = FUN_ffffff80081a44e0(&DAT_ffffff80086ab570);
    if (uVar5 < 0xfffffffffffff001) {
      lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x30);
      if (lVar6 == 0) {
        FUN_ffffff80081a4470(uVar5);
        uVar5 = 0xfffffffffffffff4;
      }
      else {
        *(long *)(uVar5 + 0x98) = lVar6;
        FUN_ffffff80081a4350(lVar6,0,0x4000);
        *(undefined4 *)(lVar6 + 0x28) = 0;
        *(undefined4 *)(lVar6 + 0x20) = 0xffffffff;
        *(undefined4 *)(lVar6 + 0x24) = 0;
        *(undefined2 *)(uVar5 + 0xa0) = 0;
        *(undefined2 *)(uVar5 + 0xa2) = 0;
        *(undefined4 *)(uVar5 + 0x44) = uVar3;
        FUN_ffffff8008272a08(uVar5 + 0xa8);
        lVar6 = sp_el0;
        piVar7 = *(int **)(*(long *)(lVar6 + 0x5c0) + 0x50);
        Hint_Prefetch(piVar7,2,0,1);
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = *piVar7 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        *(int **)(uVar5 + 0xd0) = piVar7;
        piVar7 = piVar7 + 4;
        Hint_Prefetch(piVar7,2,0,1);
        do {
          iVar4 = *piVar7;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = iVar4 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        DataMemoryBarrier(2,3);
        if (DAT_ffffff80089bea24 < iVar4 + 1) {
          FUN_ffffff80081a4470(uVar5);
          return 0xffffffffffffffe8;
        }
        iVar4 = FUN_ffffff80081a99a0(s_inotify_ffffff8008787a10,&DAT_ffffff80086ab5a8,uVar5,param_1)
        ;
        if (iVar4 < 0) {
          FUN_ffffff80081a4470(uVar5);
        }
        uVar5 = (ulong)iVar4;
      }
    }
  }
  else {
    uVar5 = 0xffffffffffffffea;
  }
  return uVar5;
}

