// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008585828
// address: 0xffffff8008585828
// body: available
// range: 0xffffff8008585828-0xffffff80085859db inclusive
// range: 0xffffff80085859e0-0xffffff80085859f3 inclusive
// range: 0xffffff80085859f8-0xffffff8008585a13 inclusive
// range: 0xffffff8008585a18-0xffffff8008585a53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008585828(undefined8 param_1,ulong param_2,int *param_3,int param_4)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  uint uVar7;
  ulong uVar8;
  undefined1 auStack_b8 [31];
  undefined1 local_99;
  undefined4 auStack_98 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if (*param_3 != 0x54) {
    return 0xffffffea;
  }
  lVar3 = sp_el0;
  bVar2 = 0xffffffffffffffdf < param_2;
  uVar4 = param_2 + 0x20;
  uVar8 = 0;
  if (!bVar2 || uVar4 == 0) {
    uVar8 = *(ulong *)(lVar3 + 8);
  }
  if (bVar2) {
    uVar4 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar4,~uVar8) || CARRY8(uVar4 + ~uVar8,(ulong)bVar2)) && uVar4 != uVar8 + !bVar2) ||
     (lVar3 = FUN_ffffff800826f680(auStack_b8,param_2,0x20), lVar3 != 0)) {
    return 0xfffffff2;
  }
  local_99 = 0;
  if (param_4 != 0) {
    FUN_ffffff8008523c30(2);
  }
  uVar4 = FUN_ffffff8008524e10(param_1,2,auStack_b8);
  if (uVar4 == 0) {
    uVar8 = 0xfffffffe;
    FUN_ffffff8008038568(1,s_iptable__s_ffffff80087e9ed0,auStack_b8);
    uVar4 = FUN_ffffff8008524e10(param_1,2,auStack_b8);
    if (uVar4 == 0) goto LAB_ffffff80085859a4;
  }
  if (uVar4 < 0xfffffffffffff001) {
    puVar6 = *(undefined4 **)(uVar4 + 0x18);
    if (param_4 != 0) {
      FUN_ffffff80085856a8(puVar6,auStack_98);
      FUN_ffffff8008524dc0(2);
      puVar6 = auStack_98;
    }
    local_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_8 = 0;
    local_38 = *(undefined4 *)(uVar4 + 0x10);
    uStack_34 = (undefined4)*(undefined8 *)(puVar6 + 3);
    uStack_30 = (undefined4)((ulong)*(undefined8 *)(puVar6 + 3) >> 0x20);
    uStack_2c = (undefined4)*(undefined8 *)(puVar6 + 5);
    local_28 = (undefined4)((ulong)*(undefined8 *)(puVar6 + 5) >> 0x20);
    uStack_24 = puVar6[7];
    local_20 = *(undefined8 *)(puVar6 + 8);
    local_18 = *(undefined8 *)(puVar6 + 10);
    local_10 = (ulong)(uint)puVar6[0xc];
    local_10 = CONCAT44(puVar6[1],puVar6[0xc]);
    local_8 = *puVar6;
    FUN_ffffff8008278568(&local_58,auStack_b8);
    lVar3 = sp_el0;
    uVar5 = (ulong)*param_3;
    bVar2 = CARRY8(param_2,uVar5);
    uVar8 = param_2 + uVar5;
    uVar1 = 0;
    if (!bVar2 || uVar8 == 0) {
      uVar1 = *(ulong *)(lVar3 + 8);
    }
    if (bVar2) {
      uVar8 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar8,~uVar1) && !CARRY8(uVar8 + ~uVar1,(ulong)bVar2) || uVar8 == uVar1 + !bVar2) {
      uVar5 = FUN_ffffff800826fd00(param_2,&local_58,uVar5);
    }
    uVar7 = 0xfffffff2;
    if (uVar5 == 0) {
      uVar7 = 0;
    }
    uVar8 = (ulong)uVar7;
    FUN_ffffff8008524030(uVar4);
    FUN_ffffff80080ac0f8(*(undefined8 *)(uVar4 + 0x20));
  }
  else {
    uVar8 = uVar4 & 0xffffffff;
  }
LAB_ffffff80085859a4:
  if (param_4 == 0) {
    return uVar8;
  }
  FUN_ffffff8008524068(2);
  return uVar8;
}

