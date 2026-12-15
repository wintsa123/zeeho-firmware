// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800819ca48
// address: 0xffffff800819ca48
// body: available
// range: 0xffffff800819ca48-0xffffff800819cb73 inclusive
// range: 0xffffff800819cb78-0xffffff800819cbdb inclusive
// range: 0xffffff800819cbe0-0xffffff800819cc53 inclusive
// range: 0xffffff800819cc58-0xffffff800819ccab inclusive
// range: 0xffffff800819ccb0-0xffffff800819cccb inclusive
// range: 0xffffff800819ccd0-0xffffff800819ccdb inclusive
// range: 0xffffff800819cce0-0xffffff800819cd53 inclusive
// range: 0xffffff800819cd58-0xffffff800819cd83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800819ca48(undefined4 *param_1,ulong param_2,long param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  int local_2c;
  undefined8 local_28;
  undefined8 local_20;
  code *pcStack_18;
  undefined8 ****local_10;
  undefined8 ****ppppuStack_8;
  
  uVar6 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  uVar2 = (uint)(uVar6 >> 7) & 1;
  if (((uVar2 & param_3 == 0) != 0) && (DAT_ffffff8008a8b626 == '\0')) {
    DAT_ffffff8008a8b626 = 1;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800819cccc);
    (*pcVar1)();
  }
  if ((uVar2 & param_3 != 0) == 0) {
    uVar6 = FUN_ffffff800819baa8(param_1,uVar6,0);
    uVar6 = uVar6 & 0xffffffff;
  }
  else {
    lVar3 = FUN_ffffff800825ed50(*param_1,&local_2c);
    if (lVar3 == 0) {
      uVar6 = 0xfffffffa;
    }
    else {
      if (local_2c == 0) {
        FUN_ffffff8008179618(*(undefined8 *)(param_1 + 2));
        puVar4 = param_1;
      }
      else {
        puVar4 = (undefined4 *)FUN_ffffff800825de70(lVar3,0);
      }
      FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(lVar3 + 0x398) + 0x60));
      FUN_ffffff800825de40(lVar3);
      if (puVar4 == (undefined4 *)0x0) {
        uVar6 = 0xfffffff4;
      }
      else {
        FUN_ffffff8008683b40(&DAT_ffffff80089b8780);
        while( true ) {
          if ((param_3 != *(long *)(param_1 + 0x12)) &&
             ((*(long *)(param_1 + 0x12) != 0 ||
              ((param_1 != puVar4 &&
               (*(code **)(puVar4 + 0x12) != (code *)0x0 &&
                *(code **)(puVar4 + 0x12) != FUN_ffffff800819cf60)))))) {
            uVar6 = 0xfffffff0;
            FUN_ffffff8008683fb8(&DAT_ffffff80089b8780);
            FUN_ffffff8008179be0(*(undefined8 *)(puVar4 + 2));
            goto LAB_ffffff800819cb34;
          }
          if (*(long *)(puVar4 + 0x10) == 0) break;
          uVar5 = FUN_ffffff8008048ff8(puVar4 + 0x10,0);
          local_20 = sp_el0;
          local_28 = 0;
          pcStack_18 = FUN_ffffff800806e278;
          local_10 = &local_10;
          ppppuStack_8 = &local_10;
          FUN_ffffff800806dc18(uVar5,&local_28,2);
          FUN_ffffff8008683fb8(&DAT_ffffff80089b8780);
          FUN_ffffff800867fc20();
          FUN_ffffff800806dd70(uVar5,&local_28);
          FUN_ffffff8008683b40(&DAT_ffffff80089b8780);
        }
        *(long *)(puVar4 + 0x10) = param_3;
        FUN_ffffff8008683fb8(&DAT_ffffff80089b8780);
        if (puVar4 < (undefined4 *)0xfffffffffffff001) {
          uVar2 = FUN_ffffff800819baa8(param_1,uVar6,0);
          lVar3 = *(long *)(puVar4 + 0x22);
          FUN_ffffff8008681820(param_1 + 6);
          FUN_ffffff8008683b40(&DAT_ffffff80089b8780);
          if (uVar2 == 0) {
            if ((param_3 != *(long *)(param_1 + 0x12)) &&
               ((*(long *)(param_1 + 0x12) != 0 ||
                ((param_1 != puVar4 &&
                 (*(code **)(puVar4 + 0x12) != FUN_ffffff800819cf60 &&
                  *(code **)(puVar4 + 0x12) != (code *)0x0)))))) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800819cc54);
              (*pcVar1)();
            }
            *(code **)(puVar4 + 0x12) = FUN_ffffff800819cf60;
            puVar4[0x14] = puVar4[0x14] + 1;
            *(long *)(param_1 + 0x12) = param_3;
            param_1[0x14] = param_1[0x14] + 1;
            if (param_3 != *(long *)(puVar4 + 0x10)) {
LAB_ffffff800819ccd8:
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800819ccdc);
              (*pcVar1)();
            }
            *(undefined8 *)(puVar4 + 0x10) = 0;
            FUN_ffffff800806e170(puVar4 + 0x10,0);
            FUN_ffffff8008683fb8(&DAT_ffffff80089b8780);
            if (((((uint)param_2 >> 1 & 1) != 0) && (*(char *)(param_1 + 0x15) == '\0')) &&
               ((*(uint *)(lVar3 + 0x3b0) >> 8 & 1) != 0)) {
              *(undefined1 *)(param_1 + 0x15) = 1;
              FUN_ffffff800825f818(lVar3);
            }
          }
          else {
            if (param_3 != *(long *)(puVar4 + 0x10)) goto LAB_ffffff800819ccd8;
            *(undefined8 *)(puVar4 + 0x10) = 0;
            FUN_ffffff800806e170(puVar4 + 0x10,0);
            FUN_ffffff8008683fb8(&DAT_ffffff80089b8780);
          }
          FUN_ffffff8008681908(param_1 + 6);
          FUN_ffffff8008179be0(*(undefined8 *)(puVar4 + 2));
          return (ulong)uVar2;
        }
        uVar6 = (ulong)puVar4 & 0xffffffff;
      }
    }
LAB_ffffff800819cb34:
    FUN_ffffff8008179be0(*(undefined8 *)(param_1 + 2));
  }
  return uVar6;
}

