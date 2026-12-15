// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80080b8f48
// address: 0xffffff80080b8f48
// body: available
// range: 0xffffff80080b8f48-0xffffff80080b9023 inclusive
// range: 0xffffff80080b9028-0xffffff80080b9053 inclusive
// range: 0xffffff80080b9058-0xffffff80080b905f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080b8f48(long param_1)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if ((*(ushort *)(param_1 + 0x68) & 0xf) == 1) {
    lVar8 = *(long *)(param_1 + 0x60);
  }
  else {
    lVar8 = *(long *)(*(long *)(param_1 + 8) + 0x60);
  }
  FUN_ffffff8008681908(&DAT_ffffff80089d7dd0);
  FUN_ffffff80081d7a48(param_1);
  if ((*(uint *)(lVar8 + 0x74) & 1) == 0) {
    puVar5 = (undefined8 *)sp_el0;
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    uVar6 = *(ulong *)(lVar8 + 0x18);
    if ((uVar6 & 3) == 0) {
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      lVar8 = tpidr_el1;
      plVar1 = (long *)(uVar6 + lVar8);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar2 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      plVar1 = (long *)(lVar8 + 0x10);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        lVar7 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = lVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (lVar7 + -1 == 0) {
        (**(code **)(lVar8 + 0x20))();
      }
    }
    puVar5 = (undefined8 *)sp_el0;
    iVar2 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  return;
}

