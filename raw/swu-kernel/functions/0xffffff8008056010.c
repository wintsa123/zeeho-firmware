// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008056010
// address: 0xffffff8008056010
// body: available
// range: 0xffffff8008056010-0xffffff80080560eb inclusive
// range: 0xffffff80080560f0-0xffffff8008056113 inclusive
// range: 0xffffff8008056118-0xffffff80080561ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008056010(long param_1,int param_2,long param_3,long param_4)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  
  FUN_ffffff8008014090();
  if (((*(uint *)(param_1 + 0x2c) >> 4 & 1) == 0) ||
     (lVar4 = sp_el0, ((ulong)*(uint *)(lVar4 + 0x10) & 0x1fff00) != (long)param_2)) {
    lVar4 = sp_el0;
    iVar6 = 4;
    if (((ulong)*(uint *)(lVar4 + 0x10) & 0xf0000) == (long)param_2) {
      iVar6 = (*(uint *)(lVar4 + 0x10) >> 8 & 1) + 2;
    }
    *(long *)(param_1 + 0x4f0) = *(long *)(param_1 + 0x4f0) + param_3;
    *(long *)(param_1 + 0x500) = *(long *)(param_1 + 0x500) + param_4;
    if ((*(char *)(*(long *)(param_1 + 0x610) + 0x120) != '\0') && (*(long *)(param_1 + 0x618) != 0)
       ) {
      plVar1 = (long *)(*(long *)(param_1 + 0x610) + 0x110);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = *plVar1 + param_3;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    uVar5 = FUN_ffffff800808f098(param_3);
    lVar4 = tpidr_el1;
    *(ulong *)(&DAT_ffffff800897cac8 + lVar4 + (long)iVar6 * 8) =
         *(long *)(&DAT_ffffff800897cac8 + lVar4 + (long)iVar6 * 8) + (uVar5 & 0xffffffff) * 1000;
    FUN_ffffff8008460b70(param_1,param_3);
  }
  else {
    *(long *)(param_1 + 0x4e8) = *(long *)(param_1 + 0x4e8) + param_3;
    *(long *)(param_1 + 0x4f8) = *(long *)(param_1 + 0x4f8) + param_4;
    lVar4 = tpidr_el1;
    if ((*(char *)(*(long *)(param_1 + 0x610) + 0x120) != '\0') && (*(long *)(param_1 + 0x618) != 0)
       ) {
      plVar1 = (long *)(*(long *)(param_1 + 0x610) + 0x108);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = *plVar1 + param_3;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    *(long *)(param_1 + 0x508) = *(long *)(param_1 + 0x508) + param_3;
    if (*(int *)(param_1 + 0x6c) + -0x78 < 1) {
      uVar5 = FUN_ffffff800808f098(param_3);
      *(ulong *)(&DAT_ffffff800897cac8 + lVar4) =
           *(long *)(&DAT_ffffff800897cac8 + lVar4) + (uVar5 & 0xffffffff) * 1000;
      uVar5 = FUN_ffffff800808f098(param_3);
      *(ulong *)(&DAT_ffffff800897cb08 + lVar4) =
           *(long *)(&DAT_ffffff800897cb08 + lVar4) + (uVar5 & 0xffffffff) * 1000;
    }
    else {
      uVar5 = FUN_ffffff800808f098(param_3);
      *(ulong *)(&DAT_ffffff800897cad0 + lVar4) =
           *(long *)(&DAT_ffffff800897cad0 + lVar4) + (uVar5 & 0xffffffff) * 1000;
      uVar5 = FUN_ffffff800808f098(param_3);
      *(ulong *)(&DAT_ffffff800897cb10 + lVar4) =
           *(long *)(&DAT_ffffff800897cb10 + lVar4) + (uVar5 & 0xffffffff) * 1000;
    }
  }
  return;
}

