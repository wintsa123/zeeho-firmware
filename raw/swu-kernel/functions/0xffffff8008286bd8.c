// 功能：功能未能确认；可见对 Hint_Prefetch、__0_ 的调用。
// rea decompile_all
// name: FUN_ffffff8008286bd8
// address: 0xffffff8008286bd8
// body: available
// range: 0xffffff8008286bd8-0xffffff8008286c1b inclusive
// range: 0xffffff8008286c20-0xffffff8008286d63 inclusive
// range: 0xffffff8008286d68-0xffffff8008286da7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008286bd8(long param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  code *pcVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  
  iVar5 = -1;
  lVar7 = 0;
  uVar8 = *(ulong *)(param_1 + -0x20);
  while( true ) {
    iVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar5 + 1));
    if (DAT_ffffff80089bda00 <= iVar5) break;
    lVar7 = lVar7 + *(long *)((&DAT_ffffff80089be8c8)[iVar5] + (uVar8 & 0xfffffffffffffffc));
  }
  plVar6 = (long *)(param_1 + -0x28);
  Hint_Prefetch(plVar6,2,0,1);
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(plVar6,0x10);
    if (bVar2) {
      *plVar6 = *plVar6 + lVar7 + -0x8000000000000000;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if ((*(long *)(param_1 + -0x28) < 1) && (DAT_ffffff8008a8b66c == '\0')) {
    DAT_ffffff8008a8b66c = 1;
    FUN_ffffff80080fcfec
              (s_percpu_ref___pf__<__0_(_ld)_afte_ffffff80087a5f18,*(undefined8 *)(param_1 + -0x18),
               *(undefined8 *)(param_1 + -0x28));
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008286da8);
    (*pcVar4)();
  }
  (**(code **)(param_1 + -0x10))(param_1 + -0x28);
  *(undefined8 *)(param_1 + -0x10) = 0;
  FUN_ffffff800806db08(&DAT_ffffff80089f1428,3,0,0);
  puVar3 = (undefined8 *)sp_el0;
  *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
  uVar8 = *(ulong *)(param_1 + -0x20);
  if ((uVar8 & 3) == 0) {
    *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
    lVar7 = tpidr_el1;
    plVar6 = (long *)(uVar8 + lVar7);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar2) {
        *plVar6 = *plVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    iVar5 = *(int *)(puVar3 + 2);
    *(int *)(puVar3 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else {
    plVar6 = (long *)(param_1 + -0x28);
    Hint_Prefetch(plVar6,2,0,1);
    do {
      lVar7 = *plVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar2) {
        *plVar6 = lVar7 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    DataMemoryBarrier(2,3);
    if (lVar7 + -1 == 0) {
      (**(code **)(param_1 + -0x18))(param_1 + -0x28);
    }
  }
  puVar3 = (undefined8 *)sp_el0;
  iVar5 = *(int *)(puVar3 + 2);
  *(int *)(puVar3 + 2) = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return;
}

