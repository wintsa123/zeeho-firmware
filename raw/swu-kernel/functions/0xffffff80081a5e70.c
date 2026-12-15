// 功能：功能未能确认；检查 param_3 与掩码 0x7fffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081a5e70
// address: 0xffffff80081a5e70
// body: available
// range: 0xffffff80081a5e70-0xffffff80081a606b inclusive
// range: 0xffffff80081a6070-0xffffff80081a60d3 inclusive
// range: 0xffffff80081a60d8-0xffffff80081a613b inclusive
// range: 0xffffff80081a6140-0xffffff80081a616b inclusive
// range: 0xffffff80081a6170-0xffffff80081a61fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081a5e70(uint param_1,long param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint *puVar5;
  uint *puVar6;
  long *plVar7;
  long lVar8;
  uint *puVar9;
  undefined8 uVar10;
  long lVar11;
  ushort *puVar12;
  uint *puVar13;
  uint *local_8;
  
  FUN_ffffff8008014090();
  lVar11 = sp_el0;
  lVar11 = *(long *)(lVar11 + 0x600);
  if (DAT_ffffff80089bea10 == 0) {
    return 0xffffffea;
  }
  if ((param_3 & 0x7fffffff) == 0) {
    FUN_ffffff80081a5d40(param_2,lVar11);
    return 0;
  }
  puVar12 = *(ushort **)(param_2 + 0x20);
  if ((*puVar12 & 0xf000) != 0x4000) {
    return 0xffffffec;
  }
  puVar4 = (undefined8 *)FUN_ffffff8008150870(DAT_ffffff80089be9f8,0x24000c0);
  if (puVar4 == (undefined8 *)0x0) {
    return 0xfffffff4;
  }
  puVar5 = (uint *)FUN_ffffff8008150870(DAT_ffffff80089bea00,0x24000c0);
  if (puVar5 == (uint *)0x0) {
    uVar10 = 0xfffffff4;
    goto LAB_ffffff80081a6040;
  }
  uVar3 = 0x28000000;
  if ((param_3 & 0x80000000) == 0) {
    uVar3 = 0x8000000;
  }
  if ((param_3 >> 3 & 1) != 0) {
    uVar3 = uVar3 | 0x240;
  }
  uVar1 = uVar3 | 2;
  if ((param_3 & 2) == 0) {
    uVar1 = uVar3;
  }
  uVar3 = uVar1 | 1;
  if ((param_3 & 1) == 0) {
    uVar3 = uVar1;
  }
  uVar1 = uVar3 | 4;
  if ((param_3 & 0x20) == 0) {
    uVar1 = uVar3;
  }
  uVar3 = uVar1 | 0x10000000;
  if ((param_3 & 0x10) == 0) {
    uVar3 = uVar1;
  }
  uVar1 = uVar3 | 0x180;
  if ((param_3 & 4) == 0) {
    uVar1 = uVar3;
  }
  FUN_ffffff80081a55d8(puVar5,FUN_ffffff80081a5b58);
  *puVar5 = uVar1;
  lVar2 = DAT_ffffff80089bea08;
  puVar5[0x14] = 0;
  puVar5[0x15] = 0;
  FUN_ffffff8008681820(lVar2 + 0x50);
  puVar6 = (uint *)FUN_ffffff80081a4730(DAT_ffffff80089bea08,puVar12);
  if (puVar6 == (uint *)0x0) {
    puVar13 = puVar5 + 8;
    FUN_ffffff80081a5078(puVar5,DAT_ffffff80089bea08,puVar12,0,0);
    FUN_ffffff8008683b40(puVar13);
    local_8 = (uint *)0x0;
    puVar6 = puVar5;
  }
  else {
    puVar13 = puVar6 + 8;
    FUN_ffffff8008683b40(puVar13);
    local_8 = puVar5;
  }
  FUN_ffffff8008086b80();
  lVar2 = sp_el0;
  lVar8 = 0;
  puVar9 = *(uint **)(*(long *)(lVar2 + 0x600) + 0x20);
  uVar3 = *puVar9;
  if (param_1 < uVar3) {
    lVar8 = *(long *)(*(long *)(puVar9 + 2) + (ulong)(param_1 & -(uint)(param_1 < uVar3)) * 8);
  }
  FUN_ffffff8008086d88();
  if (param_2 == lVar8) {
    lVar2 = sp_el0;
    FUN_ffffff800816e468(param_2,*(undefined8 *)(lVar2 + 0x478),0,0);
    for (plVar7 = *(long **)(puVar6 + 0x14); plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
      if ((lVar11 == plVar7[3]) && (param_2 == plVar7[2])) {
        *(uint *)(plVar7 + 1) = *(uint *)(plVar7 + 1) | uVar1;
        *(uint *)((long)plVar7 + 0xc) = param_1;
        goto LAB_ffffff80081a619c;
      }
    }
    *(uint *)(puVar4 + 1) = uVar1;
    *(uint *)((long)puVar4 + 0xc) = param_1;
    puVar4[2] = param_2;
    puVar4[3] = lVar11;
    *puVar4 = *(undefined8 *)(puVar6 + 0x14);
    *(undefined8 **)(puVar6 + 0x14) = puVar4;
    puVar4 = (undefined8 *)0x0;
LAB_ffffff80081a619c:
    FUN_ffffff80081a5ba0(puVar6);
    FUN_ffffff8008683fb8(puVar13);
    FUN_ffffff8008681908(DAT_ffffff80089bea08 + 0x50);
    FUN_ffffff80081a4b10(puVar6);
    if (local_8 != (uint *)0x0) goto LAB_ffffff80081a6030;
  }
  else {
    if (puVar6 == puVar5) {
      FUN_ffffff8008683fb8(puVar13);
      FUN_ffffff80081a4bc0(puVar6);
      FUN_ffffff8008681908(DAT_ffffff80089bea08 + 0x50);
      FUN_ffffff80081a4cc8(puVar6);
      FUN_ffffff80081a4b10(puVar6);
    }
    else {
      FUN_ffffff8008683fb8(puVar13);
      FUN_ffffff8008681908(DAT_ffffff80089bea08 + 0x50);
      FUN_ffffff80081a4b10(puVar6);
    }
    if (local_8 == (uint *)0x0) {
      uVar10 = 0;
      goto LAB_ffffff80081a6040;
    }
LAB_ffffff80081a6030:
    FUN_ffffff80081a4b10(local_8);
  }
  uVar10 = 0;
  if (puVar4 == (undefined8 *)0x0) {
    return 0;
  }
LAB_ffffff80081a6040:
  FUN_ffffff80081518f0(DAT_ffffff80089be9f8,puVar4);
  return uVar10;
}

