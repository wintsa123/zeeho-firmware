// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081ad640
// address: 0xffffff80081ad640
// body: available
// range: 0xffffff80081ad640-0xffffff80081ad6bb inclusive
// range: 0xffffff80081ad6c0-0xffffff80081ad74b inclusive
// range: 0xffffff80081ad750-0xffffff80081ad7c3 inclusive
// range: 0xffffff80081ad7c8-0xffffff80081ad823 inclusive
// range: 0xffffff80081ad828-0xffffff80081ad8b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081ad640
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  undefined8 uVar4;
  bool bVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  long local_78;
  undefined1 auStack_70 [40];
  long local_48;
  long lStack_40;
  long local_8;
  
  FUN_ffffff8008014090();
  local_78 = 0;
  if (param_5 == 0) {
    cVar6 = FUN_ffffff80081ad360(param_1,param_2,param_3,param_4,&local_78);
    if (cVar6 != '\0') goto LAB_ffffff80081ad718;
    FUN_ffffff80080938e0(&local_48,1);
    uVar4 = sp_el0;
    FUN_ffffff80080935a8(&local_48,uVar4);
  }
  else {
    lVar8 = sp_el0;
    bVar5 = 0xffffffffffffffef < param_5;
    uVar1 = param_5 + 0x10;
    uVar2 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar8 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar5)) && uVar1 != uVar2 + !bVar5) {
      return -0xe;
    }
    lVar7 = FUN_ffffff800826f680(&local_48,param_5,0x10);
    if (lVar7 != 0) {
      return -0xe;
    }
    if (local_48 < 0x225c17d04) {
      lVar7 = lStack_40 + local_48 * 1000000000;
      if (lVar7 == 0) {
        FUN_ffffff80081ad360(param_1,param_2,param_3,param_4,&local_78);
        goto LAB_ffffff80081ad718;
      }
      cVar6 = FUN_ffffff80081ad360(param_1,param_2,param_3,param_4,&local_78);
      if (cVar6 != '\0') goto LAB_ffffff80081ad718;
      FUN_ffffff80080938e0(&local_48,1);
      FUN_ffffff80080935a8(&local_48,lVar8);
      if (lVar7 != 0x7fffffffffffffff) {
        FUN_ffffff80080940d0(&local_48,lVar7,*(undefined8 *)(lVar8 + 0x7a8),1);
      }
    }
    else {
      cVar6 = FUN_ffffff80081ad360(param_1,param_2,param_3,param_4,&local_78);
      if (cVar6 != '\0') goto LAB_ffffff80081ad718;
      FUN_ffffff80080938e0(&local_48,1);
      FUN_ffffff80080935a8(&local_48,lVar8);
    }
  }
  FUN_ffffff800806dd28(auStack_70,0);
  while( true ) {
    lVar8 = FUN_ffffff800806df28(param_1 + 0x228,auStack_70,1);
    cVar6 = FUN_ffffff80081ad360(param_1,param_2,param_3,param_4,&local_78);
    if (cVar6 != '\0') break;
    if (lVar8 != 0) goto LAB_ffffff80081ad818;
    if (local_8 == 0) break;
    FUN_ffffff800867fc20();
  }
  FUN_ffffff800806dd70(param_1 + 0x228,auStack_70);
LAB_ffffff80081ad818:
  FUN_ffffff8008093d78(&local_48);
LAB_ffffff80081ad718:
  if (local_78 != 0) {
    return local_78;
  }
  puVar3 = (ulong *)sp_el0;
  lVar8 = 0;
  if ((*puVar3 & 1) != 0) {
    lVar8 = -4;
  }
  return lVar8;
}

