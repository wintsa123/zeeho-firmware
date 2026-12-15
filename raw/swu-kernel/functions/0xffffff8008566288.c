// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008566288
// address: 0xffffff8008566288
// body: available
// range: 0xffffff8008566288-0xffffff800856637b inclusive
// range: 0xffffff8008566380-0xffffff8008566413 inclusive
// range: 0xffffff8008566418-0xffffff800856652b inclusive
// range: 0xffffff8008566530-0xffffff8008566573 inclusive
// range: 0xffffff8008566578-0xffffff8008566593 inclusive
// range: 0xffffff8008566598-0xffffff80085665a3 inclusive
// range: 0xffffff80085665a8-0xffffff80085665e3 inclusive
// range: 0xffffff80085665e8-0xffffff8008566607 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008566288(long param_1)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  bool bVar6;
  uint uVar7;
  long lVar8;
  short sVar9;
  short sVar10;
  char cVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  
  FUN_ffffff8008014090();
  uVar17 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  lVar18 = *(long *)(*(long *)(uVar17 + 0x18) + 0x498);
  if ((((*(int *)(*(long *)(*(long *)(param_1 + 0x20) + 0x498) + 0x12b8) != 0) ||
       (*(long *)(param_1 + 0x68) != 0)) && ((*(ushort *)(uVar17 + 0x60) >> 2 & 1) == 0)) &&
     (iVar14 = FUN_ffffff8008591ba0(0,0,param_1,2), iVar14 == 0)) {
    lVar16 = *(long *)(param_1 + 0x68);
    if ((lVar16 == 0) ||
       ((*(byte *)(*(long *)(lVar16 + (long)(*(int *)(lVar16 + 4) + -1) * 8 + 8) + 0xd1) >> 4 & 1)
        == 0)) goto LAB_ffffff800856635c;
    uVar15 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    if ((uVar15 < 0x1c) &&
       ((*(uint *)(param_1 + 0x78) < 0x1c ||
        (lVar16 = FUN_ffffff80084cd3d0(param_1,0x1c - uVar15), lVar16 == 0))))
    goto LAB_ffffff800856635c;
    sVar13 = *(short *)(param_1 + 0xb4);
    sVar10 = (short)*(undefined8 *)(param_1 + 0xc0);
    sVar9 = (short)*(undefined8 *)(param_1 + 200);
    sVar12 = sVar9 - sVar10;
    *(short *)(param_1 + 0xb4) = sVar12 + 8;
    if (((*(int *)(*(long *)(*(long *)(param_1 + 0x20) + 0x498) + 0x12b8) != 0) ||
        (*(long *)(param_1 + 0x68) != 0)) &&
       ((*(ushort *)((*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe) + 0x60) >> 2 & 1) == 0)) {
      iVar14 = FUN_ffffff8008591ba0(0,4,param_1,2);
      if (iVar14 == 0) goto LAB_ffffff800856635c;
      sVar12 = (short)*(undefined8 *)(param_1 + 200) - (short)*(undefined8 *)(param_1 + 0xc0);
    }
    *(short *)(param_1 + 0xb4) = sVar12 + ((sVar10 + sVar13) - sVar9);
  }
  lVar8 = tpidr_el1;
  lVar16 = *(long *)(lVar18 + 0x1a8) + 8;
  *(long *)(lVar16 + lVar8) = *(long *)(lVar16 + lVar8) + 1;
  bVar3 = *(byte *)(param_1 + 0x8a);
  bVar4 = *(byte *)(param_1 + 0x89) & 3;
  bVar2 = bVar3 & 0xfb;
  *(byte *)(param_1 + 0x8a) = bVar2;
  if (bVar4 == 1) {
    *(byte *)(param_1 + 0x8a) = bVar2 | 4;
    if ((bVar3 & 0x30) == 0) {
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    }
    else {
      *(byte *)(param_1 + 0x8a) =
           bVar3 & 0xc0 | bVar3 & 0xb | 4 | ((bVar3 >> 4 & 3) + 3) * '\x10' & 0x30;
    }
LAB_ffffff8008566434:
    uVar15 = *(uint *)(param_1 + 0x78);
    if (7 < uVar15) {
      uVar7 = uVar15 - *(int *)(param_1 + 0x7c);
      if (uVar7 < 8) {
        lVar16 = FUN_ffffff80084cd3d0(param_1,8 - uVar7);
        if (lVar16 == 0) goto LAB_ffffff8008566344;
        uVar15 = *(uint *)(param_1 + 0x78);
      }
      *(uint *)(param_1 + 0x78) = uVar15 - 8;
      lVar16 = *(long *)(param_1 + 200) + 8;
      *(long *)(param_1 + 200) = lVar16;
      if (lVar16 != 0) {
        uVar5 = *(ushort *)(param_1 + 0xb2);
        lVar16 = *(long *)(param_1 + 0xc0);
        plVar1 = (long *)(*(long *)(lVar18 + 0x1b0) + (ulong)*(byte *)(lVar16 + (ulong)uVar5) * 8);
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar11 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *plVar1 = *plVar1 + 1;
            cVar11 = ExclusiveMonitorsStatus();
          }
        } while (cVar11 != '\0');
        bVar4 = *(byte *)(lVar16 + (ulong)uVar5);
        if ((bVar4 < 0x13) &&
           (((*(uint *)(uVar17 + 0xa4) & 0x30000000) == 0 ||
            (((bVar4 != 8 && bVar4 != 0xd || (*(int *)(lVar18 + 0x5ac) == 0)) &&
             ((bVar4 == 8 || bVar4 == 0xd) || (bVar4 == 0x11 || bVar4 == 0x12))))))) {
          cVar11 = (*(code *)(&PTR_LAB_ffffff8008706090)[(ulong)bVar4 * 2])(param_1);
          if (cVar11 != '\0') {
            FUN_ffffff80084c9e90(param_1);
            return 0;
          }
          goto LAB_ffffff800856635c;
        }
      }
    }
  }
  else {
    if (bVar4 == 3) {
      if ((int)(((uint)*(ushort *)(param_1 + 0x8c) - (int)*(undefined8 *)(param_1 + 200)) +
               (int)*(undefined8 *)(param_1 + 0xc0)) < 0) goto LAB_ffffff8008566328;
      *(byte *)(param_1 + 0x8a) = bVar2 | 4;
      goto LAB_ffffff8008566434;
    }
    if (bVar4 == 2) {
      uVar15 = *(uint *)(param_1 + 0x8c);
      if ((uVar15 >> 0x10 | uVar15 << 0x10) + uVar15 >> 0x10 == 0xffff) {
        *(undefined1 *)(param_1 + 0x8a) = 4;
        goto LAB_ffffff8008566434;
      }
LAB_ffffff8008566548:
      *(undefined4 *)(param_1 + 0x8c) = 0;
      sVar13 = FUN_ffffff80084d2858(param_1);
      *(byte *)(param_1 + 0x8a) =
           *(byte *)(param_1 + 0x8a) & 0xf8 | *(byte *)(param_1 + 0x8a) & 3 | (sVar13 == 0) << 2;
      if (sVar13 == 0) goto LAB_ffffff8008566434;
    }
    else {
LAB_ffffff8008566328:
      if ((bVar3 >> 6 & 1) == 0) goto LAB_ffffff8008566548;
    }
    lVar8 = tpidr_el1;
    lVar16 = *(long *)(lVar18 + 0x1a8) + 0xd8;
    *(long *)(lVar16 + lVar8) = *(long *)(lVar16 + lVar8) + 1;
  }
LAB_ffffff8008566344:
  lVar16 = tpidr_el1;
  lVar18 = *(long *)(lVar18 + 0x1a8) + 0x10;
  *(long *)(lVar18 + lVar16) = *(long *)(lVar18 + lVar16) + 1;
LAB_ffffff800856635c:
  FUN_ffffff80084c9b70(param_1);
  return 0;
}

