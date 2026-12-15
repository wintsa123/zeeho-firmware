// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084d1b98
// address: 0xffffff80084d1b98
// body: available
// range: 0xffffff80084d1b98-0xffffff80084d1d43 inclusive
// range: 0xffffff80084d1d48-0xffffff80084d1deb inclusive
// range: 0xffffff80084d1df0-0xffffff80084d1e17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80084d1b98
                 (long param_1,uint param_2,uint *param_3,uint *param_4,int *param_5,
                 undefined8 *param_6)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  ulong *puVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  uint uVar13;
  
  FUN_ffffff8008014090();
  plVar12 = (long *)(param_1 + 0xa8);
  if (*(int *)(param_1 + 0x1ac) != 0) {
    piVar2 = (int *)(param_1 + 0x1ac);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar4 = *piVar2;
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = 0;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    iVar10 = -iVar4;
    if (iVar4 != 0) goto LAB_ffffff80084d1d58;
  }
  lVar1 = param_1 + 0xbc;
  puVar5 = (ulong *)sp_el0;
  do {
    uVar13 = *param_4;
    *param_6 = plVar12;
    uVar9 = FUN_ffffff8008683c10(lVar1);
    plVar11 = (long *)*plVar12;
    if (plVar12 != plVar11) {
      *param_6 = plVar11;
      *param_3 = *(byte *)((long)plVar11 + 0x86) >> 4 & 1;
      if ((param_2 & 2) == 0) {
        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
        lVar3 = *plVar11;
        plVar12 = (long *)plVar11[1];
        *plVar11 = 0;
        plVar11[1] = 0;
        *(long **)(lVar3 + 8) = plVar12;
        *plVar12 = lVar3;
        goto LAB_ffffff80084d1ce0;
      }
      uVar8 = *(uint *)(plVar11 + 0xf);
      if (uVar8 <= uVar13) {
        while( true ) {
          bVar6 = uVar13 == 0;
          uVar13 = uVar13 - uVar8;
          if ((bVar6 && uVar8 == 0) && ((*(byte *)((long)plVar11 + 0x86) >> 4 & 1) == 0)) {
            uVar13 = 0;
            plVar12 = plVar11;
            goto LAB_ffffff80084d1c58;
          }
          plVar11 = (long *)*plVar11;
          if (plVar12 == plVar11) break;
          *param_6 = plVar11;
          *param_3 = *(byte *)((long)plVar11 + 0x86) >> 4 & 1;
          uVar8 = *(uint *)(plVar11 + 0xf);
          if (uVar13 < uVar8) goto LAB_ffffff80084d1d38;
        }
        goto LAB_ffffff80084d1d80;
      }
LAB_ffffff80084d1d38:
      plVar12 = plVar11;
      if ((*(byte *)((long)plVar11 + 0x86) >> 4 & 1) == 0) {
LAB_ffffff80084d1c58:
        plVar11 = plVar12;
        if (*(int *)((long)plVar12 + 0xd4) == 1) {
LAB_ffffff80084d1cb4:
          *(byte *)((long)plVar11 + 0x86) = *(byte *)((long)plVar11 + 0x86) | 0x10;
          goto LAB_ffffff80084d1cc0;
        }
        plVar11 = (long *)FUN_ffffff80084ca6c8(plVar12,0x2080020);
        if (plVar11 != (long *)0x0) {
          *(long **)plVar12[1] = plVar11;
          *(long **)(*plVar12 + 8) = plVar11;
          plVar11[1] = plVar12[1];
          *plVar11 = *plVar12;
          FUN_ffffff80084c9e90(plVar12);
          goto LAB_ffffff80084d1cb4;
        }
        plVar11 = (long *)0xfffffff4;
      }
      else {
LAB_ffffff80084d1cc0:
        if (plVar11 < (long *)0xfffffffffffff001) {
          piVar2 = (int *)((long)plVar11 + 0xd4);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar7 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = *piVar2 + 1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
LAB_ffffff80084d1ce0:
          FUN_ffffff8008684008(lVar1,uVar9);
          *param_4 = uVar13;
          return plVar11;
        }
      }
      iVar10 = (int)plVar11;
      FUN_ffffff8008684008(lVar1,uVar9);
      goto LAB_ffffff80084d1d58;
    }
LAB_ffffff80084d1d80:
    FUN_ffffff8008684008(lVar1,uVar9);
  } while ((((*(int *)(param_1 + 0xe4) != 0) && (*(int *)(param_1 + 0xe0) != 0)) &&
           (((uint)*puVar5 >> 1 & 1) == 0)) &&
          (((*puVar5 & 1) == 0 &&
           (cVar7 = FUN_ffffff80084e09a0(param_1,param_2 & 0x40), cVar7 != '\0'))));
  iVar10 = -0xb;
LAB_ffffff80084d1d58:
  *param_5 = iVar10;
  return (long *)0x0;
}

