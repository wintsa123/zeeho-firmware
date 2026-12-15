// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800802ff88
// address: 0xffffff800802ff88
// body: available
// range: 0xffffff800802ff88-0xffffff800803014b inclusive
// range: 0xffffff8008030150-0xffffff800803016b inclusive
// range: 0xffffff8008030170-0xffffff8008030183 inclusive
// range: 0xffffff8008030188-0xffffff80080301bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800802ff88(undefined4 param_1,int param_2,int param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  lVar1 = sp_el0;
  *(undefined8 *)(lVar1 + 0x18) = 0x88;
  DataMemoryBarrier(2,3);
  *(undefined4 *)(lVar1 + 0x3a8) = param_1;
  *(long *)(lVar1 + 0x6e0) = param_4;
  cVar3 = '\0';
  if ((param_2 == 0x40005) && (((uint)*(undefined8 *)(lVar1 + 0x3b8) >> 0x11 & 1) != 0)) {
    cVar3 = FUN_ffffff800802f0c0();
  }
  uVar2 = sp_el0;
  FUN_ffffff800802f030(uVar2,0x80000);
  if ((param_4 == 0) || (*(int *)(param_4 + 8) >> 8 != 0x80)) {
    lVar1 = sp_el0;
    uVar5 = *(ulong *)(lVar1 + 0x3b8);
    uVar4 = (uint)uVar5;
  }
  else {
    FUN_ffffff800802f030(uVar2,0x100000);
    lVar1 = sp_el0;
    uVar5 = *(ulong *)(lVar1 + 0x3b8);
    uVar4 = (uint)uVar5;
  }
  if ((uVar4 >> 0x15 & 1) != 0) {
    *(ulong *)(lVar1 + 0x3b8) = uVar5 & 0xffffffffffdfffff;
    DataMemoryBarrier(2,3);
    FUN_ffffff800806e170(lVar1 + 0x3b8,0x15);
  }
  lVar1 = sp_el0;
  FUN_ffffff8008684060(*(long *)(lVar1 + 0x618) + 0x808);
  FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
  if ((*(int *)(lVar1 + 0x30) == 0) ||
     ((*(long *)(*(long *)(lVar1 + 0x358) + 0x2e8) != 0 &&
      (*(long *)(lVar1 + 0x358) == *(long *)(*(long *)(lVar1 + 0x418) + 0x358))))) {
    if (cVar3 != '\0') {
      uVar2 = sp_el0;
      FUN_ffffff800802fdf0(uVar2,0,param_2);
    }
    lVar1 = sp_el0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    if (param_3 != 0) {
      *(undefined4 *)(lVar1 + 0x3a8) = 0;
    }
    FUN_ffffff8008684100(&DAT_ffffff80089b5100);
  }
  else {
    lVar1 = sp_el0;
    FUN_ffffff800802fdf0(lVar1,1,param_2);
    if ((cVar3 != '\0') &&
       (*(long *)(*(long *)(lVar1 + 0x410) + 0x610) != *(long *)(*(long *)(lVar1 + 0x418) + 0x610)))
    {
      FUN_ffffff800802fdf0(lVar1,0,param_2);
    }
    lVar1 = sp_el0;
    *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
    FUN_ffffff8008684100(&DAT_ffffff80089b5100);
    *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + -1;
    *(uint *)(lVar1 + 0x2c) = *(uint *)(lVar1 + 0x2c) | 0x40000000;
    FUN_ffffff800867fc20();
    *(uint *)(lVar1 + 0x2c) = *(uint *)(lVar1 + 0x2c) & 0xbfffffff;
    DataMemoryBarrier(2,3);
    if ((_DAT_ffffff8008aaaf38 != 0) && (cVar3 = FUN_ffffff800808dca0(lVar1), cVar3 != '\0')) {
      FUN_ffffff800808dd00(0);
    }
  }
  lVar1 = sp_el0;
  FUN_ffffff8008683ba8(*(long *)(lVar1 + 0x618) + 0x808);
  *(undefined8 *)(lVar1 + 0x6e0) = 0;
  *(ulong *)(lVar1 + 0x3b8) = *(ulong *)(lVar1 + 0x3b8) & 0xffffffffffbfffff;
  FUN_ffffff800802e2c0(lVar1);
  return;
}

