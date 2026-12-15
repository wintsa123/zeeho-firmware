// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085539b0
// address: 0xffffff80085539b0
// body: available
// range: 0xffffff80085539b0-0xffffff8008553adb inclusive
// range: 0xffffff8008553ae0-0xffffff8008553afb inclusive
// range: 0xffffff8008553b18-0xffffff8008553b23 inclusive
// range: 0xffffff8008553b28-0xffffff8008553c97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085539b0(long param_1,undefined8 *param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  int *piVar4;
  long *plVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  code *pcVar9;
  byte bVar10;
  int iVar11;
  ulong uVar12;
  undefined8 *puVar13;
  int iVar14;
  long *plVar15;
  uint *puVar16;
  
  FUN_ffffff8008014090();
  if (((DAT_ffffff80089c2c9c != 0) || (*(long *)(param_1 + 0x548) == 0)) ||
     ((plVar2 = (long *)(param_1 + 0x530),
      *(uint *)(param_2 + 0xf) <=
      (uint)(*(byte *)(param_2[0x18] + (ulong)*(ushort *)((long)param_2 + 0xb2) + 0xc) >> 4) * 4 &&
      (*(int *)(param_1 + 0x540) == 0)))) {
    return 0;
  }
  if (*(long *)(param_1 + 0x110) != 0) {
    uVar12 = param_2[0xb];
    if (uVar12 != 0) {
      if ((uVar12 & 1) == 0) {
        FUN_ffffff80084ec600(uVar12 & 0xfffffffffffffffe);
        param_2[0xb] = 0;
      }
      else {
        param_2[0xb] = 0;
      }
    }
    goto LAB_ffffff8008553a18;
  }
  if (((param_2[0xb] & 1) == 0) || (uVar12 = param_2[0xb] & 0xfffffffffffffffe, uVar12 == 0))
  goto LAB_ffffff8008553a18;
  if ((*(ushort *)(uVar12 + 0x60) >> 4 & 1) == 0) {
    piVar4 = (int *)(uVar12 + 0x80);
    Hint_Prefetch(piVar4,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar7) {
        *piVar4 = *piVar4 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
LAB_ffffff8008553c78:
    param_2[0xb] = uVar12;
  }
  else {
    iVar11 = *(int *)(uVar12 + 0x80);
    if (iVar11 != 0) {
      piVar4 = (int *)(uVar12 + 0x80);
      Hint_Prefetch(piVar4,2,0,1);
      do {
        iVar14 = *piVar4;
        if (*piVar4 != iVar11) goto LAB_ffffff8008553c18;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar7) {
          *piVar4 = iVar11 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      iVar14 = iVar11;
LAB_ffffff8008553c18:
      if (iVar11 == iVar14) goto LAB_ffffff8008553c78;
      while (iVar14 != 0) {
        Hint_Prefetch(piVar4,2,0,1);
        do {
          iVar11 = *piVar4;
          if (*piVar4 != iVar14) goto LAB_ffffff8008553c50;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar7) {
            *piVar4 = iVar14 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        DataMemoryBarrier(2,3);
        iVar11 = iVar14;
LAB_ffffff8008553c50:
        if (iVar11 == iVar14) goto LAB_ffffff8008553c78;
        iVar14 = iVar11;
      }
    }
    param_2[0xb] = 0;
  }
LAB_ffffff8008553a18:
  puVar13 = *(undefined8 **)(param_1 + 0x538);
  *param_2 = plVar2;
  param_2[1] = puVar13;
  *puVar13 = param_2;
  *(undefined8 **)(param_1 + 0x538) = param_2;
  uVar1 = *(int *)(param_1 + 0x540) + 1;
  *(uint *)(param_1 + 0x540) = uVar1;
  iVar11 = *(int *)(param_1 + 0x558) + *(int *)(param_2 + 0x1a);
  *(int *)(param_1 + 0x558) = iVar11;
  if ((uVar1 < 0x20) && (*(int *)(param_1 + 0xc0) + iVar11 <= *(int *)(param_1 + 0xec))) {
    if (uVar1 == 1) {
      FUN_ffffff800806de68(*(undefined8 *)(param_1 + 0xf8),1,1,0xc1);
      bVar10 = *(byte *)(param_1 + 0x440);
      if ((bVar10 & 1) == 0) {
        if (*(long *)(param_1 + 0x118) == 0) {
          uVar12 = 0x25;
        }
        else {
          uVar12 = 0x25;
          puVar16 = (uint *)(*(ulong *)(*(long *)(param_1 + 0x118) + 0x28) & 0xfffffffffffffffc);
          if ((*puVar16 >> 0xd & 1) != 0) {
            iVar11 = FUN_ffffff800808f218(puVar16[0xc]);
            uVar1 = (uint)(iVar11 * 3) >> 2;
            uVar12 = (ulong)uVar1;
            bVar10 = *(byte *)(param_1 + 0x440);
            if (30000 < uVar1) {
              uVar12 = 30000;
            }
          }
        }
        *(byte *)(param_1 + 0x440) = bVar10 | 2;
        lVar3 = DAT_ffffff80089b6a80 + uVar12;
        *(long *)(param_1 + 0x448) = lVar3;
        FUN_ffffff80084c6980(param_1,param_1 + 1000,lVar3);
        return 1;
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x8c) != 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff8008553c84);
      (*pcVar9)();
    }
    lVar8 = tpidr_el1;
    lVar3 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 200;
    *(ulong *)(lVar3 + lVar8) = *(long *)(lVar3 + lVar8) + (ulong)uVar1;
    while (plVar15 = (long *)*plVar2, plVar15 != (long *)0x0 && plVar2 != plVar15) {
      *(int *)(param_1 + 0x540) = *(int *)(param_1 + 0x540) + -1;
      lVar3 = *plVar15;
      plVar5 = (long *)plVar15[1];
      *plVar15 = 0;
      plVar15[1] = 0;
      *(long **)(lVar3 + 8) = plVar5;
      *plVar5 = lVar3;
      (**(code **)(param_1 + 0x280))(param_1);
    }
    *(undefined4 *)(param_1 + 0x558) = 0;
  }
  return 1;
}

