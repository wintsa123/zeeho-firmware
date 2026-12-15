// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084d3c10
// address: 0xffffff80084d3c10
// body: available
// range: 0xffffff80084d3c10-0xffffff80084d3c8b inclusive
// range: 0xffffff80084d3c90-0xffffff80084d3eab inclusive
// range: 0xffffff80084d3eb0-0xffffff80084d3ebb inclusive
// range: 0xffffff80084d3ec0-0xffffff80084d3ecb inclusive
// range: 0xffffff80084d3ed0-0xffffff80084d3eff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084d3c10(long param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  ulong uVar6;
  short sVar7;
  char cVar8;
  long lVar9;
  bool bVar10;
  uint uVar11;
  ulong uVar12;
  uint *puVar13;
  long *plVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  long *plVar18;
  uint local_4;
  
  FUN_ffffff8008014090();
  uVar11 = *(uint *)(param_1 + 0x48);
  plVar18 = *(long **)(param_1 + 0x38);
  sVar7 = **(short **)(param_2 + 8);
  local_4 = 0;
  if ((int)uVar11 < 0) {
    FUN_ffffff800850a480(param_1,param_2);
    return;
  }
  iVar15 = 0;
  if (0x10 < *(ulong *)(param_1 + 0x40)) {
    iVar15 = (int)(*(ulong *)(param_1 + 0x40) - 0x10 >> 2);
  }
  puVar13 = (uint *)(plVar18 + 2);
  iVar17 = (int)sVar7;
  iVar4 = iVar17;
  if (iVar15 <= sVar7) {
    iVar4 = iVar15;
  }
  iVar15 = 0;
  if (iVar4 < 1) {
LAB_ffffff80084d3ed8:
    if ((iVar17 == iVar15 || sVar7 < iVar15) && (iVar17 == 0 || 0 < iVar4))
    goto LAB_ffffff80084d3e88;
  }
  else {
    lVar9 = sp_el0;
    plVar14 = (long *)(*(short **)(param_2 + 8) + 8);
    while( true ) {
      local_4 = 0;
      uVar16 = 0;
      if ((uVar11 & 0x40000000) != 0) {
        uVar16 = 0x80000;
      }
      uVar11 = FUN_ffffff800817cef0(uVar16);
      local_4 = uVar11;
      if ((int)uVar11 < 0) break;
      bVar10 = (uint *)0xfffffffffffffffb < puVar13;
      puVar5 = puVar13 + 1;
      uVar2 = 0;
      if (!bVar10 || puVar5 == (uint *)0x0) {
        uVar2 = *(ulong *)(lVar9 + 8);
      }
      if (bVar10) {
        puVar5 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar2) || CARRY8((long)puVar5 + ~uVar2,(ulong)bVar10)) &&
          puVar5 != (uint *)(uVar2 + !bVar10)) {
        local_4 = 0xfffffff2;
        FUN_ffffff800817bde8(uVar11);
        break;
      }
      puVar5 = puVar13;
      if (((ulong)puVar13 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar5 = (uint *)0x0;
      }
      *puVar5 = uVar11;
      local_4 = 0;
      FUN_ffffff80084bda00(*plVar14,&local_4);
      plVar1 = (long *)(*plVar14 + 0x38);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar8 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar10) {
          *plVar1 = *plVar1 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      iVar15 = iVar15 + 1;
      puVar13 = puVar13 + 1;
      FUN_ffffff800817d0a0(uVar11);
      if (iVar15 == iVar4) goto LAB_ffffff80084d3d4c;
      uVar11 = *(uint *)(param_1 + 0x48);
      plVar14 = plVar14 + 1;
    }
    if (iVar15 == 0) goto LAB_ffffff80084d3e74;
LAB_ffffff80084d3d4c:
    lVar9 = sp_el0;
    plVar14 = plVar18 + 1;
    bVar10 = (long *)0xfffffffffffffffb < plVar14;
    uVar2 = (long)plVar18 + 0xc;
    uVar6 = 0;
    if (!bVar10 || uVar2 == 0) {
      uVar6 = *(ulong *)(lVar9 + 8);
    }
    if (bVar10) {
      uVar2 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar2,~uVar6) || CARRY8(uVar2 + ~uVar6,(ulong)bVar10)) && uVar2 != uVar6 + !bVar10)
    {
      local_4 = 0xfffffff2;
    }
    else {
      if (((ulong)plVar14 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
        plVar14 = (long *)0x0;
      }
      *(undefined4 *)plVar14 = 1;
      puVar3 = (undefined4 *)((long)plVar18 + 0xc);
      bVar10 = (undefined4 *)0xfffffffffffffffb < puVar3;
      plVar14 = plVar18 + 2;
      uVar2 = 0;
      if (!bVar10 || plVar14 == (long *)0x0) {
        uVar2 = *(ulong *)(lVar9 + 8);
      }
      if (bVar10) {
        plVar14 = (long *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)plVar14,~uVar2) || CARRY8((long)plVar14 + ~uVar2,(ulong)bVar10)) &&
          plVar14 != (long *)(uVar2 + !bVar10)) {
        local_4 = 0xfffffff2;
        goto LAB_ffffff80084d3ed8;
      }
      if (((ulong)puVar3 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (undefined4 *)0x0;
      }
      *puVar3 = 1;
      bVar10 = (long *)0xfffffffffffffff7 < plVar18;
      plVar14 = plVar18 + 1;
      uVar2 = 0;
      if (!bVar10 || plVar14 == (long *)0x0) {
        uVar2 = *(ulong *)(lVar9 + 8);
      }
      if (bVar10) {
        plVar14 = (long *)0xffffffffffffffff;
      }
      local_4 = 0xfffffff2;
      if (!CARRY8((ulong)plVar14,~uVar2) && !CARRY8((long)plVar14 + ~uVar2,(ulong)bVar10) ||
          plVar14 == (long *)(uVar2 + !bVar10)) {
        if (((ulong)plVar18 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
          plVar18 = (long *)0x0;
        }
        local_4 = 0;
        *plVar18 = (long)((iVar15 + 4) * 4);
      }
      if (local_4 == 0) {
        uVar6 = *(ulong *)(param_1 + 0x40);
        uVar12 = (ulong)(int)((iVar15 * 4 + 7U & 0xfffffff8) + 0x10);
        uVar2 = (long)(int)uVar6;
        if (uVar12 <= uVar6) {
          uVar2 = uVar12;
        }
        *(ulong *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + uVar2;
        *(ulong *)(param_1 + 0x40) = uVar6 - uVar2;
      }
    }
LAB_ffffff80084d3e74:
    if (sVar7 == iVar15 || iVar17 < iVar15) goto LAB_ffffff80084d3e88;
  }
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 8;
LAB_ffffff80084d3e88:
  FUN_ffffff80084d36a0(param_2);
  return;
}

