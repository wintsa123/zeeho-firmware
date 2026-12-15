// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085106c8
// address: 0xffffff80085106c8
// body: available
// range: 0xffffff80085106c8-0xffffff8008510903 inclusive
// range: 0xffffff8008510908-0xffffff800851090b inclusive
// range: 0xffffff8008510910-0xffffff8008510a33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085106c8(long param_1,uint param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  byte bVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  long lVar16;
  uint *puVar17;
  ulong uVar18;
  long local_20;
  ulong local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar13 = DAT_ffffff80089c0a48;
  bVar5 = *(byte *)(param_1 + 0x149);
  FUN_ffffff80084c5920(param_1,0);
  iVar12 = -0x10;
  if (*(uint *)(param_1 + 0x2a8) == param_2) {
    iVar12 = 0;
  }
  if (*(char *)(param_1 + 0x2f0) != '\0') goto LAB_ffffff80085108e0;
  lVar16 = (ulong)bVar5 * 0x108;
  lVar4 = lVar13 + lVar16;
  if (*(int *)(lVar4 + 0xbc) == -1) {
    iVar12 = -0xc;
    goto LAB_ffffff80085108e0;
  }
  piVar1 = (int *)(param_1 + 0x80);
  *(uint *)(param_1 + 0x2a8) = param_2;
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar8) {
      *piVar1 = *piVar1 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  local_20 = *(long *)(param_1 + 0x30);
  lVar2 = param_1 + 0x3c0;
  local_18 = (ulong)param_2;
  if (*(long *)(lVar4 + 0x58) == 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff800851090c);
    (*pcVar11)();
  }
  FUN_ffffff8008086b80();
  puVar17 = *(uint **)(lVar13 + lVar16);
  lVar13 = lVar2 - *(long *)(lVar4 + 0x28);
  uStack_8 = 0;
  local_10 = *(undefined8 *)(lVar13 + 0x30);
  iVar12 = puVar17[2] + 0xdeadbefb;
  uVar3 = iVar12 + (int)((ulong)local_10 >> 0x20);
  uVar9 = (*(int *)(lVar13 + 0x2a8) + iVar12 ^ uVar3) - (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar10 = (iVar12 + (int)local_10 ^ uVar9) - (uVar9 >> 0x15 | uVar9 * 0x800);
  uVar3 = (uVar3 ^ uVar10) - (uVar10 >> 7 | uVar10 * 0x2000000);
  uVar9 = (uVar9 ^ uVar3) - (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar10 = (uVar10 ^ uVar9) - (uVar9 >> 0x1c | uVar9 * 0x10);
  uVar3 = (uVar3 ^ uVar10) - (uVar10 >> 0x12 | uVar10 * 0x4000);
  uVar3 = *puVar17 - 1 & (uVar9 ^ uVar3) - (uVar3 >> 8 | uVar3 * 0x1000000) >> 5;
  lVar13 = *(long *)(puVar17 + 4) + (ulong)(uVar3 & puVar17[3]) * 4;
  FUN_ffffff8008683ea0(lVar13);
  if (*(long *)(puVar17 + 0xe) == 0) {
    iVar12 = *(int *)(lVar4 + 0xc);
    puVar14 = *(ulong **)(puVar17 + ((ulong)uVar3 + 0x10) * 2);
    if (((ulong)puVar14 & 1) == 0) {
      puVar15 = puVar14;
      do {
        uVar18 = (long)puVar15 - *(long *)(lVar4 + 0x28);
        iVar12 = iVar12 + -1;
        if (((int)local_18 == *(int *)(uVar18 + 0x2a8)) && (*(long *)(uVar18 + 0x30) == local_20))
        goto LAB_ffffff800851088c;
        puVar15 = (ulong *)*puVar15;
      } while (((ulong)puVar15 & 1) == 0);
    }
    if (iVar12 < 1) goto LAB_ffffff80085108a0;
    if ((*(uint *)(lVar4 + 0x30) == 0) || (*(uint *)(lVar4 + 0xbc) < *(uint *)(lVar4 + 0x30))) {
      if ((*puVar17 < *(uint *)(lVar4 + 0xbc)) &&
         (*(uint *)(lVar4 + 0x34) == 0 || *puVar17 < *(uint *)(lVar4 + 0x34)))
      goto LAB_ffffff80085108a0;
      *(ulong **)(param_1 + 0x3c0) = puVar14;
      *(long *)(puVar17 + ((ulong)uVar3 + 0x10) * 2) = lVar2;
      piVar1 = (int *)(lVar4 + 0xbc);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar8) {
          *piVar1 = *piVar1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (((*puVar17 >> 2) * 3 < *(uint *)(lVar4 + 0xbc)) &&
         (*puVar17 < *(uint *)(lVar4 + 0x34) || *(uint *)(lVar4 + 0x34) == 0)) {
        uVar18 = 0;
        FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,lVar4 + 0x70);
      }
      else {
        uVar18 = 0;
      }
    }
    else {
      uVar18 = 0xfffffffffffffff9;
    }
LAB_ffffff800851088c:
    FUN_ffffff80086842b0(lVar13);
    FUN_ffffff8008086d88();
  }
  else {
LAB_ffffff80085108a0:
    FUN_ffffff80086842b0(lVar13);
    FUN_ffffff8008086d88();
    uVar18 = FUN_ffffff8008288970(lVar4,&local_20,lVar2);
  }
  if (uVar18 < 0xfffffffffffff001) {
    if (uVar18 != 0) {
      iVar12 = -0x62;
      goto LAB_ffffff8008510914;
    }
  }
  else {
    iVar12 = (int)uVar18;
    if (iVar12 != 0) {
      if (iVar12 == -0x10) {
        iVar12 = -0x4b;
      }
      else if (iVar12 == -0x11) {
        iVar12 = -0x62;
      }
LAB_ffffff8008510914:
      piVar1 = (int *)(param_1 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar6 = *piVar1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar8) {
          *piVar1 = iVar6 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        FUN_ffffff80084c7930(param_1);
      }
      goto LAB_ffffff80085108e0;
    }
  }
  DataMemoryBarrier(2,2);
  iVar12 = 0;
  *(bool *)(param_1 + 0x2f0) = param_2 != 0;
LAB_ffffff80085108e0:
  FUN_ffffff80084c63a8(param_1);
  return iVar12;
}

