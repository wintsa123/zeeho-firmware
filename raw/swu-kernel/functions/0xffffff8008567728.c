// 功能：功能未能确认；检查 *puVar1 与掩码 0x20 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008567728
// address: 0xffffff8008567728
// body: available
// range: 0xffffff8008567728-0xffffff800856779b inclusive
// range: 0xffffff80085677a0-0xffffff80085678a3 inclusive
// range: 0xffffff80085678a8-0xffffff8008567903 inclusive
// range: 0xffffff8008567908-0xffffff800856792b inclusive
// range: 0xffffff8008567930-0xffffff8008567997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008567728(void)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  
  plVar16 = (long *)&DAT_ffffff8008ad9068;
  FUN_ffffff8008014090();
  lVar9 = DAT_ffffff80089b6a80 + 5;
  lVar7 = FUN_ffffff8008090158(DAT_ffffff80089b6a80 + 30000);
  do {
    FUN_ffffff8008086b80();
    plVar8 = (long *)*plVar16;
    if (plVar8 == (long *)0x0) {
      FUN_ffffff8008086d88();
    }
    else {
      bVar5 = false;
      do {
        while (puVar1 = (uint *)((long)plVar8 + 0x44), (*puVar1 >> 7 & 1) != 0) {
LAB_ffffff80085677a4:
          plVar8 = (long *)*plVar8;
          if (plVar8 == (long *)0x0) goto LAB_ffffff8008567824;
        }
        lVar15 = plVar8[0xd];
        uVar3 = *(uint *)(plVar8 + 0xb);
        uVar11 = (ulong)(lVar9 - lVar15) / 0xfa;
        if ((uVar3 != 0xffffffff) && (uVar3 <= uVar11)) {
          bVar5 = true;
          goto LAB_ffffff80085677a4;
        }
        uVar4 = *(uint *)((long)plVar8 + 0x5c);
        if (uVar4 == 0xffffffff) goto LAB_ffffff80085677a4;
        lVar2 = (ulong)(uVar3 * 0xfa) + lVar15;
        lVar15 = (ulong)(uVar4 * 0xfa) + lVar15;
        if (uVar11 < uVar4) {
          if (lVar15 - lVar7 < 0) {
            lVar7 = lVar15;
          }
          goto LAB_ffffff80085677a4;
        }
        plVar8 = (long *)*plVar8;
        if (lVar2 - lVar7 < 0) {
          lVar7 = lVar2;
        }
        if ((*puVar1 & 0x20) == 0) {
          bVar5 = true;
        }
      } while (plVar8 != (long *)0x0);
LAB_ffffff8008567824:
      FUN_ffffff8008086d88();
      if (bVar5) {
        FUN_ffffff80084f33e8();
        plVar8 = (long *)*plVar16;
joined_r0xffffff80085678b0:
        plVar13 = plVar8;
        if (plVar8 != (long *)0x0) {
          do {
            uVar3 = *(uint *)((long)plVar13 + 0x44);
            plVar8 = (long *)*plVar13;
            if ((uVar3 >> 7 & 1) == 0) {
              uVar11 = (ulong)(lVar9 - plVar13[0xd]) / 0xfa;
              if ((*(uint *)(plVar13 + 0xb) == 0xffffffff) || (uVar11 < *(uint *)(plVar13 + 0xb))) {
                if ((*(uint *)((long)plVar13 + 0x5c) != 0xffffffff) &&
                   ((*(uint *)((long)plVar13 + 0x5c) <= uVar11 && ((uVar3 >> 5 & 1) == 0)))) {
                  *(uint *)((long)plVar13 + 0x44) = uVar3 | 0x20;
                  FUN_ffffff8008566f10(0x14,plVar13,0,0);
                }
              }
              else {
                plVar10 = (long *)plVar13[3];
                plVar14 = (long *)plVar10[2];
                if (plVar14 != (long *)0x0) {
                  plVar6 = plVar10;
                  if (plVar14 == plVar13) goto LAB_ffffff8008567974;
                  while( true ) {
                    plVar12 = (long *)plVar14[2];
                    if (plVar12 == (long *)0x0) break;
                    plVar6 = plVar14;
                    if (plVar12 == plVar13) goto LAB_ffffff8008567974;
                    plVar14 = plVar12;
                  }
                }
              }
            }
            plVar13 = plVar8;
            if (plVar8 == (long *)0x0) break;
          } while( true );
        }
        FUN_ffffff80084f3410();
      }
    }
    plVar16 = plVar16 + 1;
    if (plVar16 == (long *)0xffffff8008ad9868) {
      lVar9 = FUN_ffffff8008090158(lVar7);
      if ((lVar9 - lVar7) + -0x3e < 0) {
        lVar7 = lVar9;
      }
      lVar9 = DAT_ffffff80089b6a80 + 0xfa;
      if (-1 < (lVar7 - DAT_ffffff80089b6a80) + -0xfa) {
        lVar9 = lVar7;
      }
      FUN_ffffff800803c1d0
                (4,DAT_ffffff80089bd918,&DAT_ffffff8008a71480,lVar9 - DAT_ffffff80089b6a80);
      return;
    }
  } while( true );
LAB_ffffff8008567974:
  FUN_ffffff8008567020(plVar10,plVar6 + 2,1,0,0);
  goto joined_r0xffffff80085678b0;
}

