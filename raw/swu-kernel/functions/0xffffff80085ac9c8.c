// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085ac9c8
// address: 0xffffff80085ac9c8
// body: available
// range: 0xffffff80085ac9c8-0xffffff80085acbf3 inclusive
// range: 0xffffff80085acbf8-0xffffff80085acc37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085ac9c8(undefined8 *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 uVar7;
  char cVar8;
  bool bVar9;
  undefined1 uVar10;
  int iVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar1 = param_1 + 4;
  FUN_ffffff8008014090();
  plVar13 = (long *)param_1[0x14];
  lVar14 = *(long *)(*plVar13 + 0x498);
  FUN_ffffff8008683ea0(puVar1);
  if (*(int *)((long)param_1 + 0x24) == 1) {
    *(undefined4 *)((long)param_1 + 0x24) = 2;
    FUN_ffffff80086842b0(puVar1);
    iVar11 = FUN_ffffff80084f9280();
    if (iVar11 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087ea758,*(undefined8 *)param_1[0x14],param_1);
    }
    FUN_ffffff8008683ea0(puVar1);
    uVar6 = *(uint *)(param_1 + 5);
    if ((uVar6 >> 0xb & 1) != 0) {
      iVar11 = *(byte *)((long)param_1 + 0x2d) + 1;
      if (*(int *)(lVar14 + 0x6e4) < iVar11) {
        iVar11 = FUN_ffffff80084f9280();
        if (iVar11 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087ea790,*(undefined8 *)param_1[0x14]);
        }
      }
      else {
        uVar10 = (undefined1)iVar11;
        local_10 = *param_1;
        uStack_8 = param_1[1];
        uVar7 = *(undefined2 *)((long)param_1 + 0x2e);
        uVar5 = *(undefined4 *)(param_1 + 2);
        iVar11 = FUN_ffffff80085a8178(&local_10,uVar10,plVar13);
        if (iVar11 == 0) {
          uVar3 = *(undefined4 *)((long)param_1 + 0x14);
          uVar4 = *(undefined4 *)(param_1 + 3);
          FUN_ffffff80086842b0(puVar1);
          if ((*(int *)((long)plVar13 + 0x17c) == 0) ||
             (iVar11 = FUN_ffffff80085a7558(plVar13), iVar11 < *(int *)((long)plVar13 + 0x17c))) {
            iVar11 = FUN_ffffff80084f9280();
            if (iVar11 != 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087ea7e0,*(undefined8 *)param_1[0x14]);
            }
            uVar12 = FUN_ffffff80085a9980(plVar13,&local_10,0,uVar5,uVar7,uVar6,uVar3,uVar4);
            if (uVar12 < 0xfffffffffffff001) {
              FUN_ffffff8008683ea0(uVar12 + 0x20);
              *(undefined1 *)(uVar12 + 0x2d) = uVar10;
              *(undefined4 *)(uVar12 + 0x24) = 0;
              FUN_ffffff80086842b0(uVar12 + 0x20);
              FUN_ffffff80085ab9c8(uVar12,(long)*(int *)(lVar14 + 0x6e8));
              piVar2 = (int *)(uVar12 + 0x1c);
              Hint_Prefetch(piVar2,2,0,1);
              do {
                iVar11 = *piVar2;
                cVar8 = '\x01';
                bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar9) {
                  *piVar2 = iVar11 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar11 + -1 == 0) {
                FUN_ffffff80085ab910(uVar12);
              }
            }
          }
          FUN_ffffff8008683ea0(puVar1);
        }
      }
    }
    *(undefined4 *)((long)param_1 + 0x24) = 3;
    FUN_ffffff80086842b0(puVar1);
    FUN_ffffff80085ab9c8(param_1,0);
    piVar2 = (int *)((long)param_1 + 0x1c);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar11 = *piVar2 + -1;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar9) {
        *piVar2 = iVar11;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
  }
  else {
    FUN_ffffff80086842b0(puVar1);
    piVar2 = (int *)((long)param_1 + 0x1c);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar11 = *piVar2 + -1;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar9) {
        *piVar2 = iVar11;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
  }
  if (iVar11 == 0) {
    FUN_ffffff80085ab910(param_1);
    return;
  }
  return;
}

