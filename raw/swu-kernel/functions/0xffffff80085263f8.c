// 功能：功能未能确认；函数体调用了 FUN_ffffff800811e8e0、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff80085263f8
// address: 0xffffff80085263f8
// body: available
// range: 0xffffff80085263f8-0xffffff8008526483 inclusive
// range: 0xffffff8008526488-0xffffff80085264e3 inclusive
// range: 0xffffff80085264e8-0xffffff8008526587 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80085263f8(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  int local_4;
  
  FUN_ffffff8008014090();
  plVar3 = (long *)FUN_ffffff800811e8e0(param_2,0x58,0x24000c0);
  if (plVar3 == (long *)0x0) {
    return (long *)&DAT_fffffffffffffff4;
  }
  FUN_ffffff8008681820(_DAT_ffffff8008ad8378 + (ulong)*(byte *)(plVar3 + 5) * 0x80);
  uVar4 = (ulong)*(byte *)(plVar3 + 5);
  lVar5 = (uVar4 + 0xf4) * 0x10;
  plVar1 = (long *)(param_1 + lVar5);
  plVar8 = *(long **)(param_1 + lVar5);
  if (plVar8 != plVar1) {
    do {
      iVar2 = FUN_ffffff8008270830(plVar8 + 7,plVar3 + 7);
      if (iVar2 == 0) {
        local_4 = -0x11;
        goto LAB_ffffff80085264ac;
      }
      plVar8 = (long *)*plVar8;
    } while (plVar8 != plVar1);
  }
  plVar3[3] = param_3;
  lVar6 = FUN_ffffff8008526208(plVar3,0,param_4,&local_4);
  lVar5 = _DAT_ffffff8008ad8378;
  if (lVar6 != 0) {
    *(undefined4 *)(plVar3[3] + 8) = *(undefined4 *)(plVar3[3] + 4);
    lVar6 = ((ulong)*(byte *)(plVar3 + 5) + 0xf4) * 0x10;
    lVar7 = *(long *)(param_1 + lVar6);
    *(long **)(lVar7 + 8) = plVar3;
    *plVar3 = lVar7;
    plVar3[1] = param_1 + lVar6;
    *(long **)(param_1 + lVar6) = plVar3;
    FUN_ffffff8008681908(lVar5 + (ulong)*(byte *)(plVar3 + 5) * 0x80);
    return plVar3;
  }
  uVar4 = (ulong)*(byte *)(plVar3 + 5);
LAB_ffffff80085264ac:
  FUN_ffffff8008681908(_DAT_ffffff8008ad8378 + uVar4 * 0x80);
  FUN_ffffff8008151e68(plVar3);
  return (long *)(long)local_4;
}

