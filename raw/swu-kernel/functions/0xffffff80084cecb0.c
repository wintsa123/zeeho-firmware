// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084cecb0
// address: 0xffffff80084cecb0
// body: available
// range: 0xffffff80084cecb0-0xffffff80084ced53 inclusive
// range: 0xffffff80084ced58-0xffffff80084cefd3 inclusive
// range: 0xffffff80084cefd8-0xffffff80084cefe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084cecb0(long param_1,long param_2,undefined1 *param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  char *pcVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  
  FUN_ffffff8008014090();
  iVar8 = *(int *)(param_2 + 0x78);
  *param_3 = 0;
  if (((*(byte *)(param_1 + 0x86) & 1) != 0) &&
     ((*(uint *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 0x20) & 0xffff) != 1
     )) {
    return 0;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    if (iVar8 <= *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8)) goto LAB_ffffff80084ced34;
  }
  else if (iVar8 < 1) {
LAB_ffffff80084ced34:
    if (iVar8 != 0) {
      uVar10 = FUN_ffffff80084cdec8(param_1,iVar8);
      iVar8 = FUN_ffffff80084ca788(param_2,0,uVar10,iVar8);
      if (iVar8 != 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cef78);
        (*pcVar7)();
      }
    }
    *param_4 = 0;
    return 1;
  }
  lVar13 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
  if (*(long *)(lVar13 + 8) != 0) {
    return 0;
  }
  uVar2 = *(uint *)(param_2 + 0xbc);
  uVar15 = *(ulong *)(param_2 + 0xc0);
  lVar12 = uVar15 + uVar2;
  if (*(long *)(lVar12 + 8) != 0) {
    return 0;
  }
  bVar3 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
  uVar14 = (ulong)bVar3;
  bVar4 = *(byte *)(uVar15 + uVar2);
  iVar11 = *(int *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c);
  if (iVar11 == 0) {
    if (0x11 < (uint)bVar3 + (uint)bVar4) {
      return 0;
    }
    iVar16 = (*(int *)(param_2 + 0xd0) + -0x280) - uVar2;
  }
  else {
    if (0x10 < (uint)bVar4 + (uint)bVar3) {
      return 0;
    }
    if ((*(byte *)(param_2 + 0x86) >> 5 & 1) == 0) {
      return 0;
    }
    if (((*(byte *)(param_2 + 0x86) & 1) != 0) && ((*(uint *)(lVar12 + 0x20) & 0xffff) != 1)) {
      return 0;
    }
    uVar10 = *(undefined8 *)(param_2 + 200);
    uVar15 = (uVar15 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000;
    lVar13 = lVar13 + uVar14 * 0x10;
    iVar16 = *(int *)(param_2 + 0xd0) + -0x100;
    uVar14 = *(ulong *)(uVar15 + 0x20);
    if ((uVar14 & 1) != 0) {
      uVar15 = uVar14 - 1;
    }
    *(ulong *)(lVar13 + 0x30) = uVar15;
    *(int *)(lVar13 + 0x38) = (int)uVar10 - (int)((uVar15 & 0xffffffff) << 6);
    *(int *)(lVar13 + 0x3c) = iVar11;
    if ((*(ulong *)(uVar15 + 0x20) & 1) != 0) {
      uVar15 = *(ulong *)(uVar15 + 0x20) - 1;
    }
    if (*(long *)(uVar15 + 0x10) == -1) {
      *(byte *)(param_1 + 0x86) = *(byte *)(param_1 + 0x86) | 0x80;
    }
    *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) = bVar3 + 1;
    *param_3 = 1;
    lVar12 = *(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc);
    bVar4 = *(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc));
    lVar13 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
    uVar14 = (ulong)*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
  }
  if ((iVar16 < iVar8) && (DAT_ffffff8008a8b6b3 == '\0')) {
    DAT_ffffff8008a8b6b3 = 1;
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cefd4);
    (*pcVar7)();
  }
  FUN_ffffff8008270300(lVar13 + 0x30 + uVar14 * 0x10,lVar12 + 0x30,(ulong)bVar4 << 4);
  *(char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) =
       *(char *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc)) +
       *(char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
  if ((*(byte *)(param_2 + 0x86) & 1) == 0) {
    pcVar9 = (char *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc));
  }
  else {
    pcVar9 = (char *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc));
    if ((*(uint *)(pcVar9 + 0x20) & 0xffff) != 1) goto LAB_ffffff80084ceed0;
  }
  *pcVar9 = '\0';
  pcVar9 = (char *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc));
LAB_ffffff80084ceed0:
  iVar11 = 0;
  if (*pcVar9 != '\0') {
    do {
      uVar15 = *(ulong *)(*(long *)(pcVar9 + (long)iVar11 * 0x10 + 0x30) + 0x20);
      lVar13 = *(long *)(pcVar9 + (long)iVar11 * 0x10 + 0x30);
      if ((uVar15 & 1) != 0) {
        lVar13 = uVar15 - 1;
      }
      piVar1 = (int *)(lVar13 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar11 = iVar11 + 1;
      pcVar9 = (char *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc));
    } while (iVar11 < (int)(uint)*(byte *)(*(long *)(param_2 + 0xc0) +
                                          (ulong)*(uint *)(param_2 + 0xbc)));
  }
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + iVar16;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + iVar8;
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + iVar8;
  *param_4 = iVar16;
  return 1;
}

