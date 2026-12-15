// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085882c8
// address: 0xffffff80085882c8
// body: available
// range: 0xffffff80085882c8-0xffffff800858839b inclusive
// range: 0xffffff80085883a0-0xffffff80085883cb inclusive
// range: 0xffffff80085883d0-0xffffff80085885d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085882c8(undefined8 param_1,undefined8 param_2,char *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  char cVar6;
  undefined2 uVar7;
  ushort uVar8;
  bool bVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  if (*param_3 == '\x02') {
    uVar5 = *(undefined2 *)(param_3 + 10);
    uVar2 = *(undefined4 *)(param_3 + 0xc);
    uVar3 = *(undefined4 *)(param_3 + 0x1c);
    uVar4 = *(undefined4 *)(param_3 + 0x2c);
    uVar7 = (undefined2)
            CONCAT21(*(undefined2 *)(param_3 + 8),(char)((ushort)*(undefined2 *)(param_3 + 8) >> 8))
    ;
    lVar11 = FUN_ffffff8008537010(param_1,param_2,uVar3,uVar5,uVar2,uVar7,uVar4);
    if (lVar11 == 0) {
      lVar11 = FUN_ffffff8008536858(param_1,param_2,0,0,uVar3,uVar5,uVar2,uVar7,uVar4);
      if ((lVar11 == 0) || (iVar10 = *(int *)(lVar11 + 0x80), iVar10 == 0)) {
LAB_ffffff8008588548:
        FUN_ffffff8008086d88();
        return -2;
      }
      piVar1 = (int *)(lVar11 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar12 = *piVar1;
        if (*piVar1 != iVar10) goto LAB_ffffff800858858c;
        cVar6 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar9) {
          *piVar1 = iVar10 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      iVar12 = iVar10;
LAB_ffffff800858858c:
      if (iVar10 != iVar12) {
        do {
          if (iVar12 == 0) goto LAB_ffffff8008588548;
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar10 = *piVar1;
            if (*piVar1 != iVar12) goto LAB_ffffff80085885c4;
            cVar6 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar9) {
              *piVar1 = iVar12 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          iVar10 = iVar12;
LAB_ffffff80085885c4:
          bVar9 = iVar10 != iVar12;
          iVar12 = iVar10;
        } while (bVar9);
        FUN_ffffff8008086d88();
        goto LAB_ffffff8008588378;
      }
    }
  }
  else {
    if (*param_3 != '\n') {
      FUN_ffffff8008086d88();
      return -0x16;
    }
    if ((*(int *)(param_3 + 0x24) != -0x10000 || *(long *)(param_3 + 0x1c) != 0) ||
       (*(int *)(param_3 + 0x14) != -0x10000 || *(long *)(param_3 + 0xc) != 0)) {
      lVar11 = FUN_ffffff80085e0850
                         (param_1,param_2,0,0,param_3 + 0x1c,*(undefined2 *)(param_3 + 10),
                          param_3 + 0xc,*(undefined2 *)(param_3 + 8),*(undefined4 *)(param_3 + 0x2c)
                         );
      FUN_ffffff8008086d88();
      if (lVar11 == 0) {
        return -2;
      }
      goto LAB_ffffff8008588378;
    }
    uVar2 = *(undefined4 *)(param_3 + 0x28);
    uVar3 = *(undefined4 *)(param_3 + 0x2c);
    uVar5 = *(undefined2 *)(param_3 + 10);
    uVar4 = *(undefined4 *)(param_3 + 0x18);
    uVar8 = *(ushort *)(param_3 + 8) >> 8 | *(ushort *)(param_3 + 8) << 8;
    lVar11 = FUN_ffffff8008537010(param_1,param_2,uVar2,uVar5,uVar4,uVar8,uVar3);
    if (lVar11 == 0) {
      lVar11 = FUN_ffffff8008536858(param_1,param_2,0,0,uVar2,uVar5,uVar4,uVar8,uVar3);
      if ((lVar11 == 0) || (iVar10 = *(int *)(lVar11 + 0x80), iVar10 == 0))
      goto LAB_ffffff8008588548;
      piVar1 = (int *)(lVar11 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar12 = *piVar1;
        if (*piVar1 != iVar10) goto LAB_ffffff80085884cc;
        cVar6 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar9) {
          *piVar1 = iVar10 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      iVar12 = iVar10;
LAB_ffffff80085884cc:
      if (iVar10 != iVar12) {
        do {
          if (iVar12 == 0) goto LAB_ffffff8008588548;
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar10 = *piVar1;
            if (*piVar1 != iVar12) goto LAB_ffffff8008588504;
            cVar6 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar9) {
              *piVar1 = iVar12 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          iVar10 = iVar12;
LAB_ffffff8008588504:
          bVar9 = iVar10 != iVar12;
          iVar12 = iVar10;
        } while (bVar9);
        FUN_ffffff8008086d88();
        goto LAB_ffffff8008588378;
      }
    }
  }
  FUN_ffffff8008086d88();
LAB_ffffff8008588378:
  iVar10 = FUN_ffffff80084fe1f8(lVar11,param_3 + 0x30);
  if (iVar10 != 0) {
    FUN_ffffff8008536ed0(lVar11);
    lVar11 = -2;
  }
  return lVar11;
}

