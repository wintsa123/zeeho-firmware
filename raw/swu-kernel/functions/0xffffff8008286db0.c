// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008286db0
// address: 0xffffff8008286db0
// body: available
// range: 0xffffff8008286db0-0xffffff8008286df3 inclusive
// range: 0xffffff8008286df8-0xffffff8008286e63 inclusive
// range: 0xffffff8008286e68-0xffffff8008286f5b inclusive
// range: 0xffffff8008286f60-0xffffff8008286fb3 inclusive
// range: 0xffffff8008286fb8-0xffffff8008286fff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008286db0(long *param_1,code *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  code *pcVar6;
  int iVar7;
  ulong uVar8;
  undefined1 auStack_28 [40];
  
  if (param_1[3] != 0) {
    FUN_ffffff800806dd28(auStack_28,0);
    while (FUN_ffffff800806df28(&DAT_ffffff80089f1428,auStack_28,2), param_1[3] != 0) {
      FUN_ffffff8008684060(0xffffff8008abd2d0);
      FUN_ffffff800867fc20();
      FUN_ffffff8008683ba8(0xffffff8008abd2d0);
    }
    FUN_ffffff800806dd70(&DAT_ffffff80089f1428,auStack_28);
  }
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    uVar8 = param_1[1];
    if (((uint)uVar8 >> 1 & 1) == 0) {
      if ((uVar8 & 0xfffffffffffffffc) == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008287000);
        (*pcVar6)();
      }
      if ((uVar8 & 1) == 0) {
        return;
      }
      Hint_Prefetch(param_1,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar3) {
          *param_1 = *param_1 + -0x8000000000000000;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      iVar7 = -1;
      while (iVar7 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar7 + 1)),
            iVar7 < DAT_ffffff80089bda00) {
        *(undefined8 *)((&DAT_ffffff80089be8c8)[iVar7] + (uVar8 & 0xfffffffffffffffc)) = 0;
      }
      param_1[1] = param_1[1] & 0xfffffffffffffffe;
      return;
    }
  }
  else {
    uVar8 = param_1[1];
  }
  if ((uVar8 & 1) != 0) {
    if (param_2 != (code *)0x0) {
      (*param_2)(param_1);
    }
    return;
  }
  param_1[1] = uVar8 | 1;
  if (param_2 == (code *)0x0) {
    param_2 = (code *)&DAT_ffffff8008286ad0;
  }
  param_1[3] = (long)param_2;
  puVar4 = (undefined8 *)sp_el0;
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  uVar8 = param_1[1];
  if ((uVar8 & 3) == 0) {
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    lVar5 = tpidr_el1;
    plVar1 = (long *)(uVar8 + lVar5);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    iVar7 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar7 + -1;
    if ((iVar7 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar4 = (undefined8 *)sp_el0;
    iVar7 = *(int *)(puVar4 + 2) + -1;
    *(int *)(puVar4 + 2) = iVar7;
  }
  else {
    Hint_Prefetch(param_1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar3) {
        *param_1 = *param_1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    puVar4 = (undefined8 *)sp_el0;
    iVar7 = *(int *)(puVar4 + 2) + -1;
    *(int *)(puVar4 + 2) = iVar7;
  }
  if ((iVar7 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff800808c4a8(param_1 + 5,FUN_ffffff8008286bd8);
  return;
}

