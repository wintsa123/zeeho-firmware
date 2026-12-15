// 功能：功能未能确认；可见返回表达式 uVar7 | 0x3000。
// rea decompile_all
// name: FUN_ffffff80084a6208
// address: 0xffffff80084a6208
// body: available
// range: 0xffffff80084a6208-0xffffff80084a63fb inclusive
// range: 0xffffff80084a6400-0xffffff80084a6433 inclusive
// range: 0xffffff80084a6438-0xffffff80084a6473 inclusive
// range: 0xffffff80084a6478-0xffffff80084a64ab inclusive
// range: 0xffffff80084a64b0-0xffffff80084a64cb inclusive
// range: 0xffffff80084a64d0-0xffffff80084a64df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084a6208
               (undefined8 param_1,undefined1 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 local_118;
  undefined1 auStack_110 [128];
  undefined8 local_90;
  uint auStack_88 [34];
  
  FUN_ffffff8008014090();
  FUN_ffffff8008270300(&local_90,&DAT_ffffff80086fe790,0x90);
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &DAT_ffffff800879ae00;
  }
  uVar7 = 0;
  FUN_ffffff800827cb48(auStack_110,0x80,s__sformat_ffffff80087decb8,param_2);
  iVar3 = FUN_ffffff800846ca58(param_1,auStack_110,&local_118);
  if (iVar3 == 0) {
    lVar4 = 0;
    do {
      lVar5 = lVar4 + 1;
      iVar3 = FUN_ffffff8008270830(local_118,(&local_90)[lVar4 * 2]);
      if (iVar3 == 0) {
        uVar7 = auStack_88[(long)(int)lVar4 * 4];
        goto LAB_ffffff80084a6288;
      }
      lVar4 = lVar5;
    } while (lVar5 != 9);
    uVar7 = 0;
  }
LAB_ffffff80084a6288:
  FUN_ffffff800827cb48(auStack_110,0x80,s__scontinuous_clock_ffffff80087dec48,param_2);
  lVar4 = FUN_ffffff800846b6f8(param_1,auStack_110,0);
  uVar2 = uVar7 | 0x10;
  if (lVar4 == 0) {
    uVar2 = uVar7;
  }
  FUN_ffffff800827cb48(auStack_110,0x80,s__sbitclock_inversion_ffffff80087dec60,param_2);
  lVar4 = FUN_ffffff800846b7b0(param_1,auStack_110,0);
  FUN_ffffff800827cb48(auStack_110,0x80,s__sframe_inversion_ffffff80087dec78,param_2);
  lVar5 = FUN_ffffff800846b7b0(param_1,auStack_110,0);
  cVar1 = (lVar5 != 0) + (lVar4 != 0) * '\x10';
  if (cVar1 == '\x10') {
    uVar7 = uVar2 | 0x300;
  }
  else if (cVar1 == '\x11') {
    uVar7 = uVar2 | 0x400;
  }
  else {
    uVar7 = uVar2 | 0x200;
    if (cVar1 != '\x01') {
      uVar7 = uVar2;
    }
  }
  FUN_ffffff800827cb48(auStack_110,0x80,s__sbitclock_master_ffffff80087dec90,param_2);
  lVar4 = FUN_ffffff800846b7b0(param_1,auStack_110,0);
  if (lVar4 != 0 && param_3 != (undefined8 *)0x0) {
    uVar6 = FUN_ffffff800846df30(param_1,auStack_110,0);
    *param_3 = uVar6;
  }
  FUN_ffffff800827cb48(auStack_110,0x80,s__sframe_master_ffffff80087deca8,param_2);
  lVar5 = FUN_ffffff800846b7b0(param_1,auStack_110,0);
  if (lVar5 != 0 && param_4 != (undefined8 *)0x0) {
    uVar6 = FUN_ffffff800846df30(param_1,auStack_110,0);
    *param_4 = uVar6;
  }
  cVar1 = (lVar5 != 0) + (lVar4 != 0) * '\x10';
  if (cVar1 == '\x10') {
    return uVar7 | 0x3000;
  }
  if (cVar1 == '\x11') {
    return uVar7 | 0x1000;
  }
  uVar2 = uVar7 | 0x2000;
  if (cVar1 != '\x01') {
    uVar2 = uVar7 | 0x4000;
  }
  return uVar2;
}

