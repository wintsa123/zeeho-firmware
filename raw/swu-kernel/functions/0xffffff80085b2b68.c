// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085b2b68
// address: 0xffffff80085b2b68
// body: available
// range: 0xffffff80085b2b68-0xffffff80085b2c0b inclusive
// range: 0xffffff80085b2c10-0xffffff80085b2d03 inclusive
// range: 0xffffff80085b2d08-0xffffff80085b2d43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085b2b68(long param_1,long param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0xb0) == 0 && *(long *)(param_1 + 0xb8) == 0) {
    if (param_2 != 0) {
      param_3 = (uint *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 0x18);
    }
  }
  else {
    param_3 = (uint *)(param_1 + 0xb0);
  }
  lVar5 = sp_el0;
  lVar7 = *(long *)(param_1 + 0x18);
  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x200;
  for (plVar8 = *(long **)(*DAT_ffffff8008a75e00 +
                          (ulong)(param_3[2] * *(int *)((long)DAT_ffffff8008a75e00 + 0x14) +
                                  (*param_3 ^ (uint)lVar7 ^ (uint)((ulong)lVar7 >> 0x20)) *
                                  *(int *)((long)DAT_ffffff8008a75e00 + 0xc) +
                                  param_3[3] * (int)DAT_ffffff8008a75e00[3] +
                                  param_3[1] * (int)DAT_ffffff8008a75e00[2] >>
                                 (ulong)(0x20U - (int)DAT_ffffff8008a75e00[1] & 0x1f)) * 8);
      plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    if ((lVar7 == plVar8[0x29]) &&
       ((*param_3 == *(uint *)(plVar8 + 0x2a) && param_3[1] == *(uint *)((long)plVar8 + 0x154)) &&
        (param_3[2] == *(uint *)(plVar8 + 0x2b) && param_3[3] == *(uint *)((long)plVar8 + 0x15c))))
    {
      iVar2 = *(int *)((long)plVar8 + 0x2c);
      if (iVar2 != 0) {
        piVar1 = (int *)((long)plVar8 + 0x2c);
        Hint_Prefetch(piVar1,2,0,1);
        goto LAB_ffffff80085b2c6c;
      }
      break;
    }
  }
LAB_ffffff80085b2cd0:
  FUN_ffffff8008026538(0xffffff80085b2cc8,0x200);
  lVar5 = FUN_ffffff80084f0880(&DAT_ffffff8008a75c38,param_3,*(undefined8 *)(param_1 + 0x18),1);
  return lVar5;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_ffffff80085b2c6c:
    iVar6 = *piVar1;
    if (*piVar1 != iVar2) goto LAB_ffffff80085b2c88;
  }
  DataMemoryBarrier(2,3);
  iVar6 = iVar2;
LAB_ffffff80085b2c88:
  if (iVar2 != iVar6) {
    do {
      if (iVar6 == 0) goto LAB_ffffff80085b2cd0;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1;
        if (*piVar1 != iVar6) goto LAB_ffffff80085b2cc0;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar6 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar2 = iVar6;
LAB_ffffff80085b2cc0:
      bVar4 = iVar2 != iVar6;
      iVar6 = iVar2;
    } while (bVar4);
  }
  FUN_ffffff8008026538(0xffffff80085b2cc8,0x200);
  return (long)plVar8;
}

