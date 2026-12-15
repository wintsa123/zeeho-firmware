// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084d15c0
// address: 0xffffff80084d15c0
// body: available
// range: 0xffffff80084d15c0-0xffffff80084d166b inclusive
// range: 0xffffff80084d1670-0xffffff80084d1703 inclusive
// range: 0xffffff80084d1708-0xffffff80084d193b inclusive
// range: 0xffffff80084d1940-0xffffff80084d1943 inclusive
// range: 0xffffff80084d1948-0xffffff80084d19b3 inclusive
// range: 0xffffff80084d19b8-0xffffff80084d19d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084d15c0(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  byte bVar8;
  char cVar9;
  bool bVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  undefined1 *puVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  
  FUN_ffffff8008014090();
  uVar17 = *(uint *)(param_2 + 0x78);
  if (uVar17 < param_3) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d193c);
    (*pcVar11)();
  }
  if (uVar17 != *(uint *)(param_2 + 0x7c)) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d1944);
    (*pcVar11)();
  }
  bVar8 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
  uVar21 = (ulong)bVar8;
  lVar15 = *(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc);
  if (bVar8 == 0) {
LAB_ffffff80084d162c:
    iVar13 = -1;
    uVar20 = 0;
    uVar22 = param_3;
  }
  else {
    lVar18 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + uVar21 * 0x10;
    iVar13 = bVar8 - 1;
    if ((*(long *)(lVar18 + 0x20) != *(long *)(lVar15 + 0x30)) ||
       (*(int *)(lVar18 + 0x2c) + *(int *)(lVar18 + 0x28) != *(int *)(lVar15 + 0x38)))
    goto LAB_ffffff80084d162c;
    uVar20 = 1;
    uVar22 = param_3 - *(int *)(lVar15 + 0x3c);
    if ((int)uVar22 < 0) {
      iVar13 = FUN_ffffff80084cde50(param_2);
      if (iVar13 != 0) {
        return 0;
      }
      iVar13 = FUN_ffffff80084cde50(param_1);
      if (iVar13 != 0) {
        return 0;
      }
      lVar15 = *(long *)(param_1 + 0xc0) + uVar21 * 0x10 + (ulong)*(uint *)(param_1 + 0xbc);
      lVar18 = *(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc);
      *(uint *)(lVar15 + 0x2c) = *(int *)(lVar15 + 0x2c) + param_3;
      *(uint *)(lVar18 + 0x38) = *(int *)(lVar18 + 0x38) + param_3;
      *(uint *)(lVar18 + 0x3c) = *(int *)(lVar18 + 0x3c) - param_3;
      goto LAB_ffffff80084d18c8;
    }
  }
  if (uVar17 == param_3) {
    if (0x11 - (ulong)bVar8 <
        (ulong)(long)(int)(*(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc)) -
                          uVar20)) {
      return 0;
    }
    iVar12 = FUN_ffffff80084cde50(param_2);
  }
  else {
    iVar12 = FUN_ffffff80084cde50(param_2);
  }
  if ((iVar12 != 0) || (iVar12 = FUN_ffffff80084cde50(param_1), iVar12 != 0)) {
    return 0;
  }
  if ((0 < (int)uVar22) &&
     (lVar15 = *(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc),
     uVar20 < *(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc)))) {
    if (bVar8 == 0x11) {
      return 0;
    }
    lVar18 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
    lVar14 = (long)(int)uVar20;
    uVar17 = uVar22;
    if (*(uint *)(lVar15 + lVar14 * 0x10 + 0x3c) <= uVar22) {
      do {
        lVar18 = lVar18 + (long)(int)uVar21 * 0x10;
        uVar20 = uVar20 + 1;
        uVar17 = (int)uVar21 + 1;
        uVar21 = (ulong)uVar17;
        puVar4 = (undefined8 *)(lVar15 + (lVar14 + 3) * 0x10);
        uVar7 = puVar4[1];
        *(undefined8 *)(lVar18 + 0x30) = *puVar4;
        *(undefined8 *)(lVar18 + 0x38) = uVar7;
        uVar22 = uVar22 - *(int *)((long)puVar4 + 0xc);
        if (((int)uVar22 < 1) ||
           (lVar15 = *(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc),
           (int)(uint)*(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc)) <=
           (int)uVar20)) goto LAB_ffffff80084d17f8;
        if (uVar17 == 0x11) {
          return 0;
        }
        lVar14 = (long)(int)uVar20;
        lVar18 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
        uVar17 = uVar22;
      } while (*(uint *)(lVar15 + lVar14 * 0x10 + 0x3c) <= uVar22);
    }
    lVar5 = lVar15 + lVar14 * 0x10;
    uVar19 = *(ulong *)(*(long *)(lVar5 + 0x30) + 0x20);
    lVar6 = *(long *)(lVar5 + 0x30);
    if ((uVar19 & 1) != 0) {
      lVar6 = uVar19 - 1;
    }
    piVar3 = (int *)(lVar6 + 0x1c);
    Hint_Prefetch(piVar3,2,0,1);
    do {
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar10) {
        *piVar3 = *piVar3 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    lVar18 = lVar18 + (long)(int)uVar21 * 0x10;
    uVar22 = 0;
    uVar21 = (ulong)((int)uVar21 + 1);
    *(undefined8 *)(lVar18 + 0x30) = *(undefined8 *)(lVar15 + lVar14 * 0x10 + 0x30);
    *(undefined4 *)(lVar18 + 0x38) = *(undefined4 *)(lVar5 + 0x38);
    *(uint *)(lVar18 + 0x3c) = uVar17;
    *(uint *)(lVar5 + 0x38) = *(int *)(lVar5 + 0x38) + uVar17;
    *(uint *)(lVar5 + 0x3c) = *(int *)(lVar5 + 0x3c) - uVar17;
  }
