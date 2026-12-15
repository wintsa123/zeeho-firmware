// 功能：功能未能确认；函数体调用了 FUN_ffffff80085a2c30、FUN_ffffff80085a3dd0。
// rea decompile_all
// name: FUN_ffffff80085a6778
// address: 0xffffff80085a6778
// body: available
// range: 0xffffff80085a6778-0xffffff80085a68bb inclusive
// range: 0xffffff80085a68c0-0xffffff80085a690b inclusive
// range: 0xffffff80085a6910-0xffffff80085a6977 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085a6778
               (long param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
               long param_6,undefined8 param_7,undefined8 param_8,uint param_9,undefined8 param_10)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined8 local_a0 [2];
  undefined8 ***local_90;
  undefined8 ***pppuStack_88;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 local_60;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_6 + 8) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (uint)*(ushort *)(*(long *)(param_6 + 8) + 8);
  }
  if ((param_9 >> 4 & 1) != 0) {
    return 0;
  }
  local_a0[0] = 0;
  local_80 = 0;
  local_78 = 0;
  uStack_74 = 0;
  local_70 = 0;
  local_60 = 0;
  local_90 = &local_90;
  pppuStack_88 = &local_90;
  iVar1 = FUN_ffffff80085a2c30(param_1,&local_78,local_a0,param_6,param_8,param_7);
  if (iVar1 != 0) {
    FUN_ffffff80085a3dd0(&local_78,local_a0);
    return (long)iVar1;
  }
  if (*(char *)(param_6 + 4) < '\0') {
    lVar2 = 0;
    if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
      lVar2 = *(long *)(param_1 + 0x2a8);
    }
    *(byte *)(param_6 + 4) = *(byte *)(lVar2 + 0x47) >> 2 & 1;
  }
  lVar2 = sp_el0;
  iVar1 = FUN_ffffff80085a2f00
                    (param_1,param_7,&local_90,&local_78,local_a0[0],lVar2 + 0x788,param_2,param_3,
                     param_4 + uVar3,param_5 + uVar3,param_9,param_6 + 4,param_10);
  if (iVar1 == 0) {
    lVar2 = FUN_ffffff80085a5fb0();
    return lVar2;
  }
  FUN_ffffff80085a3e70(param_1,&local_90,&local_78,local_a0);
  return (long)iVar1;
}

