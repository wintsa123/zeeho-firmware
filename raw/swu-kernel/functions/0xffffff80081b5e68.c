// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b5e68
// address: 0xffffff80081b5e68
// body: available
// range: 0xffffff80081b5e68-0xffffff80081b5f63 inclusive
// range: 0xffffff80081b5f68-0xffffff80081b5f93 inclusive
// range: 0xffffff80081b5f98-0xffffff80081b5fab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081b5e68(long *param_1,ulong param_2,int param_3,int param_4)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  long lVar4;
  long local_20;
  long local_18;
  undefined4 local_10;
  int iStack_c;
  long lStack_8;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    return param_4;
  }
  lVar4 = sp_el0;
  if ((*(uint *)(lVar4 + 0x3c0) >> 0x1a & 1) != 0) goto LAB_ffffff80081b5ea0;
  if ((*param_1 == 0) && (param_1[1] == 0)) {
    return param_4;
  }
  FUN_ffffff8008099d28(&local_20);
  FUN_ffffff800808f1a0(&local_10,*param_1 - local_20,param_1[1] - local_18);
  local_20 = CONCAT44(iStack_c,local_10);
  if (iStack_c < 0) {
    local_20 = 0;
    local_18 = 0;
    if (param_3 == 0) goto LAB_ffffff80081b5f68;
LAB_ffffff80081b5f04:
    local_10 = (undefined4)local_20;
    lVar4 = sp_el0;
    iStack_c = (int)(local_18 / 1000);
    bVar3 = 0xfffffffffffffff7 < param_2;
    uVar1 = param_2 + 8;
    uVar2 = 0;
    if (!bVar3 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar4 + 8);
    }
    if (bVar3) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3)
    goto LAB_ffffff80081b5ea0;
  }
  else {
    local_18 = lStack_8;
    if (param_3 != 0) goto LAB_ffffff80081b5f04;
LAB_ffffff80081b5f68:
    local_10 = (undefined4)local_20;
    iStack_c = (int)local_18;
    lVar4 = sp_el0;
    bVar3 = 0xfffffffffffffff7 < param_2;
    uVar1 = param_2 + 8;
    uVar2 = 0;
    if (!bVar3 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar4 + 8);
    }
    if (bVar3) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3)
    goto LAB_ffffff80081b5ea0;
  }
  lVar4 = FUN_ffffff800826fd00(param_2,&local_10,8);
  if (lVar4 == 0) {
    return param_4;
  }
LAB_ffffff80081b5ea0:
  if (param_4 == -0x202) {
    param_4 = -4;
  }
  return param_4;
}

