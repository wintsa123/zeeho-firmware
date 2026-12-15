// 功能：功能未能确认；函数体调用了 FUN_ffffff80083798c8、FUN_ffffff8008377210。
// rea decompile_all
// name: FUN_ffffff80083a5a80
// address: 0xffffff80083a5a80
// body: available
// range: 0xffffff80083a5a80-0xffffff80083a5bcb inclusive
// range: 0xffffff80083a5bd0-0xffffff80083a5bf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80083a5a80(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar1 = param_1 + 0x10;
  FUN_ffffff8008014090();
  local_8 = 0;
  local_d8 = 0;
  puVar6 = *(undefined8 **)(param_1 + 0xa8);
  local_d0 = 0x400000020;
  uStack_c0 = 0;
  local_c8 = 0x2000000000;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  lVar2 = FUN_ffffff80083798c8(lVar1,0x20,0x24080c0);
  if (lVar2 != 0) {
    plVar3 = (long *)FUN_ffffff8008377210(param_1,0x200,0);
    if (plVar3 == (long *)0x0) {
      return 0xfffffffe;
    }
    lVar4 = FUN_ffffff800828afc8(lVar1,*plVar3,(plVar3[1] + 1) - *plVar3);
    if (lVar4 != 0) {
      local_78 = CONCAT44(((int)plVar3[1] + -3) - (int)*plVar3,(undefined4)local_78);
      if (puVar6 != (undefined8 *)0x0) {
        local_d8 = *puVar6;
      }
      uVar5 = FUN_ffffff800839ace8(lVar1,0,lVar4,&local_d8,0,0);
      *(ulong *)(lVar2 + 8) = uVar5;
      if (uVar5 < 0xfffffffffffff001) {
        *(long *)(param_1 + 0xb0) = lVar2;
        return 0;
      }
      FUN_ffffff8008371618(lVar1,s_regmap_init_failed_ffffff80087be038);
      return *(undefined4 *)(lVar2 + 8);
    }
  }
  return 0xfffffff4;
}

