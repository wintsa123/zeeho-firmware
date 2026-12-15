// 功能：功能未能确认；可见将 param_2 写入 lVar2 偏移 0x620 处的操作。
// rea decompile_all
// name: FUN_ffffff8008249cc0
// address: 0xffffff8008249cc0
// body: available
// range: 0xffffff8008249cc0-0xffffff8008249f03 inclusive
// range: 0xffffff8008249f08-0xffffff8008249f0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008249cc0(uint param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff8008150870(_DAT_ffffff8008abc8b8,param_1 | 0x8000);
  if (lVar2 == 0) {
    return 0;
  }
  iVar1 = FUN_ffffff8008273580(0xffffff8008abc8c0,0,0,param_1);
  *(int *)(lVar2 + 0x448) = iVar1;
  if (-1 < iVar1) {
    lVar3 = FUN_ffffff8008243570(2,0);
    *(long *)(lVar2 + 0x7a0) = lVar3;
    if (lVar3 != 0) {
      *(char **)(lVar2 + 0x1a0) = s_block_ffffff800878fd38;
      *(undefined4 *)(lVar2 + 0x620) = param_2;
      *(undefined8 *)(lVar2 + 0x178) = 0x20;
      *(undefined4 *)(lVar2 + 0x188) = 0x20;
      iVar1 = FUN_ffffff8008123298(lVar2 + 0x168);
      if (iVar1 == 0) {
        FUN_ffffff80080921b8(lVar2 + 0x3f8,0,0,0);
        *(long *)(lVar2 + 0x418) = lVar2;
        *(code **)(lVar2 + 0x410) = FUN_ffffff800810dbd8;
        FUN_ffffff80080921b8(lVar2 + 0x548,0,0,0);
        *(long *)(lVar2 + 0x568) = lVar2;
        *(long *)(lVar2 + 0x580) = lVar2 + 0x580;
        *(undefined8 *)(lVar2 + 0x578) = 0xfffffffe0;
        *(code **)(lVar2 + 0x560) = FUN_ffffff800824a8d8;
        *(long *)(lVar2 + 0x588) = lVar2 + 0x580;
        *(long *)lVar2 = lVar2;
        *(long *)(lVar2 + 0x598) = lVar2 + 0x598;
        *(long *)(lVar2 + 8) = lVar2;
        *(undefined8 *)(lVar2 + 0x590) = 0;
        *(long *)(lVar2 + 0x5a0) = lVar2 + 0x598;
        *(long *)(lVar2 + 0x5a8) = lVar2 + 0x5a8;
        *(long *)(lVar2 + 0x5b0) = lVar2 + 0x5a8;
        *(undefined8 *)(lVar2 + 0x108) = 0xfffffffe0;
        *(long *)(lVar2 + 0x110) = lVar2 + 0x110;
        *(long *)(lVar2 + 0x118) = lVar2 + 0x110;
        *(code **)(lVar2 + 0x120) = FUN_ffffff8008249740;
        FUN_ffffff80080921b8(lVar2 + 0x128,0x200000,0,0);
        *(code **)(lVar2 + 0x140) = FUN_ffffff800803c040;
        *(long *)(lVar2 + 0x148) = lVar2 + 0x108;
        FUN_ffffff8008273cb0(lVar2 + 0x460,&DAT_ffffff80089effe0);
        FUN_ffffff8008071340(lVar2 + 0x6a8,s__q_>sysfs_lock_ffffff80087a3be8,0xffffff8008abc8f0);
        *(undefined2 *)(lVar2 + 0x450) = 0;
        *(ulong *)(lVar2 + 0x440) = *(ulong *)(lVar2 + 0x440) | 0x40;
        *(long *)(lVar2 + 0x458) = lVar2 + 0x450;
        *(undefined2 *)(lVar2 + 0x452) = 0;
        *(undefined4 *)(lVar2 + 0x6d0) = 1;
        FUN_ffffff800806d8e8(lVar2 + 0x728,s__q_>mq_freeze_wq_ffffff80087a3bf8,0xffffff8008abc8f0);
        iVar1 = FUN_ffffff8008286ad8(lVar2 + 0x740,FUN_ffffff8008249c18,1,0x24000c0);
        if (iVar1 == 0) {
          return lVar2;
        }
        FUN_ffffff80081237b0(lVar2 + 0x168);
      }
      FUN_ffffff8008243198(*(undefined8 *)(lVar2 + 0x7a0));
    }
    FUN_ffffff80082736a0(0xffffff8008abc8c0,*(undefined4 *)(lVar2 + 0x448));
  }
  FUN_ffffff80081518f0(_DAT_ffffff8008abc8b8,lVar2);
  return 0;
}

