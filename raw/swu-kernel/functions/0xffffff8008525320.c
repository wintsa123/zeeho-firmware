// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008525320
// address: 0xffffff8008525320
// body: available
// range: 0xffffff8008525320-0xffffff8008525393 inclusive
// range: 0xffffff8008525398-0xffffff80085253e3 inclusive
// range: 0xffffff80085253e8-0xffffff80085253fb inclusive
// range: 0xffffff8008525400-0xffffff80085254a3 inclusive
// range: 0xffffff80085254a8-0xffffff80085254eb inclusive
// range: 0xffffff80085254f0-0xffffff8008525503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008525320(ulong param_1,uint param_2,undefined8 *param_3,char param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined7 local_18;
  undefined1 uStack_11;
  undefined7 uStack_10;
  uint local_8;
  
  FUN_ffffff8008014090();
  if (param_4 == '\0') {
    if (param_2 < 0x29) {
      return -0x16;
    }
    lVar5 = sp_el0;
    bVar4 = 0xffffffffffffffd7 < param_1;
    uVar1 = param_1 + 0x28;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar5 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4) {
      lVar7 = 0;
      lVar5 = 0x28;
    }
    else {
      lVar5 = FUN_ffffff800826f680(param_3,param_1,0x28);
      if (lVar5 == 0) {
        local_8 = *(uint *)(param_3 + 4);
        goto LAB_ffffff800852543c;
      }
      lVar7 = 0x28 - lVar5;
    }
    FUN_ffffff8008270600((long)param_3 + lVar7,0,lVar5);
    lVar5 = -0xe;
  }
  else {
    if (param_2 < 0x29) {
      return -0x16;
    }
    lVar5 = sp_el0;
    bVar4 = 0xffffffffffffffd7 < param_1;
    uVar1 = param_1 + 0x28;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar5 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4)
       || (lVar5 = FUN_ffffff800826f680(&local_28,param_1,0x28), lVar5 != 0)) {
      return -0xe;
    }
    param_3[2] = CONCAT17(uStack_11,local_18);
    *param_3 = local_28;
    param_3[1] = uStack_20;
    *(ulong *)((long)param_3 + 0x17) = CONCAT71(uStack_10,uStack_11);
    *(uint *)(param_3 + 4) = local_8;
LAB_ffffff800852543c:
    param_1 = param_1 + 0x28;
    uVar1 = (ulong)local_8 * 0x10;
    *(undefined1 *)((long)param_3 + 0x1f) = 0;
    if (uVar1 != param_2 - 0x28) {
      return -0x16;
    }
    lVar5 = FUN_ffffff8008141790(uVar1);
    if (lVar5 == 0) {
      lVar5 = -0xc;
    }
    else {
      lVar7 = sp_el0;
      bVar4 = CARRY8(param_1,uVar1);
      uVar2 = param_1 + uVar1;
      uVar3 = 0;
      if (!bVar4 || uVar2 == 0) {
        uVar3 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        uVar2 = 0xffffffffffffffff;
      }
      lVar7 = 0;
      uVar6 = uVar1;
      if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar4) || uVar2 == uVar3 + !bVar4)
      {
        uVar6 = FUN_ffffff800826f680(lVar5,param_1,uVar1);
        if (uVar6 == 0) {
          return lVar5;
        }
        lVar7 = uVar1 - uVar6;
      }
      FUN_ffffff8008270600(lVar5 + lVar7,0,uVar6);
      FUN_ffffff8008140e08(lVar5);
      lVar5 = -0xe;
    }
  }
  return lVar5;
}

