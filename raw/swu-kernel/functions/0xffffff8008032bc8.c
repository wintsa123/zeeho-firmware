// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008032bc8
// address: 0xffffff8008032bc8
// body: available
// range: 0xffffff8008032bc8-0xffffff8008032cdb inclusive
// range: 0xffffff8008032ce0-0xffffff8008032dcb inclusive
// range: 0xffffff8008032dd0-0xffffff8008032dfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008032bc8(ulong *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long local_10;
  ulong local_8;
  
  lVar1 = sp_el0;
  FUN_ffffff8008014090();
  local_10 = 0x7fffffffffffffff;
  if (param_3 == (long *)0x0) {
    plVar7 = (long *)0x0;
  }
  else {
    lVar5 = *param_3;
    if (lVar5 < 0) {
      return -0x16;
    }
    if (999999999 < (ulong)param_3[1]) {
      return -0x16;
    }
    if (lVar5 < 0x225c17d04) {
      local_10 = param_3[1] + lVar5 * 1000000000;
    }
    else {
      local_10 = 0x7fffffffffffffff;
    }
    plVar7 = &local_10;
  }
  local_8 = ~(*param_1 & 0xfffffffffffbfeff);
  FUN_ffffff8008683ba8(*(long *)(lVar1 + 0x618) + 0x808);
  iVar3 = FUN_ffffff800802e790(lVar1,&local_8,param_2);
  if (iVar3 != 0) {
    FUN_ffffff8008684060(*(long *)(lVar1 + 0x618) + 0x808);
    return iVar3;
  }
  if (local_10 == 0) {
    FUN_ffffff8008684060(*(long *)(lVar1 + 0x618) + 0x808);
    iVar4 = -0xb;
  }
  else {
    *(ulong *)(lVar1 + 0x628) = *(ulong *)(lVar1 + 0x620);
    *(ulong *)(lVar1 + 0x620) = *(ulong *)(lVar1 + 0x620) & local_8;
    lVar5 = sp_el0;
    FUN_ffffff800802e470();
    FUN_ffffff8008684060(*(long *)(lVar1 + 0x618) + 0x808);
    *(undefined8 *)(lVar5 + 0x18) = 1;
    uVar6 = *(undefined8 *)(lVar1 + 0x7a8);
    *(uint *)(lVar5 + 0x2c) = *(uint *)(lVar5 + 0x2c) | 0x40000000;
    iVar3 = FUN_ffffff8008683348(plVar7,uVar6,1);
    *(uint *)(lVar5 + 0x2c) = *(uint *)(lVar5 + 0x2c) & 0xbfffffff;
    DataMemoryBarrier(2,3);
    if ((_DAT_ffffff8008aaaf38 != 0) && (cVar2 = FUN_ffffff800808dca0(lVar5), cVar2 != '\0')) {
      FUN_ffffff800808dd00(0);
    }
    FUN_ffffff8008683ba8(*(long *)(lVar1 + 0x618) + 0x808);
    FUN_ffffff800802f4b8(lVar1,lVar1 + 0x628);
    *(undefined8 *)(lVar1 + 0x628) = 0;
    iVar4 = FUN_ffffff800802e790(lVar1,&local_8,param_2);
    FUN_ffffff8008684060(*(long *)(lVar1 + 0x618) + 0x808);
    if (iVar4 == 0) {
      iVar4 = -0xb;
      if (iVar3 != 0) {
        iVar4 = -4;
      }
      return iVar4;
    }
  }
  return iVar4;
}

