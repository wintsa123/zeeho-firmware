// 功能：功能未能确认；函数体调用了 FUN_ffffff8008160da0、FUN_ffffff8008159250。
// rea decompile_all
// name: FUN_ffffff80081f2610
// address: 0xffffff80081f2610
// body: available
// range: 0xffffff80081f2610-0xffffff80081f26a3 inclusive
// range: 0xffffff80081f26a8-0xffffff80081f26e3 inclusive
// range: 0xffffff80081f26e8-0xffffff80081f272b inclusive
// range: 0xffffff80081f2730-0xffffff80081f2743 inclusive
// range: 0xffffff80081f2748-0xffffff80081f275b inclusive
// range: 0xffffff80081f2760-0xffffff80081f277f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081f2610(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  ushort *puVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68 [13];
  
  FUN_ffffff8008014090();
  uStack_88 = 0;
  local_a0 = *param_1;
  local_90 = FUN_ffffff80081f2f78;
  puVar5 = *(ushort **)(param_1[1] + 0x30);
  local_78 = 0;
  local_70 = 0;
  lVar1 = sp_el0;
  uVar7 = *(undefined8 *)(lVar1 + 0x5c0);
  if ((puVar5 == (ushort *)0x0) || ((*puVar5 & 0xf000) != 0x4000)) {
    return 0xffffffec;
  }
  if (*(long *)(puVar5 + 0xa8) == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    uStack_98 = param_3;
    local_80 = param_2;
    uVar4 = FUN_ffffff8008160da0(&local_a0,local_68);
    uVar8 = uVar4 & 0xffffffff;
    if ((int)uVar4 == 0) {
      local_78 = local_68[0];
      uVar4 = FUN_ffffff8008159250(param_1,0,uVar7);
      if (uVar4 < 0xfffffffffffff001) {
        if ((*(long *)(*(long *)(uVar4 + 0x28) + 0x30) == 0) &&
           (*(long *)(*(long *)(uVar4 + 0x28) + 0x38) == 0)) {
          uVar8 = 0xffffffea;
        }
        else {
          local_70 = local_70 & 0xffffffff;
          iVar6 = 0;
          do {
            uVar3 = FUN_ffffff8008170190(uVar4,&local_90);
            if ((int)local_70 != 0) goto LAB_ffffff80081f2710;
            if ((int)uVar3 < 0) {
              FUN_ffffff800815d7d8(uVar4);
              return (ulong)uVar3;
            }
            bVar2 = local_70._4_4_ != iVar6;
            iVar6 = local_70._4_4_;
          } while (bVar2);
          uVar8 = 0xfffffffe;
        }
LAB_ffffff80081f2710:
        FUN_ffffff800815d7d8(uVar4);
        return uVar8;
      }
    }
  }
  return uVar4;
}

