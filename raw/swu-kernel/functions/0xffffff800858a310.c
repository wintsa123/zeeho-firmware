// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800858a310
// address: 0xffffff800858a310
// body: available
// range: 0xffffff800858a310-0xffffff800858a393 inclusive
// range: 0xffffff800858a398-0xffffff800858a54b inclusive
// range: 0xffffff800858a550-0xffffff800858a56f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800858a310(undefined8 param_1,long param_2,long param_3,char *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  lVar13 = *(long *)(*(long *)(param_2 + 0x18) + 0x30);
  FUN_ffffff8008086b80();
  if (*param_4 == '\x02') {
    lVar10 = FUN_ffffff800855d510
                       (lVar13,*(undefined4 *)(param_4 + 0xc),*(undefined2 *)(param_4 + 8),
                        *(undefined4 *)(param_4 + 0x1c),*(undefined2 *)(param_4 + 10),
                        *(undefined4 *)(param_4 + 0x2c),param_1,0);
  }
  else {
    if (*param_4 != '\n') goto LAB_ffffff800858a368;
    lVar10 = FUN_ffffff80085c1260
                       (lVar13,param_4 + 0xc,*(undefined2 *)(param_4 + 8),param_4 + 0x1c,
                        *(undefined2 *)(param_4 + 10),*(undefined4 *)(param_4 + 0x2c),param_1,0);
  }
  if ((lVar10 != 0) && (iVar8 = *(int *)(lVar10 + 0x80), iVar8 != 0)) {
    piVar1 = (int *)(lVar10 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar11 = *piVar1;
      if (*piVar1 != iVar8) goto LAB_ffffff800858a3fc;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar8 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    iVar11 = iVar8;
LAB_ffffff800858a3fc:
    if (iVar8 != iVar11) {
      do {
        if (iVar11 == 0) goto LAB_ffffff800858a368;
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar8 = *piVar1;
          if (*piVar1 != iVar11) goto LAB_ffffff800858a434;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar11 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar8 = iVar11;
LAB_ffffff800858a434:
        bVar6 = iVar11 != iVar8;
        iVar11 = iVar8;
      } while (bVar6);
    }
    FUN_ffffff8008086d88();
    iVar8 = FUN_ffffff80084fe1f8(lVar10,param_4 + 0x30);
    if (iVar8 == 0) {
      lVar9 = FUN_ffffff80084cc840(0xa8,0x24000c0,0,0xffffffff);
      if (lVar9 == 0) {
        iVar8 = -0xc;
      }
      else {
        uVar2 = *(undefined4 *)(param_2 + 0x34);
        uVar3 = *(undefined4 *)(param_3 + 8);
        uVar12 = *(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(param_2 + 0x40) + 0x228) + 0x18) + 0x98)
                  + 0x58);
        uVar7 = FUN_ffffff800850e8e8(param_2,0xc);
        iVar8 = FUN_ffffff80085895c8(lVar10,0,lVar9,param_4,uVar12,uVar2,uVar3,0,param_3,uVar7);
        if (iVar8 < 0) {
          if (iVar8 == -0x5a) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800858a570);
            (*pcVar5)();
          }
          FUN_ffffff80084c9b70(lVar9);
        }
        else {
          iVar8 = FUN_ffffff8008511e48
                            (*(undefined8 *)(lVar13 + 0x1700),lVar9,*(undefined4 *)(param_2 + 0x34),
                             0x40);
          if (0 < iVar8) {
            iVar8 = 0;
          }
        }
      }
    }
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar11 = *piVar1;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar11 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar11 + -1 == 0) {
      FUN_ffffff80084c7930(lVar10);
      return iVar8;
    }
    return iVar8;
  }
LAB_ffffff800858a368:
  FUN_ffffff8008086d88();
  return -2;
}

