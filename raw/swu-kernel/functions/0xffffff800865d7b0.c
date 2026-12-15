// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800865d7b0
// address: 0xffffff800865d7b0
// body: available
// range: 0xffffff800865d7b0-0xffffff800865d95b inclusive
// range: 0xffffff800865d960-0xffffff800865d977 inclusive
// range: 0xffffff800865da10-0xffffff800865da33 inclusive
// range: 0xffffff800865dad0-0xffffff800865dafb inclusive
// range: 0xffffff800865db00-0xffffff800865dbbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800865d7b0(long *param_1)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  ulong *puVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  undefined8 *puVar15;
  long *plVar16;
  undefined8 *puVar17;
  long lVar18;
  
  FUN_ffffff8008014090();
  lVar18 = *param_1;
  if (lVar18 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800865dafc);
    (*pcVar6)();
  }
  iVar7 = FUN_ffffff80084f3220();
  if (iVar7 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_wireless_sme_c_ffffff80087eddf8,0x43);
    FUN_ffffff8008271810();
  }
  if ((*(long *)(lVar18 + -0x188) != 0) || (*(long *)(lVar18 + -0x180) != 0)) {
    return 0xfffffff0;
  }
  if (*(long *)param_1[0x14] == 0) {
    iVar7 = FUN_ffffff8008632188(*param_1);
    plVar9 = (long *)FUN_ffffff8008150d68((long)iVar7 * 8 + 0xa9,0x24080c0);
  }
  else {
    iVar7 = 1;
    plVar9 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xb1);
  }
  if (plVar9 == (long *)0x0) {
    uVar10 = 0xfffffff4;
  }
  else {
    puVar15 = (undefined8 *)param_1[0x14];
    puVar11 = (uint *)*puVar15;
    if (puVar11 == (uint *)0x0) {
      plVar16 = plVar9 + 6;
      iVar7 = 0;
      puVar17 = (undefined8 *)(*param_1 + 0xf8);
      do {
        plVar13 = (long *)*puVar17;
        if (plVar13 != (long *)0x0) {
          iVar14 = *(int *)((long)plVar13 + 0x14);
          if (0 < iVar14) {
            uVar10 = 0;
            do {
              lVar12 = *plVar13 + (-(uVar10 >> 0x1f) & 0xffffffc000000000 | uVar10 << 6);
              if ((*(uint *)(lVar12 + 8) & 1) == 0) {
                lVar1 = (long)iVar7;
                iVar7 = iVar7 + 1;
                plVar9[lVar1 + 0x11] = lVar12;
                iVar14 = *(int *)((long)plVar13 + 0x14);
              }
              uVar8 = (int)uVar10 + 1;
              uVar10 = (ulong)uVar8;
            } while ((int)uVar8 < iVar14);
          }
          *(int *)plVar16 = (1 << (ulong)(*(uint *)(plVar13 + 3) & 0x1f)) + -1;
        }
        plVar16 = (long *)((long)plVar16 + 4);
        puVar17 = puVar17 + 1;
      } while ((long *)((long)plVar9 + 0x3c) != plVar16);
    }
    else {
      uVar8 = *puVar11;
      lVar12 = *(long *)(*param_1 + (ulong)uVar8 * 8 + 0xf8);
      if (lVar12 == 0) {
        FUN_ffffff8008151e68(plVar9);
        return 0xffffffea;
      }
      plVar9[0x11] = (long)puVar11;
      *(int *)((long)plVar9 + ((ulong)uVar8 + 0xc) * 4) =
           (1 << (ulong)(*(uint *)(lVar12 + 0x18) & 0x1f)) + -1;
    }
    *(undefined4 *)(plVar9 + 1) = 1;
    *(int *)((long)plVar9 + 0xc) = iVar7;
    *plVar9 = (long)(plVar9 + (long)iVar7 + 0x11);
    FUN_ffffff8008270300(plVar9 + (long)iVar7 + 0x11,puVar15[4],puVar15[5]);
    lVar12 = DAT_ffffff80089b6a80;
    *(char *)(*plVar9 + 0x20) = (char)*(undefined8 *)(param_1[0x14] + 0x28);
    *(undefined4 *)((long)plVar9 + 0x54) = 0xffffffff;
    *(undefined2 *)(plVar9 + 0xb) = 0xffff;
    plVar9[8] = (long)param_1;
    plVar9[0xc] = lVar18;
    plVar9[0xd] = lVar12;
    *(long **)(lVar18 + -0x188) = plVar9;
    uVar8 = (**(code **)(*(long *)(lVar18 + -0x2a0) + 0x120))(lVar18,plVar9);
    if (uVar8 != 0) {
      *(undefined8 *)(lVar18 + -0x188) = 0;
      FUN_ffffff8008151e68(plVar9);
      return (ulong)uVar8;
    }
    *(undefined4 *)(param_1[0x14] + 0x110) = 0;
    FUN_ffffff8008657d18((long *)(lVar18 + -0x2a0),param_1);
    puVar5 = (ulong *)sp_el0;
    lVar12 = param_1[4];
    *(int *)(puVar5 + 2) = (int)puVar5[2] + 1;
    lVar18 = tpidr_el1;
    piVar2 = (int *)(*(long *)(lVar12 + 0x460) + lVar18);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = *piVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    uVar10 = 0;
    iVar7 = (int)puVar5[2] + -1;
    *(int *)(puVar5 + 2) = iVar7;
    if ((iVar7 == 0) && (uVar10 = *puVar5 >> 1 & 1, (int)uVar10 != 0)) {
      FUN_ffffff800867ff68();
      uVar10 = 0;
    }
  }
  return uVar10;
}

