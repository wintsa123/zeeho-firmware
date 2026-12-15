// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800810c398
// address: 0xffffff800810c398
// body: available
// range: 0xffffff800810c398-0xffffff800810c4d3 inclusive
// range: 0xffffff800810c4d8-0xffffff800810c627 inclusive
// range: 0xffffff800810c6c8-0xffffff800810c73f inclusive
// range: 0xffffff800810c748-0xffffff800810c767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800810c398(undefined8 *param_1,long param_2,char param_3)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  
  FUN_ffffff8008014090();
  lVar5 = DAT_ffffff80089b6a80;
  plVar13 = (long *)*param_1;
  uVar12 = DAT_ffffff80089b6a80 - plVar13[0x21];
  if (uVar12 < 0x32) {
    return;
  }
  lVar14 = plVar13[0x17];
  uVar15 = plVar13[0x1c];
  if ((0xfa < uVar12) && (plVar13[0x21] - param_2 < 0)) goto LAB_ffffff800810c4b0;
  if (param_3 != '\0') {
    lVar16 = DAT_ffffff80089b6a80 + -0x32;
    if (lVar16 - _DAT_ffffff8008ab1108 < 0) {
      plVar17 = plVar13;
    }
    else {
      FUN_ffffff8008683b40(0xffffff8008ab1098);
      if (-1 < lVar16 - _DAT_ffffff8008ab1108) {
        uVar8 = param_1[4];
        if (_DAT_ffffff8008ab1110 < uVar8) {
LAB_ffffff800810c518:
          _DAT_ffffff8008ab1110 = uVar8;
        }
        else {
          uVar11 = param_1[3];
          if ((ulong)param_1[3] < uVar8) {
            uVar11 = uVar8;
          }
          if (uVar11 < _DAT_ffffff8008ab1110) {
            uVar8 = _DAT_ffffff8008ab1110 - (_DAT_ffffff8008ab1110 - uVar11 >> 5);
            goto LAB_ffffff800810c518;
          }
        }
        _DAT_ffffff8008ab1108 = lVar5;
      }
      FUN_ffffff8008683fb8(0xffffff8008ab1098);
      plVar17 = (long *)*param_1;
    }
    uVar11 = param_1[3];
    uVar10 = param_1[4];
    uVar8 = _DAT_ffffff8008ab1110;
    if (_DAT_ffffff8008ab1110 < uVar10) {
      uVar8 = uVar10;
    }
    uVar7 = plVar17[0x25];
    uVar1 = plVar17[0x26];
    uVar8 = uVar8 + (uVar10 + param_1[5] >> 1) >> 1;
    uVar4 = 0;
    if (uVar12 != 0) {
      uVar4 = (uint)((ulong)((lVar14 - plVar17[0x22]) * 0xfa) / uVar12);
    }
    uVar10 = (uVar1 * param_1[9] >> 10) + 1;
    uVar9 = 0;
    if ((ulong)(uVar4 | 1) != 0) {
      uVar9 = (uVar7 * uVar10) / (ulong)(uVar4 | 1);
    }
    if (uVar9 < uVar7) {
      uVar7 = uVar9;
    }
    if ((*(uint *)(*plVar17 + 0x20) >> 4 & 1) != 0) {
      uVar11 = param_1[6];
      uVar8 = uVar11 + 1;
      if (7 < uVar11) {
        uVar8 = (ulong)(param_1[7] + param_1[8]) >> 1;
      }
    }
    uVar9 = plVar17[0x27];
    if (uVar11 < uVar8) {
      if (uVar10 < uVar9) {
        uVar9 = uVar10;
      }
      if (uVar7 < uVar9) {
        uVar9 = uVar7;
      }
      if (uVar1 < uVar9) {
        uVar9 = uVar9 - uVar1;
        uVar8 = uVar9 * 2 + 1;
      }
      else {
LAB_ffffff800810c5d0:
        uVar8 = 1;
        uVar9 = 0;
      }
    }
    else {
      if (uVar9 < uVar10) {
        uVar9 = uVar10;
      }
      if (uVar9 < uVar7) {
        uVar9 = uVar7;
      }
      if (uVar1 <= uVar9) goto LAB_ffffff800810c5d0;
      uVar9 = uVar1 - uVar9;
      uVar8 = uVar9 * 2 + 1;
    }
    uVar11 = 0;
    if (uVar8 != 0) {
      uVar11 = uVar1 / uVar8;
    }
    uVar8 = 0;
    if (uVar11 < 0x40) {
      uVar8 = (uVar9 >> (uVar11 & 0x3f)) + 7 >> 3;
    }
    uVar11 = -uVar8;
    if (uVar1 < uVar7) {
      uVar11 = uVar8;
    }
    lVar16 = uVar1 + uVar11;
    if (lVar16 == 0) {
      lVar16 = 1;
    }
    plVar17[0x26] = lVar16;
    plVar17[0x27] = uVar7;
  }
  uVar11 = plVar13[0x24];
  uVar10 = plVar13[0x25];
  uVar8 = plVar13[0x23];
  if (uVar15 < (ulong)plVar13[0x23]) {
    uVar8 = uVar15;
  }
  uVar8 = (uVar15 - uVar8) * 0xfa;
  if (uVar12 < 0x401) {
    uVar12 = uVar8 + (0x400 - uVar12) * uVar11 >> 10;
    uVar7 = uVar10;
    if (uVar11 < uVar10 && uVar12 <= uVar11) {
      uVar7 = uVar10 - (uVar10 - uVar11 >> 3);
    }
    if (uVar7 < uVar11 && uVar11 <= uVar12) {
      uVar7 = uVar7 + (uVar11 - uVar7 >> 3);
    }
  }
  else {
    uVar7 = 0;
    if ((uVar12 & 0xffffffff) != 0) {
      uVar7 = uVar8 / (uVar12 & 0xffffffff);
    }
    uVar12 = uVar7;
  }
  if (uVar7 == 0) {
    uVar7 = 1;
  }
  if (((uint)plVar13[1] >> 2 & 1) != 0) {
    plVar17 = (long *)(*plVar13 + 0x50);
    Hint_Prefetch(plVar17,2,0,1);
    do {
      lVar16 = *plVar17 + (uVar7 - uVar10);
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar3) {
        *plVar17 = lVar16;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if ((lVar16 < 1) && (DAT_ffffff8008a8b5f1 == '\0')) {
      DAT_ffffff8008a8b5f1 = 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800810c740);
      (*pcVar6)();
    }
  }
  plVar13[0x24] = uVar12;
  plVar13[0x25] = uVar7;
LAB_ffffff800810c4b0:
  plVar13[0x21] = lVar5;
  plVar13[0x22] = lVar14;
  plVar13[0x23] = uVar15;
  return;
}

