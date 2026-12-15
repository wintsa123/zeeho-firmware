// 功能：功能未能确认；可见使用内存屏障、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008115ef8
// address: 0xffffff8008115ef8
// body: available
// range: 0xffffff8008115ef8-0xffffff8008115f2b inclusive
// range: 0xffffff8008115f30-0xffffff8008116033 inclusive
// range: 0xffffff8008116038-0xffffff800811606f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008115ef8(ulong *param_1)

{
  int *piVar1;
  long *plVar2;
  ulong *puVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  puVar3 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar3 = (ulong *)(param_1[4] - 1);
  }
  uVar10 = *puVar3;
  while( true ) {
    puVar3 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar3 = (ulong *)(param_1[4] - 1);
    }
    FUN_ffffff800826f450(0x15,puVar3);
    iVar7 = FUN_ffffff8008115e90(param_1);
    if (iVar7 != 0) break;
    FUN_ffffff8008110df0(param_1);
    DataMemoryBarrier(2,3);
    iVar7 = FUN_ffffff8008115e90(param_1);
    if ((iVar7 == 0) || (iVar7 = FUN_ffffff80081159d0(param_1), iVar7 != 0)) {
      if ((uVar10 >> 0x15 & 1) == 0) {
        puVar9 = (undefined8 *)sp_el0;
        *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
        puVar8 = &DAT_ffffff8008981148;
LAB_ffffff8008115fcc:
        lVar6 = tpidr_el1;
        plVar2 = (long *)(puVar8 + lVar6);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar5) {
            *plVar2 = *plVar2 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar7 = *(int *)(puVar9 + 2);
        *(int *)(puVar9 + 2) = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
LAB_ffffff8008115ff4:
      if ((param_1[4] & 1) != 0) {
        param_1 = (ulong *)(param_1[4] - 1);
      }
      piVar1 = (int *)((long)param_1 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 == 0) {
        FUN_ffffff8008110880();
      }
      return;
    }
    puVar3 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar3 = (ulong *)(param_1[4] - 1);
    }
    piVar1 = (int *)((long)puVar3 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar7 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar7 + -1 == 0) {
      FUN_ffffff8008110880();
    }
  }
  FUN_ffffff8008110dc0(param_1);
  if ((uVar10 >> 0x15 & 1) == 0) goto LAB_ffffff8008115ff4;
  puVar9 = (undefined8 *)sp_el0;
  *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
  puVar8 = &DAT_ffffff8008981158;
  goto LAB_ffffff8008115fcc;
}

