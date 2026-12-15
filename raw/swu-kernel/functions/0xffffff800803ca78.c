// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800803ca78
// address: 0xffffff800803ca78
// body: available
// range: 0xffffff800803ca78-0xffffff800803cdbb inclusive
// range: 0xffffff800803cdc0-0xffffff800803cdf3 inclusive
// range: 0xffffff800803cdf8-0xffffff800803ce63 inclusive
// range: 0xffffff800803ce68-0xffffff800803cea7 inclusive
// range: 0xffffff800803ceac-0xffffff800803cebf inclusive
// range: 0xffffff800803cec4-0xffffff800803ced7 inclusive
// range: 0xffffff800803cee0-0xffffff800803cef3 inclusive
// range: 0xffffff800803cef8-0xffffff800803cf0b inclusive
// range: 0xffffff800803cf10-0xffffff800803cf37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800803ca78(long *param_1)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  
  FUN_ffffff8008014090();
  lVar4 = param_1[9];
  *(uint *)(param_1[8] + 0x2c) = *(uint *)(param_1[8] + 0x2c) | 0x20;
  FUN_ffffff8008683ba8(lVar4);
  uVar9 = *(uint *)(param_1 + 0xd);
  do {
    if ((uVar9 >> 1 & 1) != 0) {
      FUN_ffffff8008684060(lVar4);
      if ((param_1 != (long *)*param_1) && (DAT_ffffff8008a8b4f6 == '\0')) {
        DAT_ffffff8008a8b4f6 = 1;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800803cf38);
        (*pcVar8)();
      }
      *(uint *)(param_1[8] + 0x2c) = *(uint *)(param_1[8] + 0x2c) & 0xffffffdf;
      FUN_ffffff8008163aa8(param_1[8],s_kworker_dying_ffffff80087887c8,0);
      FUN_ffffff80082736a0(lVar4 + 0x2f0,*(undefined4 *)((long)param_1 + 0x6c));
      FUN_ffffff8008039478(param_1,lVar4);
      FUN_ffffff8008151e68(param_1);
      return 0;
    }
    if ((uVar9 >> 2 & 1) == 0) {
      if (DAT_ffffff8008a8b4f7 == '\0') {
        DAT_ffffff8008a8b4f7 = 1;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800803cea8);
        (*pcVar8)();
      }
    }
    else {
      lVar3 = sp_el0;
      if ((param_1[8] != lVar3) && (DAT_ffffff8008a8b4f5 == '\0')) {
        DAT_ffffff8008a8b4f5 = 1;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800803cf0c);
        (*pcVar8)();
      }
      *(uint *)(param_1 + 0xd) = uVar9 & 0xfffffffb;
      *(int *)(param_1[9] + 0x34) = *(int *)(param_1[9] + 0x34) + -1;
      lVar3 = *param_1;
      plVar5 = (long *)param_1[1];
      *(long **)(lVar3 + 8) = plVar5;
      *plVar5 = lVar3;
      *param_1 = (long)param_1;
      param_1[1] = (long)param_1;
    }
    lVar3 = lVar4 + 0x20;
    if ((lVar3 != *(long *)(lVar4 + 0x20)) && (*(int *)(lVar4 + 0x380) == 0)) {
      lVar15 = param_1[9];
      if (*(int *)(lVar4 + 0x34) == 0) {
        uVar9 = *(uint *)(lVar15 + 0x10);
        while ((uVar9 & 1) == 0) {
          lVar2 = lVar15 + 0x20;
          *(uint *)(lVar15 + 0x10) = uVar9 | 1;
          *(long **)(lVar15 + 0x2a8) = param_1;
          do {
            FUN_ffffff8008684060(lVar15);
            FUN_ffffff8008092968(lVar15 + 0x78,DAT_ffffff80089b6a80 + 2);
            while ((((lVar11 = FUN_ffffff800803b380(lVar15), lVar11 == 0 &&
                     (lVar2 != *(long *)(lVar15 + 0x20))) && (*(int *)(lVar15 + 0x380) == 0)) &&
                   ((*(int *)(lVar15 + 0x34) == 0 &&
                    (FUN_ffffff8008682fd0(0xfa), lVar2 != *(long *)(lVar15 + 0x20)))))) {
              if ((*(int *)(lVar15 + 0x380) != 0) || (*(int *)(lVar15 + 0x34) != 0)) break;
            }
            FUN_ffffff8008091a90(lVar15 + 0x78);
            FUN_ffffff8008683ba8(lVar15);
          } while (((lVar2 != *(long *)(lVar15 + 0x20)) && (*(int *)(lVar15 + 0x380) == 0)) &&
                  (*(int *)(lVar15 + 0x34) == 0));
          *(undefined8 *)(lVar15 + 0x2a8) = 0;
          *(uint *)(lVar15 + 0x10) = *(uint *)(lVar15 + 0x10) & 0xfffffffe;
          FUN_ffffff800806db08(&DAT_ffffff80089cdd20,3,1,0);
          if ((lVar3 == *(long *)(lVar4 + 0x20)) || (*(int *)(lVar4 + 0x380) != 0))
          goto LAB_ffffff800803cc1c;
          lVar15 = param_1[9];
          if (*(int *)(lVar4 + 0x34) != 0) break;
          uVar9 = *(uint *)(lVar15 + 0x10);
        }
      }
      plVar5 = param_1 + 6;
      if ((plVar5 != (long *)param_1[6]) && (DAT_ffffff8008a8b4f8 == '\0')) {
        DAT_ffffff8008a8b4f8 = 1;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800803cec0);
        (*pcVar8)();
      }
      lVar2 = sp_el0;
      uVar9 = *(uint *)(param_1 + 0xd);
      if ((param_1[8] != lVar2) && (DAT_ffffff8008a8b4f5 == '\0')) {
        DAT_ffffff8008a8b4f5 = 1;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800803ced8);
        (*pcVar8)();
      }
      *(uint *)(param_1 + 0xd) = uVar9 & 0xfffffef7;
      if (((uVar9 & 0x1c8) != 0) && ((uVar9 & 0xc0) == 0)) {
        piVar1 = (int *)(lVar15 + 0x380);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar7) {
            *piVar1 = *piVar1 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      do {
        plVar10 = *(long **)(lVar4 + 0x20);
        *(long *)(lVar4 + 0x18) = DAT_ffffff80089b6a80;
        if (((uint)plVar10[-1] >> 3 & 1) == 0) {
          FUN_ffffff800803c5c8(param_1);
          if (plVar5 != (long *)param_1[6]) {
            plVar10 = (long *)param_1[6];
            while (plVar5 != plVar10) {
              FUN_ffffff800803c5c8(param_1,param_1[6] + -8);
              plVar10 = (long *)param_1[6];
            }
          }
        }
        else {
          plVar12 = (long *)*plVar10;
          if (plVar10 != (long *)0x0) {
            puVar13 = (undefined8 *)plVar10[1];
            plVar12[1] = (long)puVar13;
            *puVar13 = plVar12;
            puVar13 = (undefined8 *)param_1[7];
            param_1[7] = (long)plVar10;
            *plVar10 = (long)plVar5;
            plVar10[1] = (long)puVar13;
            *puVar13 = plVar10;
            uVar9 = (uint)plVar10[-1];
            while ((uVar9 >> 3 & 1) != 0) {
              plVar10 = (long *)*plVar12;
              if (plVar12 == (long *)0x0) {
                plVar10 = (long *)param_1[6];
                goto joined_r0xffffff800803ce40;
              }
              lVar15 = *plVar12;
              plVar14 = (long *)plVar12[1];
              *(long **)(lVar15 + 8) = plVar14;
              *plVar14 = lVar15;
              puVar13 = (undefined8 *)param_1[7];
              param_1[7] = (long)plVar12;
              *plVar12 = (long)plVar5;
              plVar12[1] = (long)puVar13;
              *puVar13 = plVar12;
              uVar9 = (uint)plVar12[-1];
              plVar12 = plVar10;
            }
          }
          while( true ) {
            plVar10 = (long *)param_1[6];
joined_r0xffffff800803ce40:
            if (plVar5 == plVar10) break;
            FUN_ffffff800803c5c8(param_1,param_1[6] + -8);
          }
        }
      } while ((lVar3 != *(long *)(lVar4 + 0x20)) && (*(int *)(lVar4 + 0x380) < 2));
      lVar3 = sp_el0;
      if ((param_1[8] != lVar3) && (DAT_ffffff8008a8b4f4 == '\0')) {
        DAT_ffffff8008a8b4f4 = 1;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800803cef4);
        (*pcVar8)();
      }
      uVar9 = *(uint *)(param_1 + 0xd);
      if ((uVar9 & 0x1c8) == 0) {
        piVar1 = (int *)(param_1[9] + 0x380);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar7) {
            *piVar1 = *piVar1 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        uVar9 = *(uint *)(param_1 + 0xd);
      }
      *(uint *)(param_1 + 0xd) = uVar9 | 8;
    }
LAB_ffffff800803cc1c:
    FUN_ffffff8008038fa0(param_1);
    lVar3 = sp_el0;
    *(undefined8 *)(lVar3 + 0x18) = 1;
    FUN_ffffff8008684060(lVar4);
    FUN_ffffff800867fc20();
    FUN_ffffff8008683ba8(lVar4);
    uVar9 = *(uint *)(param_1 + 0xd);
  } while( true );
}

