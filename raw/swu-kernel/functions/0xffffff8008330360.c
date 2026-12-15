// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008330360
// address: 0xffffff8008330360
// body: available
// range: 0xffffff8008330360-0xffffff8008330443 inclusive
// range: 0xffffff8008330448-0xffffff80083304d3 inclusive
// range: 0xffffff80083304d8-0xffffff80083305a3 inclusive
// range: 0xffffff80083305a8-0xffffff8008330623 inclusive
// range: 0xffffff8008330628-0xffffff80083306f3 inclusive
// range: 0xffffff80083306f8-0xffffff800833071b inclusive
// range: 0xffffff8008330720-0xffffff8008330743 inclusive
// range: 0xffffff8008330748-0xffffff800833075f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008330360(long param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  code *pcVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    FUN_ffffff8008683b40(0xffffff8008acd348);
    lVar14 = _DAT_ffffff8008acd350;
    if (_DAT_ffffff8008acd350 != 0) {
      if (param_1 == **(long **)(_DAT_ffffff8008acd350 + 200)) {
        _DAT_ffffff8008acd350 = 0;
      }
      else {
        lVar14 = 0;
      }
    }
    FUN_ffffff8008683fb8(0xffffff8008acd348);
    FUN_ffffff800833c0b8(param_1);
    if (((uint)*(undefined8 *)(param_1 + 0x1e0) >> 0x12 & 1) != 0) {
      FUN_ffffff800833c160(param_1);
      return;
    }
    lVar2 = param_1 + 0x1e0;
    lVar10 = param_1 + 0x298;
    FUN_ffffff800826f480(0x13,lVar2);
    FUN_ffffff800832f4c8(param_1,s_tty_hangup_ffffff80087b3998);
    FUN_ffffff8008683b40(param_1 + 0x290);
    lVar8 = *(long *)(param_1 + 0x298) + -0x10;
    if (lVar10 == *(long *)(param_1 + 0x298)) {
      iVar12 = 0;
      lVar11 = 0;
      bVar5 = false;
    }
    else {
      iVar12 = 0;
      lVar11 = 0;
      do {
        while( true ) {
          lVar13 = *(long *)(lVar8 + 8);
          pcVar6 = *(code **)(*(long *)(lVar13 + 0x28) + 0x18);
          if (pcVar6 != FUN_ffffff8008330d5c + 4) break;
          plVar1 = (long *)(lVar8 + 0x10);
          lVar8 = *plVar1 + -0x10;
          lVar11 = lVar13;
          if (lVar10 == *plVar1) goto LAB_ffffff8008330488;
        }
        if (pcVar6 == FUN_ffffff8008330a98) {
          iVar12 = iVar12 + 1;
          FUN_ffffff80083301e0(0xffffffff,lVar13,0);
          *(undefined **)(lVar13 + 0x28) = &DAT_ffffff80086e7700;
        }
        plVar1 = (long *)(lVar8 + 0x10);
        lVar8 = *plVar1 + -0x10;
      } while (lVar10 != *plVar1);
LAB_ffffff8008330488:
      bVar5 = lVar11 != 0;
    }
    FUN_ffffff8008683fb8(param_1 + 0x290);
    FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
    if (((*(long *)(param_1 + 0x1d8) == 0) ||
        (lVar10 = *(long *)(*(long *)(param_1 + 0x1d8) + 0x18), lVar10 == 0)) ||
       (lVar10 = lVar10 + -0x498, lVar10 == 0)) {
      FUN_ffffff8008684100(&DAT_ffffff80089b5100);
    }
    else {
      piVar9 = (int *)0x0;
      iVar15 = 0;
      do {
        FUN_ffffff8008683ba8(*(long *)(lVar10 + 0x618) + 0x808);
        lVar8 = *(long *)(lVar10 + 0x610);
        if (param_1 == *(long *)(lVar8 + 0x180)) {
          *(undefined8 *)(lVar8 + 0x180) = 0;
          iVar15 = iVar15 + 1;
          lVar8 = *(long *)(lVar10 + 0x610);
        }
        if (*(int *)(lVar8 + 0x178) != 0) {
          FUN_ffffff8008030490(1,1,lVar10);
          FUN_ffffff8008030490(0x12,1,lVar10);
          FUN_ffffff800803fee0(*(undefined8 *)(*(long *)(lVar10 + 0x610) + 0x170));
          FUN_ffffff8008683b40(param_1 + 0x128);
          piVar9 = *(int **)(param_1 + 0x1d0);
          if (piVar9 != (int *)0x0) {
            Hint_Prefetch(piVar9,2,0,1);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar4) {
                *piVar9 = *piVar9 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            piVar7 = *(int **)(param_1 + 0x1d0);
            if (piVar7 != (int *)0x0) {
              lVar8 = *(long *)(lVar10 + 0x610);
              Hint_Prefetch(piVar7,2,0,1);
              do {
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
                if (bVar4) {
                  *piVar7 = *piVar7 + 1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              *(int **)(lVar8 + 0x170) = piVar7;
            }
          }
          FUN_ffffff8008683fb8(param_1 + 0x128);
        }
        FUN_ffffff8008684060(*(long *)(lVar10 + 0x618) + 0x808);
        plVar1 = (long *)(lVar10 + 0x498);
        lVar10 = *plVar1 + -0x498;
      } while ((*plVar1 != 0) && (lVar10 != 0));
      FUN_ffffff8008684100(&DAT_ffffff80089b5100);
      if (piVar9 != (int *)0x0) {
        if (param_2 != 0) {
          FUN_ffffff8008030cc0(piVar9,1,param_2);
        }
        FUN_ffffff800803fee0(piVar9);
      }
      if (iVar15 != 0) {
        lVar10 = 0;
        do {
          lVar10 = lVar10 + 1;
          FUN_ffffff800832f940(param_1);
        } while (lVar10 != (ulong)(iVar15 - 1) + 1);
      }
    }
    FUN_ffffff800833a2f0(param_1,bVar5);
    FUN_ffffff8008683ba8(param_1 + 0x128);
    FUN_ffffff800826f450(0,lVar2);
    FUN_ffffff800826f450(5,lVar2);
    FUN_ffffff800803fee0(*(undefined8 *)(param_1 + 0x1d8));
    FUN_ffffff800803fee0(*(undefined8 *)(param_1 + 0x1d0));
    *(undefined1 *)(param_1 + 0x204) = 0;
    *(undefined8 *)(param_1 + 0x1d0) = 0;
    *(undefined8 *)(param_1 + 0x1d8) = 0;
    FUN_ffffff8008684060(param_1 + 0x128);
    if (lVar11 == 0) {
      pcVar6 = *(code **)(*(long *)(param_1 + 0x18) + 0x98);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(param_1);
      }
    }
    else {
      pcVar6 = *(code **)(*(long *)(param_1 + 0x18) + 0x20);
      if ((pcVar6 != (code *)0x0) && (iVar12 != 0)) {
        iVar15 = 0;
        while( true ) {
          iVar15 = iVar15 + 1;
          (*pcVar6)(param_1,lVar11);
          if (iVar15 == iVar12) break;
          pcVar6 = *(code **)(*(long *)(param_1 + 0x18) + 0x20);
        }
      }
    }
    FUN_ffffff800826f480(0x12,lVar2);
    FUN_ffffff800826f450(0x13,lVar2);
    FUN_ffffff800833c160(param_1);
    if (lVar14 != 0) {
      FUN_ffffff800815d7d8(lVar14);
    }
  }
  return;
}

