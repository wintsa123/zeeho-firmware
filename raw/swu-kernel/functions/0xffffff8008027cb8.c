// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008027cb8
// address: 0xffffff8008027cb8
// body: available
// range: 0xffffff8008027cb8-0xffffff8008027da3 inclusive
// range: 0xffffff8008027da8-0xffffff8008027dfb inclusive
// range: 0xffffff8008027e00-0xffffff8008027e37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff8008027cb8(long param_1,long param_2,long param_3,long param_4,uint param_5)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 local_28;
  undefined8 local_20;
  code *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  local_28 = 0;
  uStack_10 = 0;
  local_20 = sp_el0;
  local_18 = FUN_ffffff8008050418;
  plVar1 = (long *)FUN_ffffff8008027b48(0x24000c0);
  if (plVar1 == (long *)0x0) {
    return (long *)0x0;
  }
  *plVar1 = param_2;
  plVar1[1] = param_3 + -1 + param_2;
  plVar1[2] = param_4;
  FUN_ffffff8008683cd8(0xffffff8008aa0000);
  uVar3 = *(ulong *)(param_1 + 0x18);
LAB_ffffff8008027d5c:
  do {
    plVar1[3] = uVar3 & 0x1001f00 | (ulong)(param_5 | 0x80000000);
    plVar1[4] = *(long *)(param_1 + 0x20);
    lVar2 = FUN_ffffff8008026fa8(param_1,plVar1);
    plVar4 = plVar1;
    if (lVar2 == 0) {
LAB_ffffff8008027e0c:
      FUN_ffffff80086840b8(0xffffff8008aa0000);
      return plVar4;
    }
    if (param_1 == lVar2) {
      uVar3 = *(ulong *)(param_1 + 0x18);
LAB_ffffff8008027dac:
      if (((long)(int)(param_5 & 0x400000) & uVar3) == 0) {
        plVar4 = (long *)0x0;
        FUN_ffffff8008027c10(plVar1,&local_28);
        goto LAB_ffffff8008027e0c;
      }
      FUN_ffffff800806d920(&DAT_ffffff80089cb688);
      FUN_ffffff80086840b8(0xffffff8008aa0000);
      lVar2 = sp_el0;
      *(undefined8 *)(lVar2 + 0x18) = 2;
      DataMemoryBarrier(2,3);
      FUN_ffffff800867fc20();
      FUN_ffffff800806da00(&DAT_ffffff80089cb688,&local_28);
      FUN_ffffff8008683cd8(0xffffff8008aa0000);
      uVar3 = *(ulong *)(param_1 + 0x18);
      goto LAB_ffffff8008027d5c;
    }
    uVar3 = *(ulong *)(lVar2 + 0x18);
    if ((int)uVar3 < 0) goto LAB_ffffff8008027dac;
    param_1 = lVar2;
  } while( true );
}

