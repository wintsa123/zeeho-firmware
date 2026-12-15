// 功能：功能未能确认；可见将 param_2 写入 plVar1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff80082432c0
// address: 0xffffff80082432c0
// body: available
// range: 0xffffff80082432c0-0xffffff800824341b inclusive
// range: 0xffffff8008243420-0xffffff8008243503 inclusive
// range: 0xffffff8008243508-0xffffff800824356b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80082432c0(undefined4 param_1,int param_2,char param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  plVar1 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x60);
  if (plVar1 == (long *)0x0) {
    return (long *)0x0;
  }
  *(int *)(plVar1 + 1) = param_2;
  plVar1[9] = (long)(plVar1 + 8);
  plVar1[10] = (long)FUN_ffffff8008242c88;
  param_2 = param_2 + 0xb0;
  *(undefined2 *)(plVar1 + 4) = 0;
  *(undefined2 *)((long)plVar1 + 0x22) = 0;
  plVar1[5] = 0;
  plVar1[6] = 0;
  plVar1[7] = 0xfffffffe0;
  plVar1[8] = (long)(plVar1 + 8);
  FUN_ffffff8008681820(&DAT_ffffff80089ee7a8);
  plVar2 = _DAT_ffffff8008abc868;
  uVar6 = _DAT_ffffff8008abc860;
  if (_DAT_ffffff8008abc860 == 0) {
    if (_DAT_ffffff8008abc870 == 0) {
      lVar7 = 0;
      uVar6 = _DAT_ffffff8008abc870;
LAB_ffffff8008243540:
      plVar2 = (long *)FUN_ffffff8008127808(plVar2,lVar7,0x24000c0);
      if (plVar2 == (long *)0x0) goto LAB_ffffff80082434d0;
      uVar4 = (ulong)_DAT_ffffff8008abc860;
      _DAT_ffffff8008abc868 = plVar2;
      _DAT_ffffff8008abc870 = uVar6;
    }
    else {
      uVar4 = 0;
    }
LAB_ffffff8008243518:
    _DAT_ffffff8008abc860 = (int)uVar4 + 1;
  }
  else {
    uVar4 = 0xffffffff;
    uVar5 = 0;
    plVar3 = _DAT_ffffff8008abc868;
    do {
      while (lVar7 = *plVar3, lVar7 == 0 && (int)uVar4 == -1) {
        uVar4 = (ulong)uVar5;
        uVar5 = uVar5 + 1;
        plVar3 = plVar3 + 3;
        if (uVar5 == _DAT_ffffff8008abc860) goto LAB_ffffff80082433b0;
      }
      if (param_2 == *(int *)((long)plVar3 + 0xc)) {
        *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
        if (lVar7 != 0) goto LAB_ffffff8008243430;
        break;
      }
      uVar5 = uVar5 + 1;
      plVar3 = plVar3 + 3;
    } while (uVar5 != _DAT_ffffff8008abc860);
LAB_ffffff80082433b0:
    if (_DAT_ffffff8008abc870 == uVar6) {
      if ((int)uVar4 == -1) {
        lVar7 = (ulong)(uVar6 << 1) * 0x18;
        uVar6 = uVar6 << 1;
        goto LAB_ffffff8008243540;
      }
    }
    else if ((int)uVar4 == -1) {
      uVar4 = (ulong)uVar6;
      goto LAB_ffffff8008243518;
    }
  }
  FUN_ffffff800827cb48(plVar2 + uVar4 * 3 + 2,8,s_bio__d_ffffff80087a3830);
  lVar7 = FUN_ffffff8008127c68(plVar2 + uVar4 * 3 + 2,param_2,0x80,0x2000,0);
  if (lVar7 == 0) {
LAB_ffffff80082434d0:
    FUN_ffffff8008681908(&DAT_ffffff80089ee7a8);
    *plVar1 = 0;
    FUN_ffffff8008151e68(plVar1);
    return (long *)0x0;
  }
  plVar2[uVar4 * 3] = lVar7;
  *(undefined4 *)(plVar2 + uVar4 * 3 + 1) = 1;
  *(int *)((long)plVar2 + uVar4 * 0x18 + 0xc) = param_2;
LAB_ffffff8008243430:
  FUN_ffffff8008681908(&DAT_ffffff80089ee7a8);
  *plVar1 = lVar7;
  lVar7 = FUN_ffffff8008103068(param_1,FUN_ffffff8008102c48,FUN_ffffff8008102c80,lVar7);
  plVar1[2] = lVar7;
  if (lVar7 != 0) {
    if (param_3 != '\0') {
      lVar7 = FUN_ffffff8008103068
                        (param_1,FUN_ffffff8008102c48,FUN_ffffff8008102c80,DAT_ffffff80089beb10);
      plVar1[3] = lVar7;
      if (lVar7 == 0) goto LAB_ffffff8008243524;
    }
    lVar7 = FUN_ffffff800803f7d8(s_bioset_ffffff80087a3838,8,0,0,0);
    plVar1[0xb] = lVar7;
    if (lVar7 != 0) {
      return plVar1;
    }
  }
LAB_ffffff8008243524:
  FUN_ffffff8008243198(plVar1);
  return (long *)0x0;
}

