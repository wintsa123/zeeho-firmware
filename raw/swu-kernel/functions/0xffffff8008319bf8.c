// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008319bf8
// address: 0xffffff8008319bf8
// body: available
// range: 0xffffff8008319bf8-0xffffff8008319e13 inclusive
// range: 0xffffff8008319e18-0xffffff8008319e23 inclusive
// range: 0xffffff8008319e28-0xffffff8008319e53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008319bf8(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 local_28;
  undefined *local_20;
  undefined8 uStack_18;
  undefined1 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if ((param_1 == (undefined8 *)0x0) && (lRam0000000000000020 == 0)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008319e34);
    (*pcVar4)();
  }
  puVar6 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x70);
  if (puVar6 == (undefined8 *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b09a0,s_sunxi_clk_register_periph_ffffff80086dd688);
    uVar7 = 0xfffffffffffffff4;
  }
  else {
    uVar7 = *param_1;
    lVar10 = param_1[4];
    local_8 = param_1[1] | 8;
    param_1[1] = local_8;
    local_20 = *(undefined **)(lVar10 + 0x98);
    if (local_20 == (undefined *)0x0) {
      local_20 = &DAT_ffffff80086dd5e8;
    }
    lVar11 = *(long *)(lVar10 + 0x28);
    uStack_18 = param_1[2];
    lVar8 = *(long *)(lVar10 + 0x70);
    local_10 = (undefined1)*(undefined4 *)(param_1 + 3);
    if (lVar11 != 0) {
      lVar11 = lVar11 + param_2;
    }
    if (lVar8 != 0) {
      lVar8 = lVar8 + param_2;
    }
    *(undefined8 **)(lVar10 + 0x10) = &local_28;
    lVar1 = *(long *)(lVar10 + 0x50);
    lVar2 = *(long *)(lVar10 + 0x58);
    *(long *)(lVar10 + 0x70) = lVar8;
    lVar8 = *(long *)(lVar10 + 0x48);
    if (lVar8 != 0) {
      lVar8 = lVar8 + param_2;
    }
    *(ulong *)(lVar10 + 0x18) = local_8;
    lVar9 = *(long *)(lVar10 + 0x60);
    if (lVar1 != 0) {
      lVar1 = lVar1 + param_2;
    }
    if (lVar2 != 0) {
      lVar2 = lVar2 + param_2;
    }
    *(long *)(lVar10 + 0x50) = lVar1;
    *(long *)(lVar10 + 0x58) = lVar2;
    if (lVar9 != 0) {
      lVar9 = lVar9 + param_2;
    }
    *(long *)(lVar10 + 0x28) = lVar11;
    *(long *)(lVar10 + 0x48) = lVar8;
    *(long *)(lVar10 + 0x60) = lVar9;
    local_28 = uVar7;
    iVar5 = FUN_ffffff8008270830(uVar7,&DAT_ffffff8008784638);
    if ((((((iVar5 == 0) || (iVar5 = FUN_ffffff8008270830(uVar7,&DAT_ffffff80087b09d0), iVar5 == 0))
          || (iVar5 = FUN_ffffff8008270830(uVar7,s_cpuapb_ffffff80087b09d8), iVar5 == 0)) ||
         ((iVar5 = FUN_ffffff8008270830(uVar7,&DAT_ffffff80087b09e0), iVar5 == 0 ||
          (iVar5 = FUN_ffffff8008270830(uVar7,&LAB_ffffff80087b09e8), iVar5 == 0)))) ||
        ((iVar5 = FUN_ffffff8008270830(uVar7,&DAT_ffffff80087b09f0), iVar5 == 0 ||
         ((iVar5 = FUN_ffffff8008270830(uVar7,&DAT_ffffff80087b09f8), iVar5 == 0 ||
          (iVar5 = FUN_ffffff8008270830(uVar7,&LAB_ffffff80087b0a00), iVar5 == 0)))))) ||
       (iVar5 = FUN_ffffff8008270830(uVar7,&DAT_ffffff80087b0a08), iVar5 == 0)) {
      FUN_ffffff8008151e68(puVar6);
    }
    else {
      puVar6[2] = lVar11;
      puVar6[4] = *(undefined8 *)(lVar10 + 0x70);
      puVar3 = DAT_ffffff8008a344d0;
      DAT_ffffff8008a344d0 = puVar6;
      puVar6[6] = *(undefined8 *)(lVar10 + 0x48);
      puVar6[8] = *(undefined8 *)(lVar10 + 0x50);
      puVar6[10] = *(undefined8 *)(lVar10 + 0x58);
      uVar7 = *(undefined8 *)(lVar10 + 0x60);
      *puVar6 = &DAT_ffffff8008a344c8;
      puVar6[1] = puVar3;
      puVar6[0xc] = uVar7;
      *puVar3 = puVar6;
    }
    uVar7 = FUN_ffffff8008311b40(0,lVar10);
  }
  return uVar7;
}

