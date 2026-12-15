// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081419a0
// address: 0xffffff80081419a0
// body: available
// range: 0xffffff80081419a0-0xffffff8008141a4b inclusive
// range: 0xffffff8008141a50-0xffffff8008141ab3 inclusive
// range: 0xffffff8008141ab8-0xffffff8008141c03 inclusive
// range: 0xffffff8008141c08-0xffffff8008141c0b inclusive
// range: 0xffffff8008141c10-0xffffff8008141c37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081419a0(undefined1 *param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  ulong uVar5;
  undefined *puVar6;
  long lVar7;
  undefined **ppuVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 *puVar16;
  
  FUN_ffffff8008014090();
  uVar15 = param_3;
  if (param_3 + param_2 < param_3) {
    uVar15 = -param_2;
  }
  FUN_ffffff8008683b40(0xffffff8008ab13c8);
  if (uVar15 == 0 || (undefined **)PTR_DAT_ffffff80089e4dc0 == &PTR_DAT_ffffff80089e4dc0) {
    FUN_ffffff8008683fb8(0xffffff8008ab13c8);
  }
  else {
    lVar2 = sp_el0;
    ppuVar8 = (undefined **)PTR_DAT_ffffff80089e4dc0;
    puVar16 = param_1;
    do {
      if (((uint)ppuVar8[-4] >> 2 & 1) != 0) {
        puVar6 = ppuVar8[3];
        uVar14 = *(ulong *)(puVar6 + 8);
        lVar11 = *(long *)(puVar6 + 0x10);
        uVar9 = *(ulong *)(puVar6 + 0x18);
        lVar7 = lVar11;
        if (((uint)uVar9 >> 6 & 1) == 0) {
          lVar7 = lVar11 + -0x1000;
        }
        if (param_2 < uVar14 + lVar7) {
          puVar13 = puVar16;
          if (param_2 < uVar14) {
            while( true ) {
              param_2 = param_2 + 1;
              puVar16 = puVar13 + 1;
              *puVar13 = 0;
              uVar15 = uVar15 - 1;
              if (uVar14 == param_2) break;
              puVar13 = puVar16;
              if (uVar15 == 0) goto LAB_ffffff8008141ba8;
            }
            lVar11 = *(long *)(puVar6 + 0x10);
            uVar9 = *(ulong *)(puVar6 + 0x18);
            param_2 = uVar14;
          }
          lVar7 = lVar11 + -0x1000;
          if ((uVar9 & 0x40) != 0) {
            lVar7 = lVar11;
          }
          uVar14 = (uVar14 + lVar7) - param_2;
          if (uVar15 < uVar14) {
            uVar14 = uVar15;
          }
          if ((uVar9 & 1) == 0) {
            if (uVar14 != 0) {
              puVar3 = (undefined8 *)sp_el0;
              uVar12 = uVar14;
              uVar9 = param_2;
              puVar13 = puVar16;
              do {
                uVar10 = 0x1000 - (uVar9 & 0xfff);
                if (uVar12 < uVar10) {
                  uVar10 = uVar12;
                }
                uVar5 = FUN_ffffff800813e5e0(uVar9);
                if (uVar5 == 0) {
                  FUN_ffffff8008270600(puVar13,0,uVar10);
                }
                else {
                  *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 1;
                  *(int *)(lVar2 + 0x7e8) = *(int *)(lVar2 + 0x7e8) + 1;
                  FUN_ffffff8008270300
                            (puVar13,((uVar5 & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                                     (uVar9 & 0xfff),uVar10);
                  iVar1 = *(int *)(lVar2 + 0x7e8) + -1;
                  *(int *)(lVar2 + 0x7e8) = iVar1;
                  if (iVar1 < 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008141c0c);
                    (*pcVar4)();
                  }
                  iVar1 = *(int *)(puVar3 + 2);
                  *(int *)(puVar3 + 2) = iVar1 + -1;
                  if ((iVar1 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
                    FUN_ffffff800867ff68();
                  }
                }
                uVar12 = uVar12 - uVar10;
                uVar9 = uVar9 + uVar10;
                puVar13 = puVar13 + uVar10;
              } while (uVar12 != 0);
            }
          }
          else {
            FUN_ffffff8008270600(puVar16,0,uVar14);
          }
          puVar16 = puVar16 + uVar14;
          param_2 = param_2 + uVar14;
          uVar15 = uVar15 - uVar14;
        }
      }
      ppuVar8 = (undefined **)*ppuVar8;
    } while (uVar15 != 0 && ppuVar8 != &PTR_DAT_ffffff80089e4dc0);
LAB_ffffff8008141ba8:
    FUN_ffffff8008683fb8(0xffffff8008ab13c8);
    if (puVar16 != param_1) {
      if (puVar16 != param_1 + param_3) {
        FUN_ffffff8008270600(puVar16,0,param_3 - ((long)puVar16 - (long)param_1));
      }
      return param_3;
    }
  }
  return 0;
}

