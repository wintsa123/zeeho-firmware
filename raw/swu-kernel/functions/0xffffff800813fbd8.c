// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800813fbd8
// address: 0xffffff800813fbd8
// body: available
// range: 0xffffff800813fbd8-0xffffff800813fd13 inclusive
// range: 0xffffff800813fd18-0xffffff800813fd7b inclusive
// range: 0xffffff800813fd80-0xffffff800813fe43 inclusive
// range: 0xffffff800813fe48-0xffffff800813fe53 inclusive
// range: 0xffffff800813fe58-0xffffff800813fe6b inclusive
// range: 0xffffff800813fe70-0xffffff800813fe73 inclusive
// range: 0xffffff800813fe78-0xffffff800813ff2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_ffffff800813fbd8(ulong param_1,ulong param_2,undefined *param_3,undefined *param_4,uint param_5)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined **ppuVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  long lVar13;
  ulong uVar14;
  undefined **ppuVar15;
  ulong uVar16;
  undefined *puVar17;
  undefined8 local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813fe6c);
    (*pcVar6)();
  }
  if ((param_1 & 0xfff) != 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813fe74);
    (*pcVar6)();
  }
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813fd7c);
    (*pcVar6)();
  }
  puVar8 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,param_5 & 0x2493ee0,0x60);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)&DAT_fffffffffffffff4;
  }
  else {
    uVar16 = -param_2;
    bVar5 = false;
    puVar17 = (undefined *)((ulong)(param_3 + (param_2 - 1)) & uVar16);
    puVar2 = puVar17 + param_1;
LAB_ffffff800813fc78:
    FUN_ffffff8008683b40(0xffffff8008ab13c8);
    if ((((_DAT_ffffff8008ab13d8 == (undefined8 *)0x0) || (param_1 < _DAT_ffffff8008ab1410)) ||
        (param_3 < _DAT_ffffff8008ab13e0)) || (param_2 < _DAT_ffffff8008ab1418)) {
LAB_ffffff800813fd80:
      _DAT_ffffff8008ab13d8 = (undefined8 *)0x0;
      _DAT_ffffff8008ab1410 = 0;
      if (puVar17 <= puVar2) {
        puVar10 = puVar17;
        puVar11 = puVar2;
        if (_DAT_ffffff8008ab13d0 != 0) {
          ppuVar9 = (undefined **)0x0;
          lVar13 = _DAT_ffffff8008ab13d0;
          do {
            while (ppuVar15 = (undefined **)(lVar13 + -0x18),
                  puVar17 <= *(undefined **)(lVar13 + -0x10)) {
              ppuVar9 = ppuVar15;
              if ((*(undefined **)(lVar13 + -0x18) <= puVar17) ||
                 (lVar13 = *(long *)(lVar13 + 0x10), lVar13 == 0)) goto LAB_ffffff800813fdd0;
            }
            lVar13 = *(long *)(lVar13 + 8);
          } while (lVar13 != 0);
LAB_ffffff800813fdd0:
          if (ppuVar9 != (undefined **)0x0) goto LAB_ffffff800813fce0;
        }
LAB_ffffff800813fdd4:
        if (param_3 <= puVar10 && puVar11 <= param_4) {
          _DAT_ffffff8008ab13e0 = param_3;
          _DAT_ffffff8008ab1418 = param_2;
          *puVar8 = puVar10;
          puVar8[1] = puVar11;
          puVar8[2] = 0;
          FUN_ffffff800813ebc0(puVar8);
          _DAT_ffffff8008ab13d8 = puVar8 + 3;
          FUN_ffffff8008683fb8(0xffffff8008ab13c8);
          if ((param_2 - 1 & (ulong)*puVar8) != 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813ff14);
            (*pcVar6)();
          }
          if ((undefined *)*puVar8 < param_3) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813ff18);
            (*pcVar6)();
          }
          if (param_4 < (undefined *)puVar8[1]) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800813ff10);
            (*pcVar6)();
          }
          return puVar8;
        }
      }
    }
    else {
      ppuVar9 = (undefined **)((long)_DAT_ffffff8008ab13d8 + -0x18);
      puVar10 = (undefined *)
                (*(long *)((long)_DAT_ffffff8008ab13d8 + -0x10) + -1 + param_2 & uVar16);
      if (puVar10 < param_3) goto LAB_ffffff800813fd80;
      puVar11 = puVar10 + param_1;
      if (puVar10 <= puVar10 + param_1) {
LAB_ffffff800813fce0:
        puVar12 = *ppuVar9;
        bVar1 = puVar12 < puVar11;
        if (bVar1 && puVar11 <= param_4) {
          bVar4 = false;
          uVar14 = _DAT_ffffff8008ab1410;
          do {
            if (puVar10 + uVar14 < puVar12) {
              uVar14 = (long)puVar12 - (long)puVar10;
              bVar4 = bVar1 && puVar11 <= param_4;
            }
            puVar10 = (undefined *)((ulong)(ppuVar9[1] + (param_2 - 1)) & uVar16);
            puVar3 = puVar10 + param_1;
            if (puVar3 < puVar10) {
              if (bVar4) {
                _DAT_ffffff8008ab1410 = uVar14;
              }
              goto LAB_ffffff800813fde0;
            }
            ppuVar9 = (undefined **)ppuVar9[6];
            if (ppuVar9 == &PTR_DAT_ffffff80089e4dc0) break;
            puVar12 = ppuVar9[-6];
            ppuVar9 = ppuVar9 + -6;
          } while (puVar12 < puVar3 && puVar3 <= param_4);
          puVar11 = puVar3;
          if (bVar4) {
            _DAT_ffffff8008ab1410 = uVar14;
          }
        }
        goto LAB_ffffff800813fdd4;
      }
    }
LAB_ffffff800813fde0:
    _DAT_ffffff8008ab13e0 = param_3;
    _DAT_ffffff8008ab1418 = param_2;
    FUN_ffffff8008683fb8(0xffffff8008ab13c8);
    if (!bVar5) {
      local_10 = 0xffffffffffffffff;
      local_8 = 0;
      bVar5 = true;
      FUN_ffffff800813ed50(&local_10,&local_8,1,0);
      goto LAB_ffffff800813fc78;
    }
    if ((param_5 & 0x400000) != 0) {
      local_8 = 0;
      FUN_ffffff8008045050(&DAT_ffffff80089e4dd0,0,&local_8);
      if (local_8 == 0) goto LAB_ffffff800813fe98;
      bVar5 = false;
      goto LAB_ffffff800813fc78;
    }
LAB_ffffff800813fe98:
    iVar7 = FUN_ffffff8008077c60(s_alloc_vmap_area_ffffff80086a8b98);
    if (iVar7 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff8008795f78,param_1);
    }
    FUN_ffffff8008151e68(puVar8);
    puVar8 = (undefined8 *)0xfffffffffffffff0;
  }
  return puVar8;
}

