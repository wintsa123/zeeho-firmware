// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b3ff0
// address: 0xffffff80081b3ff0
// body: available
// range: 0xffffff80081b3ff0-0xffffff80081b41a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081b3ff0(undefined8 param_1,int param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ushort local_110;
  undefined2 local_10e;
  long local_108;
  long local_100;
  int local_f8;
  undefined8 local_f0;
  long local_e8;
  long local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [56];
  undefined8 local_98;
  uint local_90;
  byte local_8c;
  int local_88;
  long local_58;
  long lStack_50;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  bVar3 = 0xffffffffffffffdf < param_3;
  uVar1 = param_3 + 0x20;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar5 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3) ||
     (lVar5 = FUN_ffffff800826f680(&local_110,param_3,0x20), lVar5 != 0)) {
    return -0xe;
  }
  if (1 < local_110) {
    return -0x16;
  }
  local_e8 = local_108;
  uStack_d8 = 0;
  local_f0 = (ulong)CONCAT22(local_10e,local_110);
  local_e0 = local_100;
  iVar4 = FUN_ffffff80081af660(param_1,auStack_d0,&local_f0);
  if (iVar4 != 0) {
    return iVar4;
  }
  if (param_2 == 0x24) {
    if (local_f8 != 0) {
      return -0x16;
    }
    local_90 = local_90 | 0x400;
    local_98 = param_1;
  }
  iVar4 = FUN_ffffff80081b1630(param_1,auStack_d0);
  if (iVar4 != 0) {
    return iVar4;
  }
  local_110 = (ushort)local_8c;
  if (local_8c != 2) {
    local_f8 = -1;
    if ((local_90 >> 10 & 1) == 0) {
      local_f8 = local_88;
    }
    local_108 = local_58;
    if (lStack_50 == 0x7fffffffffffffff) {
      local_100 = 0;
    }
    else {
      local_100 = (lStack_50 - local_58) + 1;
    }
    local_10e = 0;
  }
  lVar5 = sp_el0;
  bVar3 = 0xffffffffffffffdf < param_3;
  uVar1 = param_3 + 0x20;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar5 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) || uVar1 == uVar2 + !bVar3) {
    lVar5 = FUN_ffffff800826fd00(param_3,&local_110,0x20);
    iVar4 = 0;
    if (lVar5 == 0) goto LAB_ffffff80081b4154;
  }
  iVar4 = -0xe;
LAB_ffffff80081b4154:
  FUN_ffffff80081af580(auStack_d0);
  return iVar4;
}

