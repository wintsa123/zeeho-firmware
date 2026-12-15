// 功能：功能未能确认；可见将 param_2 写入 lVar5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff800838b110
// address: 0xffffff800838b110
// body: available
// range: 0xffffff800838b110-0xffffff800838b1c3 inclusive
// range: 0xffffff800838b1c8-0xffffff800838b2b3 inclusive
// range: 0xffffff800838b2b8-0xffffff800838b2bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800838b110(undefined8 param_1,long *param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  plVar8 = *(long **)(param_3 + 0x118);
  plVar4 = (long *)(param_3 + 0x118);
  if (plVar4 != plVar8) {
    uVar7 = param_2[3];
    uVar6 = plVar8[3];
    plVar2 = plVar4;
    while (plVar1 = plVar8, uVar6 < uVar7) {
      plVar8 = (long *)*plVar1;
      if (plVar4 == plVar8) {
        plVar4 = plVar1;
        goto LAB_ffffff800838b164;
      }
      uVar6 = plVar8[3];
      plVar2 = plVar1;
    }
    plVar4 = plVar2;
    if (uVar6 <= uVar7) {
      FUN_ffffff8008371700
                (param_1,s__s__duplicate_OPPs_detected__Exi_ffffff80087b9cc8,
                 s__opp_add_ffffff80086eba58,uVar6,plVar1[4],(char)plVar1[2],uVar7,param_2[4],
                 (char)param_2[2]);
      if (((char)plVar1[2] == '\0') || (param_2[4] != plVar1[4])) {
        return 0xffffffef;
      }
      return 0;
    }
  }
LAB_ffffff800838b164:
  param_2[9] = param_3;
  lVar5 = *plVar4;
  *param_2 = lVar5;
  param_2[1] = (long)plVar4;
  *plVar4 = (long)param_2;
  *(long **)(lVar5 + 8) = param_2;
  iVar3 = FUN_ffffff800838cb70(param_2,param_3);
  if (iVar3 != 0) {
    FUN_ffffff8008371618
              (param_1,s__s__Failed_to_register_opp_to_de_ffffff80087b9d40,
               s__opp_add_ffffff80086eba58,iVar3);
  }
  if ((*(ulong *)(param_3 + 0x168) < 0xfffffffffffff001) &&
     (iVar3 = FUN_ffffff8008328408(*(ulong *)(param_3 + 0x168),(int)param_2[5],(int)param_2[6]),
     iVar3 == 0)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087b9d70,s__opp_supported_by_regulators_ffffff80086eba68,param_2[5],
               param_2[6]);
    *(undefined1 *)(param_2 + 2) = 0;
    FUN_ffffff8008371700
              (param_1,s__s__OPP_not_supported_by_regulat_ffffff80087b9db8,
               s__opp_add_ffffff80086eba58,param_2[3]);
    return 0;
  }
  return 0;
}

