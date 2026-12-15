// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80081b2438
// address: 0xffffff80081b2438
// body: available
// range: 0xffffff80081b2438-0xffffff80081b258b inclusive
// range: 0xffffff80081b2590-0xffffff80081b259b inclusive
// range: 0xffffff80081b25a0-0xffffff80081b25a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081b2438
                (ushort *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                undefined1 param_5)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  undefined1 auStack_f8 [40];
  long local_d0 [7];
  long local_98;
  uint local_90;
  undefined1 local_8c;
  undefined4 local_88;
  undefined1 auStack_78 [24];
  long local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  FUN_ffffff8008014090();
  FUN_ffffff80081b0918(local_d0);
  lVar1 = sp_el0;
  local_88 = *(undefined4 *)(lVar1 + 0x40c);
  local_90 = 9;
  if (param_2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)(((ulong)*(uint *)(param_2 + 0x40) ^ 0x800) >> 0xb) & 1;
  }
  lVar1 = sp_el0;
  local_8c = param_5;
  local_60 = param_2;
  local_58 = param_3;
  uStack_50 = param_4;
  do {
    if (param_2 != 0) {
      local_90 = local_90 & 0xffffff7f;
      local_98 = param_2;
      iVar2 = FUN_ffffff80081b1c58(param_1,local_d0,0);
      if (iVar2 == 0) {
        return 0;
      }
    }
    if (uVar6 != 0) {
      local_90 = local_90 | 0x80;
    }
    local_98 = *(undefined8 *)(lVar1 + 0x600);
    uVar3 = FUN_ffffff80081b1c58(param_1,local_d0,0);
    if (uVar3 != 1) {
      return (ulong)uVar3;
    }
    if (local_d0[0] != 0) {
      FUN_ffffff800806dd28(auStack_f8,0);
      while (uVar4 = FUN_ffffff800806df28(auStack_78,auStack_f8,1), local_d0[0] != 0) {
        if (uVar4 != 0) {
          uVar5 = uVar4 & 0xffffffff;
          if ((int)uVar4 == 0) goto LAB_ffffff80081b2554;
          goto LAB_ffffff80081b2568;
        }
        FUN_ffffff800867fc20();
      }
      FUN_ffffff800806dd70(auStack_78,auStack_f8);
    }
LAB_ffffff80081b2554:
  } while ((*param_1 & 0x408) == 0x400);
  uVar5 = 0;
LAB_ffffff80081b2568:
  FUN_ffffff80081af7a8(local_d0);
  return uVar5;
}

