// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008123298
// address: 0xffffff8008123298
// body: available
// range: 0xffffff8008123298-0xffffff800812353b inclusive
// range: 0xffffff8008123540-0xffffff8008123557 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008123298(long param_1)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  
  lVar1 = param_1 + 0x250;
  FUN_ffffff8008014090();
  *(long *)param_1 = param_1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 100;
  *(undefined4 *)(param_1 + 0x48) = 0x400;
  *(long *)(param_1 + 8) = param_1;
  *(long *)(param_1 + 0x250) = lVar1;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(long *)(param_1 + 600) = lVar1;
  FUN_ffffff800806d8e8(param_1 + 0x268,s__bdi_>wb_waitq_ffffff8008794778,&DAT_ffffff8008ab1228);
  lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x10);
  *(long *)(param_1 + 0x260) = lVar7;
  if (lVar7 == 0) {
    iVar6 = -0xc;
  }
  else {
    *(undefined4 *)(lVar7 + 8) = 1;
    FUN_ffffff8008270600(param_1 + 0x58,0,0x1f8);
    *(long *)(param_1 + 0x58) = param_1;
    *(undefined8 *)(param_1 + 0x68) = DAT_ffffff80089b6a80;
    *(long *)(param_1 + 0x70) = param_1 + 0x70;
    *(long *)(param_1 + 0x80) = param_1 + 0x80;
    *(long *)(param_1 + 0x90) = param_1 + 0x90;
    *(long *)(param_1 + 0xa0) = param_1 + 0xa0;
    *(long *)(param_1 + 0x78) = param_1 + 0x70;
    *(long *)(param_1 + 0x98) = param_1 + 0x90;
    uVar5 = DAT_ffffff80089b6a80;
    *(long *)(param_1 + 0x88) = param_1 + 0x80;
    *(long *)(param_1 + 0xa8) = param_1 + 0xa0;
    *(undefined8 *)(param_1 + 0x160) = uVar5;
    *(undefined8 *)(param_1 + 0x178) = 0x6400;
    *(undefined8 *)(param_1 + 0x180) = 0x6400;
    *(undefined8 *)(param_1 + 0x188) = 0x6400;
    *(undefined8 *)(param_1 + 400) = 0x6400;
    *(undefined2 *)(param_1 + 0xb0) = 0;
    *(undefined2 *)(param_1 + 0xb2) = 0;
    *(undefined2 *)(param_1 + 0x1cc) = 0;
    *(undefined2 *)(param_1 + 0x1ce) = 0;
    *(long *)(param_1 + 0x1d0) = param_1 + 0x1d0;
    *(long *)(param_1 + 0x1d8) = param_1 + 0x1d0;
    *(undefined8 *)(param_1 + 0x1e0) = 0xfffffffe0;
    *(long *)(param_1 + 0x1e8) = param_1 + 0x1e8;
    *(long *)(param_1 + 0x1f0) = param_1 + 0x1e8;
    *(code **)(param_1 + 0x1f8) = FUN_ffffff800818eba0;
    FUN_ffffff80080921b8(param_1 + 0x200,0x200000,0,0);
    *(code **)(param_1 + 0x218) = FUN_ffffff800803c040;
    *(long *)(param_1 + 0x220) = param_1 + 0x1e0;
    piVar2 = (int *)(*(long *)(param_1 + 0x260) + 8);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = *piVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    *(long *)(param_1 + 0x158) = *(long *)(param_1 + 0x260);
    if (*(long *)(param_1 + 0x260) == 0) {
      iVar6 = -0xc;
      lVar7 = 0;
    }
    else {
      iVar6 = FUN_ffffff8008271e78(param_1 + 0x198,0x24000c0);
      if (iVar6 == 0) {
        iVar9 = 0;
        lVar7 = param_1 + 0xb8;
        do {
          iVar6 = FUN_ffffff80082961c0(lVar7,0,0x24000c0,&DAT_ffffff8008ab1228);
          if (iVar6 != 0) {
            iVar8 = iVar9 + -1;
            if (iVar9 != 0) {
              do {
                lVar7 = (long)iVar8;
                iVar8 = iVar8 + -1;
                FUN_ffffff8008296250(param_1 + 0x58 + lVar7 * 0x28 + 0x60);
              } while (iVar8 != -1);
            }
            FUN_ffffff8008271eb8(param_1 + 0x198);
            goto LAB_ffffff80081234ec;
          }
          iVar9 = iVar9 + 1;
          lVar7 = lVar7 + 0x28;
        } while (iVar9 != 4);
        iVar6 = 0;
        goto LAB_ffffff8008123480;
      }
LAB_ffffff80081234ec:
      piVar2 = (int *)(*(long *)(param_1 + 0x158) + 8);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar9 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar9 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar9 + -1 == 0) {
        FUN_ffffff8008151e68();
      }
      lVar7 = *(long *)(param_1 + 0x260);
    }
    piVar2 = (int *)(lVar7 + 8);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar9 = *piVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = iVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar9 + -1 == 0) {
      FUN_ffffff8008151e68();
    }
  }
LAB_ffffff8008123480:
  *(long *)(param_1 + 0x240) = lVar1;
  *(long **)(param_1 + 0x248) = *(long **)(param_1 + 600);
  **(long **)(param_1 + 600) = param_1 + 0x240;
  *(long *)(param_1 + 600) = param_1 + 0x240;
  return iVar6;
}

