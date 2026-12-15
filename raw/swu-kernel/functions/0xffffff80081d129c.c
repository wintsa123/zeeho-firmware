// 功能：功能未能确认；函数体调用了 FUN_ffffff8008682378、FUN_ffffff8008682460。
// rea decompile_all
// name: FUN_ffffff80081d129c
// address: 0xffffff80081d129c
// body: available
// range: 0xffffff80081d129c-0xffffff80081d130b inclusive
// range: 0xffffff80081d1310-0xffffff80081d13eb inclusive
// range: 0xffffff80081d13f0-0xffffff80081d13fb inclusive
// range: 0xffffff80081d1400-0xffffff80081d141b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081d129c(undefined8 param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  byte *pbVar6;
  uint uVar7;
  
  FUN_ffffff8008014090();
  iVar4 = *(int *)(param_2 + 0x24);
  pbVar6 = *(byte **)(param_2 + 0x28);
  if (iVar4 < 2) {
    if (iVar4 < 1) {
      uVar7 = 0;
      uVar3 = 0;
      goto LAB_ffffff80081d1348;
    }
    bVar2 = *pbVar6;
LAB_ffffff80081d12e0:
    uVar7 = bVar2 - 0x30;
    if (uVar7 < 10) {
      uVar3 = 0;
      pbVar1 = pbVar6 + (ulong)(iVar4 - 1) + 1;
      do {
        pbVar6 = pbVar6 + 1;
        uVar3 = uVar7 + uVar3 * 10;
        if (pbVar1 == pbVar6) {
          uVar7 = uVar3 * 0x61c88647 >> 0x16;
          goto LAB_ffffff80081d1348;
        }
        uVar7 = *pbVar6 - 0x30;
      } while (uVar3 < 0x19999998 && uVar7 < 10);
    }
  }
  else {
    bVar2 = *pbVar6;
    if (bVar2 != 0x30) goto LAB_ffffff80081d12e0;
  }
  uVar7 = 0x278;
  uVar3 = 0xffffffff;
LAB_ffffff80081d1348:
  FUN_ffffff8008682378(0xffffff8008abb378);
  for (plVar5 = *(long **)((ulong)uVar7 * 8 + -0x7ff7546c88);
      (plVar5 != (long *)0x0 && ((uint *)(plVar5 + -1) != (uint *)0x0)); plVar5 = (long *)*plVar5) {
    if (*(uint *)(plVar5 + -1) == uVar3) {
      FUN_ffffff8008682460(0xffffff8008abb378);
      iVar4 = FUN_ffffff80081d1208(param_1,param_2,0);
      return (long)iVar4;
    }
  }
  FUN_ffffff8008682460(0xffffff8008abb378);
  return -2;
}

