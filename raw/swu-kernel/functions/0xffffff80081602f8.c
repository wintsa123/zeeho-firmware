// 功能：功能未能确认；可见将 param_1 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff80081602f8
// address: 0xffffff80081602f8
// body: available
// range: 0xffffff80081602f8-0xffffff800816036b inclusive
// range: 0xffffff8008160370-0xffffff8008160463 inclusive
// range: 0xffffff8008160468-0xffffff80081604cb inclusive
// range: 0xffffff80081604d0-0xffffff80081604ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff80081602f8(uint param_1,uint param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x60);
  if (puVar4 == (undefined8 *)0x0) {
    return (undefined8 *)&DAT_fffffffffffffff4;
  }
  FUN_ffffff8008681820(&DAT_ffffff80089e7190);
  if (param_1 == 0) {
    param_1 = 0xfe;
    plVar5 = (long *)&DAT_ffffff8008ab5a18;
    do {
      lVar8 = *plVar5;
      plVar5 = plVar5 + -1;
      if (lVar8 == 0) {
        if ((int)param_1 < 0xea) {
          FUN_ffffff80080fcfec(&DAT_ffffff8008798160,param_4,param_1);
        }
        goto LAB_ffffff800816038c;
      }
      param_1 = param_1 - 1;
    } while (param_1 != 0);
    FUN_ffffff80080fcfec(&DAT_ffffff8008798160,param_4,0);
LAB_ffffff80081604a0:
    FUN_ffffff8008681908(&DAT_ffffff80089e7190);
    FUN_ffffff8008151e68(puVar4);
    return (undefined8 *)0xfffffffffffffff0;
  }
LAB_ffffff800816038c:
  *(uint *)(puVar4 + 1) = param_1;
  *(uint *)((long)puVar4 + 0xc) = param_2;
  *(int *)(puVar4 + 2) = param_3;
  FUN_ffffff8008278a58((long)puVar4 + 0x14,param_4,0x40);
  plVar5 = (long *)((long)(int)(param_1 % 0xff) * 8 + -0x7ff754add8);
  plVar6 = *(long **)((long)(int)(param_1 % 0xff) * 8 + -0x7ff754add8);
  if (plVar6 != (long *)0x0) {
    while (plVar7 = plVar6, plVar6 = plVar7, *(uint *)(plVar7 + 1) <= param_1) {
      if ((param_1 == *(uint *)(plVar7 + 1)) &&
         ((param_2 <= *(uint *)((long)plVar7 + 0xc) ||
          (param_2 < *(uint *)((long)plVar7 + 0xc) + (int)plVar7[2])))) {
        if (param_1 == *(uint *)(plVar7 + 1)) {
          iVar2 = *(int *)((long)plVar7 + 0xc);
          iVar3 = param_3 + param_2 + -1;
          iVar1 = iVar2 + -1 + (int)plVar7[2];
          if ((iVar2 <= iVar3 && iVar3 <= iVar1) || ((int)param_2 <= iVar1 && iVar2 <= (int)param_2)
             ) goto LAB_ffffff80081604a0;
        }
        break;
      }
      plVar6 = (long *)*plVar7;
      plVar5 = plVar7;
      if (plVar6 == (long *)0x0) break;
    }
  }
  *puVar4 = plVar6;
  *plVar5 = (long)puVar4;
  FUN_ffffff8008681908(&DAT_ffffff80089e7190);
  return puVar4;
}

