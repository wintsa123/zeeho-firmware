// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080c1f50
// address: 0xffffff80080c1f50
// body: available
// range: 0xffffff80080c1f50-0xffffff80080c1fab inclusive
// range: 0xffffff80080c1fb0-0xffffff80080c202b inclusive
// range: 0xffffff80080c2030-0xffffff80080c211b inclusive
// range: 0xffffff80080c2120-0xffffff80080c2143 inclusive
// range: 0xffffff80080c2148-0xffffff80080c2167 inclusive
// range: 0xffffff80080c216c-0xffffff80080c217b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080c1f50(long param_1,long param_2,long param_3)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089d88e0);
  plVar10 = *(long **)(param_1 + 0x30);
  if (plVar10 == (long *)0x0) {
    uVar12 = 0xfffffffe;
LAB_ffffff80080c214c:
    if (DAT_ffffff8008a8b57a == '\0') {
      DAT_ffffff8008a8b57a = 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c2168);
      (*pcVar2)();
    }
  }
  else {
    if ((param_2 == 0) || (lVar7 = *plVar10, lVar7 == 0)) {
LAB_ffffff80080c20d0:
      if ((long *)0xfffffffffffff000 < plVar10) {
LAB_ffffff80080c216c:
        uVar12 = (ulong)plVar10 & 0xffffffff;
        if (plVar10 == (long *)&DAT_fffffffffffffff4) goto LAB_ffffff80080c20b0;
        goto LAB_ffffff80080c214c;
      }
      lVar7 = param_1 + 8;
      if ((*(long *)(param_1 + 0x28) != 0) && (iVar3 = FUN_ffffff80080fba08(lVar7), 0 < iVar3)) {
        (**(code **)(param_1 + 0x28))();
      }
      lVar4 = 0;
      iVar3 = FUN_ffffff80080fba08(lVar7);
      if (0 < iVar3) {
        FUN_ffffff80080fc2a8(lVar7);
      }
    }
    else {
      iVar3 = 0;
      iVar11 = 0;
      plVar6 = plVar10;
      do {
        while( true ) {
          iVar3 = iVar3 + 1;
          lVar4 = (long)iVar3;
          if (param_2 != lVar7) break;
          lVar7 = plVar10[lVar4 * 3];
          plVar9 = plVar6 + 1;
          plVar6 = plVar10 + lVar4 * 3;
          if (param_3 == *plVar9) {
            iVar11 = iVar11 + 1;
          }
          if (lVar7 == 0) goto LAB_ffffff80080c1fe4;
        }
        lVar7 = plVar10[lVar4 * 3];
        plVar6 = plVar10 + lVar4 * 3;
      } while (lVar7 != 0);
LAB_ffffff80080c1fe4:
      if (iVar3 == iVar11) goto LAB_ffffff80080c20d0;
      lVar4 = FUN_ffffff8008150d68((long)((iVar3 - iVar11) + 1) * 0x18 + 0x10,0x24000c0);
      if (lVar4 == 0) {
        FUN_ffffff8008681908(&DAT_ffffff80089d88e0);
        return 0xfffffff4;
      }
      lVar7 = *plVar10;
      lVar4 = lVar4 + 0x10;
      if (lVar7 != 0) {
        iVar5 = 0;
        iVar8 = 0;
        plVar6 = plVar10;
        do {
          while( true ) {
            iVar5 = iVar5 + 1;
            plVar9 = (long *)(lVar4 + (long)iVar8 * 0x18);
            lVar1 = (long)iVar5;
            if ((param_2 != lVar7) || (param_3 != plVar6[1])) break;
            plVar6 = plVar10 + lVar1 * 3;
            lVar7 = plVar10[lVar1 * 3];
            if (lVar7 == 0) goto LAB_ffffff80080c207c;
          }
          lVar7 = plVar6[1];
          iVar8 = iVar8 + 1;
          *plVar9 = *plVar6;
          plVar9[1] = lVar7;
          plVar9[2] = plVar6[2];
          plVar6 = plVar10 + lVar1 * 3;
          lVar7 = plVar10[lVar1 * 3];
        } while (lVar7 != 0);
      }
LAB_ffffff80080c207c:
      *(undefined8 *)(lVar4 + (long)(iVar3 - iVar11) * 0x18) = 0;
      if ((long *)0xfffffffffffff000 < plVar10) goto LAB_ffffff80080c216c;
    }
    *(long *)(param_1 + 0x30) = lVar4;
    uVar12 = 0;
    FUN_ffffff800808c4a8(plVar10 + -2,FUN_ffffff80080c1bf0);
  }
LAB_ffffff80080c20b0:
  FUN_ffffff8008681908(&DAT_ffffff80089d88e0);
  return uVar12;
}

