// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008546f10
// address: 0xffffff8008546f10
// body: available
// range: 0xffffff8008546f10-0xffffff800854721b inclusive
// range: 0xffffff8008547220-0xffffff8008547227 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008546f10(long param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  bool bVar10;
  uint uVar11;
  undefined4 uVar12;
  code *pcVar13;
  long *plVar14;
  long lVar15;
  
  FUN_ffffff8008014090();
  lVar15 = *(long *)(param_1 + 0x30);
  bVar6 = *(byte *)(param_1 + 0x438) & 0x3f;
  if (((bVar6 < 2) || (-1 < *(int *)(param_1 + 0x500) - *(int *)(param_1 + 0x6e4))) ||
     ((*(ushort *)(param_1 + 0x438) & 0xff3f) == 4)) {
    if ((1 << (ulong)(*(byte *)(param_1 + 0x438) & 0x1f) & 0xcU) == 0) {
      uVar11 = (*(uint *)(param_1 + 0x604) >> 2) + (*(uint *)(param_1 + 0x604) >> 1);
      if (uVar11 < *(uint *)(param_1 + 0x600)) {
        uVar11 = *(uint *)(param_1 + 0x600);
      }
    }
    else {
      uVar11 = *(uint *)(param_1 + 0x600);
    }
    *(uint *)(param_1 + 0x6e0) = uVar11;
    uVar12 = (**(code **)(*(long *)(param_1 + 0x420) + 0x28))(param_1);
    *(undefined4 *)(param_1 + 0x600) = uVar12;
    pcVar13 = *(code **)(*(long *)(param_1 + 0x420) + 0x40);
    if (pcVar13 != (code *)0x0) {
      (*pcVar13)(param_1,3);
    }
    iVar3 = *(int *)(param_1 + 0x5c4);
    if (iVar3 == 0) {
      iVar3 = -1;
    }
    *(undefined4 *)(param_1 + 0x6ec) = *(undefined4 *)(param_1 + 0x500);
    *(int *)(param_1 + 0x6f0) = iVar3;
  }
  *(undefined4 *)(param_1 + 0x5c4) = 0;
  *(undefined4 *)(param_1 + 0x608) = 0;
  uVar9 = DAT_ffffff80089b6a80;
  *(undefined4 *)(param_1 + 0x604) = 1;
  *(int *)(param_1 + 0x614) = (int)uVar9;
  *(undefined4 *)(param_1 + 0x658) = 0;
  if ((*(byte *)(param_1 + 0x5f4) & 0xf0) == 0) {
    *(undefined4 *)(param_1 + 0x65c) = 0;
  }
  plVar14 = *(long **)(param_1 + 0x130);
  plVar1 = (long *)(param_1 + 0x130);
  if (plVar14 == (long *)0x0 || plVar1 == plVar14) {
    bVar10 = false;
  }
  else {
    if ((*(byte *)((long)plVar14 + 0x35) & 1) == 0) {
      bVar10 = false;
      *(undefined8 *)(param_1 + 0x668) = 0;
      *(undefined8 *)(param_1 + 0x670) = 0;
      goto LAB_ffffff8008547034;
    }
    puVar7 = (undefined8 *)sp_el0;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar8 = tpidr_el1;
    plVar14 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x100 + lVar8);
    do {
      cVar5 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar10) {
        *plVar14 = *plVar14 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    iVar3 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    plVar14 = *(long **)(param_1 + 0x130);
    bVar10 = true;
    *(undefined4 *)(param_1 + 0x65c) = 0;
    *(undefined4 *)(param_1 + 0x660) = 0;
  }
  *(undefined8 *)(param_1 + 0x668) = 0;
  *(undefined8 *)(param_1 + 0x670) = 0;
  for (; plVar1 != plVar14; plVar14 = (long *)*plVar14) {
LAB_ffffff8008547034:
    while( true ) {
      if (*(long **)(param_1 + 0x248) == plVar14) goto LAB_ffffff8008547098;
      bVar4 = *(byte *)((long)plVar14 + 0x35);
      if (!(!bVar10 && (bVar4 & 1) == 1)) break;
      *(byte *)((long)plVar14 + 0x35) = bVar4 & 0xf9;
      plVar14 = (long *)*plVar14;
      if (plVar1 == plVar14) goto LAB_ffffff8008547098;
    }
    if (((bVar4 >> 2 & 1) == 0) || ((bVar4 & 6) == 6)) {
      *(uint *)(param_1 + 0x628) = *(int *)(param_1 + 0x628) + (uint)*(ushort *)(plVar14 + 6);
      bVar4 = *(byte *)((long)plVar14 + 0x35);
    }
    *(byte *)((long)plVar14 + 0x35) = bVar4 & 0xf8 | 4;
    *(uint *)(param_1 + 0x658) = *(int *)(param_1 + 0x658) + (uint)*(ushort *)(plVar14 + 6);
    *(undefined4 *)(param_1 + 0x6dc) = *(undefined4 *)((long)plVar14 + 0x2c);
  }
LAB_ffffff8008547098:
  if (*(uint *)(param_1 + 0x5c0) < *(uint *)(param_1 + 0x65c) + *(int *)(param_1 + 0x658)) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(0x800,0xffffff800854721c);
    (*pcVar13)();
  }
  if (((*(byte *)(param_1 + 0x438) & 0x3f) < 2) &&
     (uVar11 = *(uint *)(lVar15 + 0x624), uVar11 <= *(uint *)(param_1 + 0x65c))) {
    uVar2 = *(uint *)(param_1 + 0x5d4);
    if (uVar11 < *(uint *)(param_1 + 0x5d4)) {
      uVar2 = uVar11;
    }
    *(uint *)(param_1 + 0x5d4) = uVar2;
  }
  pcVar13 = *(code **)(*(long *)(param_1 + 0x420) + 0x38);
  if (pcVar13 != (code *)0x0) {
    (*pcVar13)(param_1,4);
  }
  *(byte *)(param_1 + 0x438) = *(byte *)(param_1 + 0x438) & 0xc0 | 4;
  *(undefined4 *)(param_1 + 0x6e4) = *(undefined4 *)(param_1 + 0x4ec);
  if ((*(byte *)(param_1 + 0x5d2) & 1) != 0) {
    *(byte *)(param_1 + 0x5d2) = *(byte *)(param_1 + 0x5d2) | 2;
  }
  bVar10 = false;
  if ((DAT_ffffff80089c2c28 != 0) && ((bVar6 < 3 || (*(char *)(param_1 + 0x439) != '\0')))) {
    bVar10 = *(int *)(param_1 + 0x464) == 0;
  }
  *(byte *)(param_1 + 0x58b) = *(byte *)(param_1 + 0x58b) & 0x7f | bVar10 << 7;
  return;
}

