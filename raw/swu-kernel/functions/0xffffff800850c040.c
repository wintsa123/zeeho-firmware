// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800850c040
// address: 0xffffff800850c040
// body: available
// range: 0xffffff800850c040-0xffffff800850c0fb inclusive
// range: 0xffffff800850c100-0xffffff800850c123 inclusive
// range: 0xffffff800850c128-0xffffff800850c1c3 inclusive
// range: 0xffffff800850c1c8-0xffffff800850c2f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800850c040(long param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(param_1 + 0x420);
  lVar12 = tpidr_el1;
  uVar4 = *(undefined4 *)(&DAT_ffffff8008978018 + lVar12);
  if (*(int *)(param_1 + 0x408) == 0) goto LAB_ffffff800850c158;
  uVar13 = 0;
  do {
    lVar12 = uVar13 * 0x200;
    uVar8 = (int)uVar13 + 1;
    uVar13 = (ulong)uVar8;
    lVar12 = *(long *)(param_1 + 0x400) + lVar12;
    FUN_ffffff8008683b40(lVar12 + 0x80);
    *(undefined4 *)(lVar12 + 0x84) = uVar4;
    FUN_ffffff800826f480(2,lVar12 + 0x90);
    *(undefined4 *)(lVar12 + 0x84) = 0xffffffff;
    FUN_ffffff8008683fb8(lVar12 + 0x80);
    cVar5 = DAT_ffffff8008a8b6bb;
    uVar3 = *(uint *)(param_1 + 0x408);
  } while (uVar8 < uVar3);
  if (uVar3 == 0) goto LAB_ffffff800850c158;
  lVar12 = *(long *)(param_1 + 0x400);
  if (*(undefined ***)(lVar12 + 8) == &PTR_LAB_ffffff8008a6ea80) {
    uVar8 = 0;
    lVar10 = lVar12;
    do {
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar3) goto LAB_ffffff800850c11c;
      puVar1 = (undefined8 *)(lVar10 + 0x208);
      lVar10 = lVar10 + 0x200;
    } while ((undefined **)*puVar1 == &PTR_LAB_ffffff8008a6ea80);
  }
  if (((((uint)*(undefined8 *)(param_1 + 0x48) >> 1 & 1) != 0) &&
      ((*(ulong *)(param_1 + 0x48) & 1) != 0)) &&
     (((uint)*(undefined8 *)(param_1 + 0x48) >> 2 & 1) == 0)) {
    lVar10 = (long)*(int *)(param_1 + 0x424);
    uVar8 = 0;
    do {
      if (((*(ulong *)(lVar12 + 0x90) & 3) != 0) &&
         ((lVar10 - DAT_ffffff80089b6a80) + *(long *)(lVar12 + 0x88) < 0)) {
        *(long *)(lVar12 + 0x60) = *(long *)(lVar12 + 0x60) + 1;
        if (cVar5 == '\0') {
          DAT_ffffff8008a8b6bb = 1;
          uVar11 = FUN_ffffff80084e5cd8(param_1);
          FUN_ffffff80080fcfec(&DAT_ffffff80087e57b0,param_1,uVar11,uVar8);
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800850c2f8);
          (*pcVar7)();
        }
        (**(code **)(*(long *)(param_1 + 0x210) + 0x78))(param_1);
        lVar10 = (long)*(int *)(param_1 + 0x424);
        break;
      }
      uVar8 = uVar8 + 1;
      lVar12 = lVar12 + 0x200;
    } while (uVar8 != uVar3);
    uVar11 = FUN_ffffff800808ff20(DAT_ffffff80089b6a80 + lVar10);
    iVar9 = FUN_ffffff8008092968(param_1 + 0x430,uVar11);
    if (iVar9 == 0) {
      puVar1 = (undefined8 *)sp_el0;
      *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
      lVar12 = tpidr_el1;
      piVar2 = (int *)(*(long *)(param_1 + 0x460) + lVar12);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar9 = *(int *)(puVar1 + 2);
      *(int *)(puVar1 + 2) = iVar9 + -1;
      if ((iVar9 + -1 != 0) || (((uint)*puVar1 >> 1 & 1) == 0)) goto LAB_ffffff800850c294;
      FUN_ffffff800867ff68();
      iVar9 = *(int *)(param_1 + 0x408);
    }
    else {
LAB_ffffff800850c294:
      iVar9 = *(int *)(param_1 + 0x408);
    }
    if (iVar9 == 0) goto LAB_ffffff800850c158;
    lVar12 = *(long *)(param_1 + 0x400);
  }
LAB_ffffff800850c11c:
  uVar13 = 0;
  while( true ) {
    lVar12 = lVar12 + uVar13 * 0x200;
    uVar8 = (int)uVar13 + 1;
    uVar13 = (ulong)uVar8;
    FUN_ffffff800826f450(2,lVar12 + 0x90);
    FUN_ffffff80084dc6b0(lVar12);
    if (*(uint *)(param_1 + 0x408) <= uVar8) break;
    lVar12 = *(long *)(param_1 + 0x400);
  }
LAB_ffffff800850c158:
  FUN_ffffff8008683fb8(param_1 + 0x420);
  puVar1 = (undefined8 *)sp_el0;
  *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
  lVar12 = tpidr_el1;
  piVar2 = (int *)(*(long *)(param_1 + 0x460) + lVar12);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar6) {
      *piVar2 = *piVar2 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  iVar9 = *(int *)(puVar1 + 2);
  *(int *)(puVar1 + 2) = iVar9 + -1;
  if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return;
}

