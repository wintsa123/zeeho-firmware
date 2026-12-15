// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800814f5c8
// address: 0xffffff800814f5c8
// body: available
// range: 0xffffff800814f5c8-0xffffff800814f787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800814f5c8(long *param_1,long param_2,int param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  puVar4 = (undefined8 *)sp_el0;
  FUN_ffffff8008014090();
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  do {
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    lVar9 = tpidr_el1;
    lVar9 = *(long *)(*param_1 + 0x18 + lVar9);
    iVar8 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff8008680010();
    }
    if (lVar9 == 0) {
      lVar10 = 0;
      iVar8 = 1;
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(lVar9 + 0x2c);
      if ((param_3 == 0) || (uVar7 <= *(uint *)((long)param_1 + 0x24))) {
        iVar8 = *(int *)(lVar9 + 0x28) + 1;
        lVar10 = lVar9;
      }
      else {
        uVar5 = daif;
        uVar6 = daif;
        daif = uVar6 | 0x80;
        lVar9 = tpidr_el1;
        FUN_ffffff800814f350(param_1,*param_1 + lVar9 + 0x18);
        daif = uVar5;
        lVar10 = 0;
        iVar8 = 1;
        uVar7 = 0;
        lVar9 = 0;
      }
    }
    *(long *)(param_2 + 0x20) = lVar9;
    *(int *)(param_2 + 0x28) = iVar8;
    *(uint *)(param_2 + 0x2c) =
         ((*(ushort *)(param_2 + 0x1a) & 0x7fff) - (uint)*(ushort *)(param_2 + 0x18)) + uVar7;
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    lVar11 = tpidr_el1;
    plVar1 = (long *)(*param_1 + 0x18 + lVar11);
    Hint_Prefetch(plVar1,2,0,1);
    do {
      lVar11 = *plVar1;
      if (*plVar1 != lVar10) goto LAB_ffffff800814f6b4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = param_2;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    lVar11 = lVar10;
LAB_ffffff800814f6b4:
    iVar8 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if (lVar9 == lVar11) {
      if (*(int *)((long)param_1 + 0x24) == 0) {
        uVar5 = daif;
        uVar6 = daif;
        daif = uVar6 | 0x80;
        lVar9 = tpidr_el1;
        FUN_ffffff800814f350(param_1,*param_1 + lVar9 + 0x18);
        daif = uVar5;
      }
      puVar4 = (undefined8 *)sp_el0;
      iVar8 = *(int *)(puVar4 + 2);
      *(int *)(puVar4 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      return;
    }
  } while( true );
}

