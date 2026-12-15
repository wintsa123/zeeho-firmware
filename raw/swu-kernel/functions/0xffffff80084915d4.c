// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_ffffff80084915d4
// address: 0xffffff80084915d4
// body: available
// range: 0xffffff80084915d4-0xffffff8008491623 inclusive
// range: 0xffffff8008491628-0xffffff80084917d3 inclusive
// range: 0xffffff80084917d8-0xffffff80084917fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084915d4(long param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  
  FUN_ffffff8008014090();
  if ((param_1 == 0) || (puVar9 = *(undefined8 **)(param_1 + 0x20), puVar9 == (undefined8 *)0x0)) {
    return -6;
  }
  if (*(char *)(puVar9 + 0xdb) != '\0') {
    return 0;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a66c28);
  plVar7 = DAT_ffffff8008a66c58;
  if (*(char *)(puVar9 + 0xdb) == '\0') {
    if ((undefined8 **)DAT_ffffff8008a66c50 != &DAT_ffffff8008a66c50) {
      puVar6 = DAT_ffffff8008a66c50;
      do {
        if ((int *)puVar6[-1] == (int *)*puVar9) {
          iVar1 = *(int *)(puVar6 + 2);
          iVar2 = *(int *)(puVar9 + 3);
          bVar3 = SBORROW4(iVar1,iVar2);
          iVar5 = iVar1 - iVar2;
          bVar4 = false;
          if (iVar1 == iVar2) {
            iVar5 = -0x10;
            goto LAB_ffffff8008491764;
          }
        }
        else {
          iVar1 = *(int *)puVar6[-1];
          iVar2 = *(int *)*puVar9;
          bVar3 = SBORROW4(iVar1,iVar2);
          iVar5 = iVar1 - iVar2;
          bVar4 = iVar1 == iVar2;
        }
        if (!bVar4 && iVar5 < 0 == bVar3) {
          plVar7 = (long *)puVar6[1];
          lVar8 = *plVar7;
          *(undefined8 **)(lVar8 + 8) = puVar9 + 1;
          puVar9[1] = lVar8;
          puVar9[2] = plVar7;
          *plVar7 = (long)(puVar9 + 1);
          goto LAB_ffffff80084916a0;
        }
        puVar6 = (undefined8 *)*puVar6;
      } while ((undefined8 **)puVar6 != &DAT_ffffff8008a66c50);
    }
    DAT_ffffff8008a66c58 = puVar9 + 1;
    puVar9[1] = &DAT_ffffff8008a66c50;
    puVar9[2] = plVar7;
    *plVar7 = (long)(puVar9 + 1);
  }
LAB_ffffff80084916a0:
  if (puVar9[0x1a] == 0) {
    iVar5 = 0;
LAB_ffffff80084916e8:
    puVar6 = DAT_ffffff8008a66c60;
    if (puVar9[0x77] != 0) {
      iVar5 = FUN_ffffff8008483cf8
                        (0x18,*puVar9,*(undefined4 *)(puVar9 + 3),&DAT_ffffff80086fdea0,puVar9,
                         puVar9 + 0x7b);
      if (iVar5 < 0) goto LAB_ffffff80084917e0;
      for (lVar8 = puVar9[0x77]; puVar6 = DAT_ffffff8008a66c60, lVar8 != 0;
          lVar8 = *(long *)(lVar8 + 0x130)) {
        FUN_ffffff80084a05f0(lVar8);
      }
    }
    for (; (undefined8 **)puVar6 != &DAT_ffffff8008a66c60; puVar6 = (undefined8 *)*puVar6) {
      (*(code *)puVar6[-3])(puVar9);
    }
  }
  else {
    iVar5 = FUN_ffffff8008483cf8
                      (0x10,*puVar9,*(undefined4 *)(puVar9 + 3),&DAT_ffffff80086fddb0,puVar9,
                       puVar9 + 0x1e);
    if (-1 < iVar5) {
      for (lVar8 = puVar9[0x1a]; lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x130)) {
        FUN_ffffff80084a05f0(lVar8);
      }
      goto LAB_ffffff80084916e8;
    }
LAB_ffffff80084917e0:
    lVar8 = puVar9[1];
    plVar7 = (long *)puVar9[2];
    *(long **)(lVar8 + 8) = plVar7;
    *plVar7 = lVar8;
    puVar9[1] = puVar9 + 1;
    puVar9[2] = puVar9 + 1;
  }
LAB_ffffff8008491764:
  FUN_ffffff8008681908(&DAT_ffffff8008a66c28);
  return iVar5;
}

