// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085e2918
// address: 0xffffff80085e2918
// body: available
// range: 0xffffff80085e2918-0xffffff80085e2a6b inclusive
// range: 0xffffff80085e2a70-0xffffff80085e2adb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085e2918(undefined8 param_1,long param_2,long *param_3)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_2 + 0x20);
  if (param_3[0x13] == 0) {
    plVar9 = (long *)(lVar10 + 0x2c0);
    plVar1 = (long *)(lVar10 + 0x388);
    FUN_ffffff8008681820(lVar10 + 0x458);
    if (plVar1 < plVar9) {
      uVar14 = 0xffffffea;
    }
    else {
      lVar8 = 0;
      plVar6 = plVar9;
      do {
        if (*plVar6 != 0) {
          lVar8 = lVar8 + (ulong)(uint)((int)plVar6[4] * *(int *)((long)plVar6 + 0x1c)) * 0x1000;
        }
        plVar6 = plVar6 + 0x19;
      } while (plVar6 <= plVar1);
      uVar14 = 0xffffffea;
      if ((lVar8 != 0) && (lVar13 = *param_3, lVar8 == param_3[1] - lVar13)) {
        do {
          lVar8 = *plVar9;
          if (lVar8 != 0) {
            uVar7 = *(uint *)(plVar9 + 4);
            if (uVar7 != 0) {
              uVar5 = *(uint *)((long)plVar9 + 0x1c);
              local_4 = 0;
              while( true ) {
                uVar11 = *(ulong *)(lVar8 + (long)(int)local_4 * 8);
                if (uVar5 != 0) {
                  uVar7 = 0;
                  lVar12 = lVar13;
                  do {
                    uVar14 = (uVar11 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000;
                    if (uVar11 + 0x7ff8000000 < 0x3eb7ff0000) {
                      uVar14 = FUN_ffffff800813e5e0(uVar11,lVar8,uVar14);
                    }
                    uVar7 = uVar7 + 1;
                    lVar13 = lVar12 + 0x1000;
                    uVar11 = uVar11 + 0x1000;
                    auVar15 = FUN_ffffff8008133448(param_3,lVar12,uVar14);
                    lVar8 = auVar15._8_8_;
                    uVar14 = auVar15._0_8_ & 0xffffffff;
                    if (auVar15._0_4_ != 0) goto LAB_ffffff80085e29b0;
                    uVar5 = *(uint *)((long)plVar9 + 0x1c);
                    lVar12 = lVar13;
                  } while (uVar7 < uVar5);
                  uVar7 = *(uint *)(plVar9 + 4);
                }
                local_4 = local_4 + 1;
                if (uVar7 <= local_4) break;
                lVar8 = *plVar9;
              }
            }
          }
          plVar9 = plVar9 + 0x19;
        } while (plVar9 <= plVar1);
        piVar2 = (int *)(lVar10 + 0x4a8);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = *piVar2 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        uVar14 = 0;
        param_3[0x12] = (long)&PTR_LAB_ffffff800870c458;
      }
    }
LAB_ffffff80085e29b0:
    FUN_ffffff8008681908(lVar10 + 0x458);
  }
  else {
    uVar14 = 0xffffffea;
  }
  return uVar14;
}

