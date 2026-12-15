// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b7c30
// address: 0xffffff80081b7c30
// body: available
// range: 0xffffff80081b7c30-0xffffff80081b7d43 inclusive
// range: 0xffffff80081b7d48-0xffffff80081b7d53 inclusive
// range: 0xffffff80081b7d58-0xffffff80081b7d5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081b7c30
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined1 *puVar8;
  int local_18;
  int local_14;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  if (param_5 == 0) {
    puVar8 = (undefined1 *)0x0;
LAB_ffffff80081b7d04:
    uVar6 = FUN_ffffff80081b7a20(param_1,param_2,param_3,param_4,puVar8);
    iVar5 = FUN_ffffff80081b5e68(auStack_10,param_5,1,uVar6);
    return (long)iVar5;
  }
  lVar7 = sp_el0;
  bVar3 = 0xfffffffffffffff7 < param_5;
  uVar1 = param_5 + 8;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar7 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3) ||
     (lVar7 = FUN_ffffff800826f680(&local_18,param_5,8), lVar7 != 0)) {
    lVar7 = -0xe;
  }
  else {
    puVar8 = auStack_10;
    iVar5 = local_14 >> 0x1f;
    iVar4 = local_14 / 1000000 + iVar5;
    iVar5 = FUN_ffffff8008171108
                      (puVar8,(long)local_18 + (long)(iVar4 - iVar5),
                       (long)(local_14 + (iVar4 - iVar5) * -1000000) * 1000);
    if (iVar5 == 0) goto LAB_ffffff80081b7d04;
    lVar7 = -0x16;
  }
  return lVar7;
}

