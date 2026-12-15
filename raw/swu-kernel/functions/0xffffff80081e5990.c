// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081e5990
// address: 0xffffff80081e5990
// body: available
// range: 0xffffff80081e5990-0xffffff80081e5b03 inclusive
// range: 0xffffff80081e5b08-0xffffff80081e5b33 inclusive
// range: 0xffffff80081e5b38-0xffffff80081e5b6b inclusive
// range: 0xffffff80081e5b70-0xffffff80081e5bbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80081e5990
              (long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  ulong *puVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  puVar13 = (undefined8 *)param_1[0xf];
  puVar1 = puVar13 + 3;
  puVar2 = puVar13 + 1;
  puVar3 = puVar13 + 9;
  do {
    FUN_ffffff8008681820(puVar1);
    if (puVar2 != (undefined8 *)puVar13[1]) {
      plVar12 = (long *)puVar13[2];
      puVar10 = (ulong *)(plVar12 + -1);
      lVar4 = *plVar12;
      plVar5 = (long *)plVar12[1];
      *(long **)(lVar4 + 8) = plVar5;
      *plVar5 = lVar4;
      *plVar12 = (long)&DAT_dead000000000100;
      plVar12[1] = (long)&DAT_dead000000000200;
      FUN_ffffff8008681908(puVar1);
LAB_ffffff80081e5a7c:
      iVar8 = (**(code **)(*param_1 + 0x18))
                        (param_1,*puVar10,param_2,param_3,param_4,param_5,param_6);
      FUN_ffffff8008681820(puVar1);
      uVar11 = puVar13[1];
      *(ulong **)(uVar11 + 8) = puVar10 + 1;
      puVar10[1] = uVar11;
      puVar10[2] = (ulong)puVar2;
      puVar13[1] = puVar10 + 1;
      FUN_ffffff8008681908(puVar1);
      FUN_ffffff800806db08(puVar3,3,1,0);
      if (iVar8 < 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff800879c5c8,*(undefined8 *)(*param_1 + 0x28));
      }
      return iVar8;
    }
    uVar6 = *(uint *)(puVar13 + 8);
    iVar8 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8c8 & 0xf);
    if ((uVar6 < (uint)(iVar8 << 1)) &&
       (puVar10 = (ulong *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x18),
       puVar10 != (ulong *)0x0)) {
      uVar11 = (**(code **)*param_1)(param_1,*puVar13);
      *puVar10 = uVar11;
      if (uVar11 < 0xfffffffffffff001) {
        iVar8 = *(int *)(puVar13 + 8);
        uVar11 = DAT_ffffff80089bd8c8 & 0xf;
        *(uint *)(puVar13 + 8) = iVar8 + 1U;
        iVar9 = FUN_ffffff800828b4a8(uVar11);
        if ((uint)(iVar9 * 2) < iVar8 + 1U) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081e5b6c);
          (*pcVar7)();
        }
        FUN_ffffff8008681908(puVar1);
        goto LAB_ffffff80081e5a7c;
      }
      FUN_ffffff8008151e68(puVar10);
    }
    FUN_ffffff8008681908(puVar1);
    if (puVar2 == (undefined8 *)puVar13[1]) {
      FUN_ffffff800806dd28(auStack_28,0);
      while (FUN_ffffff800806df28(puVar3,auStack_28,2), puVar2 == (undefined8 *)puVar13[1]) {
        FUN_ffffff800867fc20();
      }
      FUN_ffffff800806dd70(puVar3,auStack_28);
    }
  } while( true );
}

