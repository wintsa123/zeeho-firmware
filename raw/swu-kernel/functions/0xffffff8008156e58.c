// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff800827f140。
// rea decompile_all
// name: FUN_ffffff8008156e58
// address: 0xffffff8008156e58
// body: available
// range: 0xffffff8008156e58-0xffffff8008156feb inclusive
// range: 0xffffff8008156ff0-0xffffff8008157007 inclusive
// range: 0xffffff80081570c8-0xffffff80081570e3 inclusive
// range: 0xffffff80081570e8-0xffffff800815710f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008156e58(ulong *param_1,ulong param_2,uint param_3)

{
  ulong *puVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  byte local_18;
  long local_8;
  
  FUN_ffffff8008014090();
  if ((param_1 != (ulong *)0x0) && (param_2 != 0 && param_1[1] != 0)) {
    uVar3 = (uint)param_1[3];
    uVar9 = (ulong)uVar3;
    local_8 = 0;
    if (uVar3 < param_3) {
      local_8 = (1L << ((ulong)(param_3 - uVar3) & 0x3f)) + -1;
    }
    local_18 = (byte)param_3;
    lVar6 = 1L << (uVar9 & 0x3f);
    uVar11 = param_1[1] >> (uVar9 & 0x3f);
    uVar7 = *param_1;
    uVar12 = ((param_2 - 1) + lVar6 & -lVar6) >> (uVar9 & 0x3f);
    if (uVar12 <= uVar11) {
      puVar1 = param_1 + 4;
      lVar6 = 0;
      while( true ) {
        FUN_ffffff8008681820(puVar1);
        uVar8 = FUN_ffffff800827f140
                          (param_1[2],uVar11,lVar6,(int)uVar12,local_8,
                           ((1L << ((ulong)local_18 & 0x3f)) - 1U & uVar7) >> (uVar9 & 0x3f));
        lVar6 = local_8 + 1 + uVar8;
        if (uVar11 <= uVar8) {
          FUN_ffffff8008681908(puVar1);
          return 0;
        }
        FUN_ffffff800827eab8(param_1[2],uVar8 & 0xffffffff,uVar12 & 0xffffffff);
        FUN_ffffff8008681908(puVar1);
        uVar10 = *param_1;
        uVar4 = param_1[3];
        FUN_ffffff8008681820(&DAT_ffffff80089e6eb0);
        lVar2 = (uVar8 << ((ulong)(uint)uVar4 & 0x3f)) + uVar10;
        iVar5 = FUN_ffffff800810a9a8(lVar2,param_2 + lVar2,4);
        FUN_ffffff8008681908(&DAT_ffffff80089e6eb0);
        if (iVar5 == 0) break;
        FUN_ffffff8008156b50(param_1,lVar2,param_2 & 0xffffffff);
        if (iVar5 != -0x10) {
          return 0;
        }
      }
      return (lVar2 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000;
    }
  }
  return 0;
}

