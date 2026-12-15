// 功能：功能未能确认；可见将 param_3 写入 lVar6 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff80081d3cd8
// address: 0xffffff80081d3cd8
// body: available
// range: 0xffffff80081d3cd8-0xffffff80081d3d43 inclusive
// range: 0xffffff80081d3d48-0xffffff80081d3d8b inclusive
// range: 0xffffff80081d3d90-0xffffff80081d3ec7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80081d3cd8(undefined8 param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong local_8;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff80081d1710(param_3);
  puVar3 = (undefined1 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000);
  if (puVar3 == (undefined1 *)0x0) {
    return 0;
  }
  lVar6 = *param_2;
  *puVar3 = 0;
  puVar4 = puVar3;
  while (lVar6 != 0) {
    puVar4 = (undefined1 *)FUN_ffffff80081d1820(puVar3,puVar4);
    if (puVar4 == (undefined1 *)0x0) goto LAB_ffffff80081d3d64;
    param_2 = param_2 + 1;
    lVar6 = *param_2;
  }
  plVar8 = param_3;
  if (*param_3 == 0) {
    if (iVar2 == 1) goto LAB_ffffff80081d3e84;
  }
  else {
    if (param_3[3] != 0) {
      lVar6 = param_3[8];
      while (lVar6 == 0) {
        puVar4 = (undefined1 *)FUN_ffffff80081d1820(puVar3,puVar4);
        if (puVar4 == (undefined1 *)0x0) goto LAB_ffffff80081d3d64;
        plVar8 = (long *)plVar8[3];
        if ((*plVar8 == 0) || (plVar8[3] == 0)) break;
        lVar6 = plVar8[8];
      }
    }
    if (iVar2 == 1) {
LAB_ffffff80081d3e84:
      lVar6 = FUN_ffffff80081d3508(param_1,puVar3,plVar8);
      if (lVar6 != 0) {
        *(long **)(lVar6 + 0x20) = param_3;
      }
      goto LAB_ffffff80081d3d68;
    }
  }
  lVar5 = FUN_ffffff8008150d68(((long)iVar2 + 10) * 8,0x24080c0);
  if (lVar5 == 0) {
LAB_ffffff80081d3d64:
    lVar6 = 0;
  }
  else {
    *(long **)(lVar5 + 0x20) = param_3;
    local_8 = lVar5 + 0x50U;
    iVar2 = FUN_ffffff80081d3b08(puVar3,puVar4,&local_8,param_1,plVar8);
    lVar6 = lVar5;
    uVar1 = local_8;
    if (iVar2 != 0) {
      while (lVar5 + 0x50U < uVar1) {
        local_8 = uVar1 - 8;
        uVar7 = *(undefined8 *)(*(long *)(uVar1 - 8) + 0x20);
        FUN_ffffff80081d2970(*(long *)(uVar1 - 8));
        FUN_ffffff8008151e68(uVar7);
        uVar1 = local_8;
      }
      lVar6 = 0;
      local_8 = uVar1;
      FUN_ffffff8008151e68(lVar5);
    }
  }
LAB_ffffff80081d3d68:
  FUN_ffffff8008151e68(puVar3);
  return lVar6;
}

