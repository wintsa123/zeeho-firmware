// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80081d9298
// address: 0xffffff80081d9298
// body: available
// range: 0xffffff80081d9298-0xffffff80081d9493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_ffffff80081d9298(long param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    return (undefined4 *)0xfffffffffffffff6;
  }
  puVar4 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24080c0,0x1000);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)&DAT_fffffffffffffff4;
  }
  lVar6 = *(long *)(*(long *)(param_1 + 0x78) + 8);
  lVar11 = *(long *)(*(long *)(param_1 + 0x78) + 0x40);
  FUN_ffffff8008681820(&DAT_ffffff80089ec2e0);
  lVar5 = *(long *)(lVar6 + 8);
  puVar7 = puVar4;
  while (lVar5 != 0) {
    lVar9 = *(long *)(lVar11 + 8);
    lVar5 = lVar9;
    while( true ) {
      bVar2 = lVar5 == lVar6;
      if (*(long *)(lVar5 + 8) == 0) break;
      lVar5 = *(long *)(lVar5 + 8);
      if (bVar2) goto LAB_ffffff80081d9354;
    }
    if (lVar5 == lVar6) goto LAB_ffffff80081d9354;
    *puVar7 = DAT_ffffff800879b998;
    lVar6 = *(long *)(lVar6 + 8);
    puVar7 = (undefined4 *)((long)puVar7 + 3);
    lVar5 = *(long *)(lVar6 + 8);
  }
  lVar9 = *(long *)(lVar11 + 8);
LAB_ffffff80081d9354:
  if (lVar9 != 0 && lVar11 != lVar6) {
    iVar8 = 0;
    lVar5 = lVar11;
    do {
      iVar3 = FUN_ffffff8008270990(*(undefined8 *)(lVar5 + 0x10));
      iVar8 = iVar8 + 1 + iVar3;
      plVar1 = (long *)(lVar9 + 8);
      bVar2 = lVar6 != lVar9;
      lVar5 = lVar9;
      lVar9 = *plVar1;
    } while (bVar2 && *plVar1 != 0);
    if (1 < iVar8) {
      iVar8 = iVar8 + -1;
      if ((long)puVar7 + ((long)iVar8 - (long)puVar4) < 0x1001) {
        do {
          uVar10 = *(undefined8 *)(lVar11 + 0x10);
          iVar3 = FUN_ffffff8008270990(uVar10);
          iVar8 = iVar8 - iVar3;
          FUN_ffffff8008270300((long)puVar7 + (long)iVar8,uVar10,(long)iVar3);
          if (iVar8 != 0) {
            iVar8 = iVar8 + -1;
            *(undefined1 *)((long)puVar7 + (long)iVar8) = 0x2f;
          }
          lVar11 = *(long *)(lVar11 + 8);
        } while (*(long *)(lVar11 + 8) != 0 && lVar11 != lVar6);
        FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
        *param_3 = FUN_ffffff8008188838;
        param_3[1] = puVar4;
        return puVar4;
      }
      puVar7 = (undefined4 *)0xffffffffffffffdc;
      goto LAB_ffffff80081d9474;
    }
  }
  puVar7 = (undefined4 *)0xffffffffffffffea;
LAB_ffffff80081d9474:
  FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
  FUN_ffffff8008151e68(puVar4);
  return puVar7;
}

