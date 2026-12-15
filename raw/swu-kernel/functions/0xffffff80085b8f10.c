// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085b8f10
// address: 0xffffff80085b8f10
// body: available
// range: 0xffffff80085b8f10-0xffffff80085b901b inclusive
// range: 0xffffff80085b9020-0xffffff80085b9023 inclusive
// range: 0xffffff80085b9028-0xffffff80085b902b inclusive
// range: 0xffffff80085b903c-0xffffff80085b907b inclusive
// range: 0xffffff80085b9080-0xffffff80085b909b inclusive
// range: 0xffffff80085b90a0-0xffffff80085b9137 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff80085b8f10(long param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  byte bVar7;
  long lVar8;
  long *plVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  FUN_ffffff8008014090();
  uVar3 = *(ushort *)((long)param_2 + 0x22);
  lVar8 = param_2[3];
  do {
    if ((uVar3 >> 2 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b901c);
      (*pcVar6)();
    }
    if ((uVar3 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b9024);
      (*pcVar6)();
    }
    if (lVar8 != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b902c);
      (*pcVar6)();
    }
    puVar2 = (undefined8 *)param_2[1];
    puVar11 = (undefined8 *)param_2[2];
    bVar7 = puVar11 != (undefined8 *)0x0;
    if (puVar2 == (undefined8 *)0x0) {
      puVar12 = (undefined8 *)*param_2;
      if (param_2 != (undefined8 *)puVar12[2]) goto LAB_ffffff80085b8f78;
LAB_ffffff80085b9050:
      puVar12[2] = puVar11;
    }
    else {
      if ((bool)bVar7) {
        if ((uVar3 >> 1 & 1) == 0) {
          lVar8 = FUN_ffffff80085b8ae8(param_2);
        }
        else {
          lVar8 = *(long *)(param_1 + 0x9a0);
        }
        param_2[3] = lVar8;
        if (lVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b9138);
          (*pcVar6)();
        }
        piVar1 = (int *)(lVar8 + 0xd4);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        return (undefined8 *)*param_2;
      }
      puVar12 = (undefined8 *)*param_2;
      bVar7 = 2;
      puVar11 = puVar2;
      if (param_2 == (undefined8 *)puVar12[2]) goto LAB_ffffff80085b9050;
LAB_ffffff80085b8f78:
      if (param_2 != (undefined8 *)puVar12[1]) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b8f88);
        (*pcVar6)();
      }
      puVar12[1] = puVar11;
    }
    if (puVar11 != (undefined8 *)0x0) {
      *puVar11 = puVar12;
    }
    FUN_ffffff8008683c80(param_1 + 0xb00);
    for (plVar9 = *(long **)(param_1 + 0x9f0); plVar9 != (long *)(param_1 + 0x9f0);
        plVar9 = (long *)*plVar9) {
      if (puVar11 == (undefined8 *)0x0) {
        if (param_2 == (undefined8 *)plVar9[2]) {
          plVar9[2] = 0;
          plVar9[3] = 0;
        }
        else if (param_2 == (undefined8 *)plVar9[3]) {
          plVar9[3] = (long)puVar12;
          *(undefined4 *)(plVar9 + 5) = 1;
        }
      }
      else {
        if (param_2 == (undefined8 *)plVar9[2]) {
          plVar9[2] = (long)puVar11;
        }
        if (param_2 == (undefined8 *)plVar9[3]) {
          plVar9[3] = (long)puVar11;
          if ((bVar7 & 2) == 0) {
            uVar10 = 0;
            if (1 < *(uint *)(plVar9 + 5)) {
              uVar10 = 3;
            }
            *(undefined4 *)(plVar9 + 5) = uVar10;
          }
          else {
            uVar10 = 0;
            if (*(uint *)(plVar9 + 5) != 0) {
              uVar10 = 3;
            }
            *(undefined4 *)(plVar9 + 5) = uVar10;
          }
        }
      }
    }
    FUN_ffffff8008684100(param_1 + 0xb00);
    FUN_ffffff800808c3d0(param_2 + 6,FUN_ffffff80085b8198);
    if ((*(ushort *)((long)puVar12 + 0x22) >> 2 & 1) != 0) {
      return puVar12;
    }
    FUN_ffffff80085b8e08(puVar12[3]);
    puVar12[3] = 0;
    lVar8 = 0;
    uVar3 = *(ushort *)((long)puVar12 + 0x22);
    param_2 = puVar12;
  } while( true );
}