LAB_ffffff80084d17f8:
  *(char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) = (char)uVar21;
  if (iVar13 != -1) {
    lVar15 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + (long)iVar13 * 0x10;
    lVar18 = *(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc);
    *(int *)(lVar15 + 0x3c) = *(int *)(lVar15 + 0x3c) + *(int *)(lVar18 + 0x3c);
    lVar15 = *(long *)(lVar18 + 0x30);
    uVar21 = *(ulong *)(lVar15 + 0x20);
    if ((uVar21 & 1) != 0) {
      lVar15 = uVar21 - 1;
    }
    piVar3 = (int *)(lVar15 + 0x1c);
    Hint_Prefetch(piVar3,2,0,1);
    do {
      iVar13 = *piVar3;
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar10) {
        *piVar3 = iVar13 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar13 + -1 == 0) {
      FUN_ffffff8008110880();
    }
  }
  puVar16 = (undefined1 *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc));
  uVar17 = 0;
  if ((int)uVar20 <
      (int)(uint)*(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc))) {
    do {
      uVar1 = uVar20 + 1;
      uVar2 = uVar17 + 1;
      uVar7 = *(undefined8 *)(puVar16 + (long)(int)uVar20 * 0x10 + 0x38);
      *(undefined8 *)(puVar16 + (long)(int)uVar17 * 0x10 + 0x30) =
           *(undefined8 *)(puVar16 + (long)(int)uVar20 * 0x10 + 0x30);
      *(undefined8 *)(puVar16 + (long)(int)uVar17 * 0x10 + 0x38) = uVar7;
      puVar16 = (undefined1 *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc));
      uVar20 = uVar1;
      uVar17 = uVar2;
    } while ((int)uVar1 <
             (int)(uint)*(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc)));
    uVar17 = uVar2 & 0xff;
  }
  *puVar16 = (char)uVar17;
  if ((0 < (int)uVar22) &&
     (*(char *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc)) == '\0')) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d19d4);
    (*pcVar11)();
  }
LAB_ffffff80084d18c8:
  *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) | 3;
  *(byte *)(param_2 + 0x89) = *(byte *)(param_2 + 0x89) | 3;
  *(uint *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) - param_3;
  *(uint *)(param_2 + 0x7c) = *(int *)(param_2 + 0x7c) - param_3;
  *(uint *)(param_2 + 0xd0) = *(int *)(param_2 + 0xd0) - param_3;
  *(uint *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + param_3;
  *(uint *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + param_3;
  *(uint *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + param_3;
  return param_3;
}

