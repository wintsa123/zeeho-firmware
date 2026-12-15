// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008319f38
// address: 0xffffff8008319f38
// body: available
// range: 0xffffff8008319f38-0xffffff800831a0db inclusive
// range: 0xffffff800831a0e0-0xffffff800831a0eb inclusive
// range: 0xffffff800831a0f0-0xffffff800831a113 inclusive
// range: 0xffffff800831a118-0xffffff800831a17f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008319f38(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 local_28;
  undefined *local_20;
  undefined8 uStack_18;
  undefined1 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if ((param_1 == (undefined8 *)0x0) && (lRam0000000000000020 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800831a0ec);
    (*pcVar1)();
  }
  plVar3 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x38);
  if (plVar3 == (long *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b0a40,s_sunxi_clk_register_cpu_ffffff80086dd6e8);
    uVar4 = 0xfffffffffffffff4;
  }
  else {
    local_28 = *param_1;
    lVar5 = param_1[4];
    local_8 = param_1[1] | 8;
    *plVar3 = lVar5;
    param_1[1] = local_8;
    local_20 = *(undefined **)(lVar5 + 0x98);
    if (local_20 == (undefined *)0x0) {
      local_20 = &DAT_ffffff80086dd5e8;
    }
    uStack_18 = param_1[2];
    local_10 = (undefined1)*(undefined4 *)(param_1 + 3);
    *(undefined8 **)(lVar5 + 0x10) = &local_28;
    *(ulong *)(*plVar3 + 0x18) = local_8;
    lVar5 = *(long *)(*plVar3 + 0x28);
    if (lVar5 != 0) {
      lVar5 = lVar5 + param_2;
    }
    *(long *)(*plVar3 + 0x28) = lVar5;
    lVar5 = *(long *)(*plVar3 + 0x70);
    if (lVar5 != 0) {
      lVar5 = lVar5 + param_2;
    }
    *(long *)(*plVar3 + 0x70) = lVar5;
    lVar5 = *(long *)(*plVar3 + 0x48);
    if (lVar5 != 0) {
      lVar5 = lVar5 + param_2;
    }
    *(long *)(*plVar3 + 0x48) = lVar5;
    lVar5 = *(long *)(*plVar3 + 0x50);
    if (lVar5 != 0) {
      lVar5 = lVar5 + param_2;
    }
    *(long *)(*plVar3 + 0x50) = lVar5;
    lVar5 = *(long *)(*plVar3 + 0x58);
    if (lVar5 != 0) {
      lVar5 = lVar5 + param_2;
    }
    *(long *)(*plVar3 + 0x58) = lVar5;
    lVar5 = *(long *)(*plVar3 + 0x60);
    if (lVar5 != 0) {
      lVar5 = lVar5 + param_2;
    }
    *(long *)(*plVar3 + 0x60) = lVar5;
    plVar3[4] = (long)FUN_ffffff8008319e58;
    uVar4 = FUN_ffffff80083119c8(param_3);
    plVar3[1] = uVar4;
    if (uVar4 < 0xfffffffffffff001) {
      uVar4 = FUN_ffffff80083119c8(param_4);
      plVar3[2] = uVar4;
      if (uVar4 < 0xfffffffffffff001) {
        iVar2 = FUN_ffffff800830f460(uVar4,plVar3 + 4);
        if (iVar2 == 0) {
          uVar4 = FUN_ffffff8008311b40(0,*plVar3);
          if (uVar4 < 0xfffffffffffff001) {
            plVar3[3] = uVar4;
          }
        }
        else {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087b0ac0,s_sunxi_clk_register_cpu_ffffff80086dd6e8,param_4);
          uVar4 = (ulong)iVar2;
        }
      }
      else {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b0a98,s_sunxi_clk_register_cpu_ffffff80086dd6e8,param_4);
        uVar4 = plVar3[2];
      }
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b0a68,s_sunxi_clk_register_cpu_ffffff80086dd6e8,param_3);
      uVar4 = plVar3[1];
    }
  }
  return uVar4;
}

