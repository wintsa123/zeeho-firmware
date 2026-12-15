// 功能：功能未能确认；可见检测 64 位加法进位、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081af230
// address: 0xffffff80081af230
// body: available
// range: 0xffffff80081af230-0xffffff80081af3b3 inclusive
// range: 0xffffff80081af3b8-0xffffff80081af40b inclusive
// range: 0xffffff80081af410-0xffffff80081af423 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081af230(undefined8 param_1,long param_2)

{
  int *piVar1;
  long *plVar2;
  ulong uVar3;
  char cVar4;
  undefined8 *puVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  lVar13 = sp_el0;
  piVar1 = (int *)(param_2 + 8);
  bVar7 = (int *)0xfffffffffffffffb < piVar1;
  uVar10 = param_2 + 0xc;
  uVar3 = 0;
  if (!bVar7 || uVar10 == 0) {
    uVar3 = *(ulong *)(lVar13 + 8);
  }
  if (bVar7) {
    uVar10 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar10,~uVar3) || CARRY8(uVar10 + ~uVar3,(ulong)bVar7)) && uVar10 != uVar3 + !bVar7) {
    lVar13 = -0xe;
  }
  else {
    if (((ulong)piVar1 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar1 = (int *)0x0;
    }
    iVar8 = *piVar1;
    plVar9 = (long *)FUN_ffffff80081acdf8(param_1);
    if (plVar9 == (long *)0x0) {
      lVar13 = -0x16;
    }
    else {
      plVar2 = plVar9 + 0x30;
      FUN_ffffff8008683ba8(plVar2);
      DataMemoryBarrier(2,3);
      if ((*(uint *)(plVar9 + 0x30) & 0xffff) == *(uint *)(plVar9 + 0x30) >> 0x10) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081af424);
        (*pcVar6)();
      }
      if (iVar8 == 0) {
        for (plVar12 = (long *)plVar9[0x31]; plVar9 + 0x31 != plVar12; plVar12 = (long *)*plVar12) {
          if (param_2 == plVar12[-2]) {
            if (plVar12 != (long *)0x48) {
              iVar8 = FUN_ffffff80081ac528();
              lVar13 = (long)iVar8;
              FUN_ffffff8008684060(plVar2);
              if (iVar8 == 0) {
                lVar13 = -0x73;
              }
              goto LAB_ffffff80081af324;
            }
            break;
          }
        }
      }
      lVar13 = -0x16;
      FUN_ffffff8008684060(plVar2);
LAB_ffffff80081af324:
      puVar5 = (undefined8 *)sp_el0;
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      uVar10 = plVar9[1];
      if ((uVar10 & 3) == 0) {
        *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
        lVar11 = tpidr_el1;
        plVar9 = (long *)(uVar10 + lVar11);
        do {
          cVar4 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar9,0x10);
          if (bVar7) {
            *plVar9 = *plVar9 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar8 = *(int *)(puVar5 + 2);
        *(int *)(puVar5 + 2) = iVar8 + -1;
        if ((iVar8 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      else {
        Hint_Prefetch(plVar9,2,0,1);
        do {
          lVar11 = *plVar9;
          cVar4 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar9,0x10);
          if (bVar7) {
            *plVar9 = lVar11 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (lVar11 + -1 == 0) {
          (*(code *)plVar9[2])(plVar9);
        }
      }
      puVar5 = (undefined8 *)sp_el0;
      iVar8 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
        return lVar13;
      }
    }
  }
  return lVar13;
}

