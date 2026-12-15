// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270a20、FUN_ffffff80083b6e70。
// rea decompile_all
// name: FUN_ffffff80083b8740
// address: 0xffffff80083b8740
// body: available
// range: 0xffffff80083b8740-0xffffff80083b8833 inclusive
// range: 0xffffff80083b8838-0xffffff80083b8873 inclusive
// range: 0xffffff80083b8878-0xffffff80083b88e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083b8740
                (long param_1,undefined4 param_2,ulong param_3,ulong *param_4,undefined8 param_5)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  undefined1 auVar5 [16];
  ulong local_8;
  
  param_3 = param_3 & 0xffffffff;
  puVar4 = param_4;
  FUN_ffffff8008014090();
  local_8 = 0xffffffffffffffed;
  iVar1 = FUN_ffffff8008270a20(&DAT_ffffff8008a57d78,&LAB_ffffff800878b3c8,4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffffffffffed;
  }
  else {
    lVar3 = FUN_ffffff80083b6e70(param_1 + 0x210,param_2,param_3);
    if (lVar3 != 0) {
      FUN_ffffff80083bed60();
      FUN_ffffff8008681820(param_1 + 0x60);
      if (-1 < *(char *)(param_1 + 0x1b0)) {
        FUN_ffffff80083b85d8();
      }
      if ((*(int *)(param_1 + 0x208) == 2 || *(int *)(param_1 + 0x208) == 5) &&
         (iVar1 = FUN_ffffff80083bedc0(param_1), iVar1 == 0)) {
        puVar4 = &local_8;
        param_3 = 0;
        FUN_ffffff80083b7508(lVar3,param_4,0,puVar4,1,param_5);
        FUN_ffffff80083bee30(param_1);
      }
      FUN_ffffff8008681908(param_1 + 0x60);
      FUN_ffffff80083bed90(lVar3);
      if (*(int *)(lVar3 + 0x2fc) != 5) {
        FUN_ffffff80083b6df0(lVar3);
        FUN_ffffff80083704c8(lVar3 + 0x28);
        return local_8;
      }
      auVar5 = FUN_ffffff80083b7f40();
      FUN_ffffff8008014090(0xffffff80083b8884);
      uVar2 = FUN_ffffff80083b8740
                        (auVar5._0_8_,auVar5._8_8_ & 0xffffffff,param_3 & 0xffffffff,puVar4,0);
      if (uVar2 < 0xfffffffffffff001) {
        FUN_ffffff80083ac4e0();
        uVar2 = 0;
      }
      return uVar2;
    }
    uVar2 = 0xfffffffffffffff4;
  }
  return uVar2;
}

