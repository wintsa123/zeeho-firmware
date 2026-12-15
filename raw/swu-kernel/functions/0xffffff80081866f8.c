// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081866f8
// address: 0xffffff80081866f8
// body: available
// range: 0xffffff80081866f8-0xffffff80081867d3 inclusive
// range: 0xffffff80081867d8-0xffffff80081867fb inclusive
// range: 0xffffff8008186800-0xffffff800818684b inclusive
// range: 0xffffff8008186850-0xffffff8008186883 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081866f8
               (undefined8 param_1,undefined8 param_2,ulong param_3,ulong param_4,uint param_5)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_100 [256];
  
  FUN_ffffff8008014090();
  if ((param_5 & 0xfffffffc) != 0) {
    return -0x16;
  }
  uVar4 = FUN_ffffff8008299688(auStack_100,param_2,0x100);
  if ((uVar4 & 0xfffffeff) == 0) {
    return -0x22;
  }
  if ((int)uVar4 < 0) {
    return (long)(int)uVar4;
  }
  if (param_4 == 0) {
    lVar6 = 0;
LAB_ffffff80081867dc:
    iVar5 = FUN_ffffff8008186620(param_1,auStack_100,lVar6,param_4,param_5);
    lVar9 = (long)iVar5;
  }
  else {
    if (0x10000 < param_4) {
      return -7;
    }
    lVar6 = FUN_ffffff8008150d68(param_4,0x24002c0);
    if ((lVar6 == 0) && (lVar6 = FUN_ffffff8008141790(param_4), lVar6 == 0)) {
      return -0xc;
    }
    lVar8 = sp_el0;
    bVar3 = CARRY8(param_3,param_4);
    uVar1 = param_3 + param_4;
    uVar2 = 0;
    if (!bVar3 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar8 + 8);
    }
    if (bVar3) {
      uVar1 = 0xffffffffffffffff;
    }
    lVar8 = 0;
    uVar7 = param_4;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) || uVar1 == uVar2 + !bVar3) {
      uVar7 = FUN_ffffff800826f680(lVar6,param_3,param_4);
      if (uVar7 == 0) {
        iVar5 = FUN_ffffff8008270830(auStack_100,s_system_posix_acl_access_ffffff8008798630);
        if ((iVar5 == 0) ||
           (iVar5 = FUN_ffffff8008270830(auStack_100,s_system_posix_acl_default_ffffff8008798648),
           iVar5 == 0)) {
          FUN_ffffff80081c1860(lVar6,param_4);
        }
        goto LAB_ffffff80081867dc;
      }
      lVar8 = param_4 - uVar7;
    }
    lVar9 = -0xe;
    FUN_ffffff8008270600(lVar6 + lVar8,0,uVar7);
  }
  FUN_ffffff800811ede0(lVar6);
  return lVar9;
}

