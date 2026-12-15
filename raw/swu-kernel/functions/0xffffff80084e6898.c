// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e6898
// address: 0xffffff80084e6898
// body: available
// range: 0xffffff80084e6898-0xffffff80084e6a0b inclusive
// range: 0xffffff80084e6a10-0xffffff80084e6a5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084e6898(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  int local_18;
  int iStack_14;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x218);
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  iStack_14 = 0;
  local_10 = 0;
  local_8 = 0;
  local_c8 = 3;
  if (*(code **)(lVar8 + 0x10) == (code *)0x0) {
    lVar6 = *(long *)(param_1 + 0x4b8);
    if ((lVar6 == 0) || (*(long *)(lVar6 + 0x90) == 0)) {
      return 0xffffffa1;
    }
    lVar7 = *(long *)(lVar6 + 0x50);
    if (lVar7 == 0) {
      lVar7 = *(long *)(lVar6 + 0x10);
    }
    FUN_ffffff8008278a58((long)&local_68 + 4,lVar7,0x20);
    FUN_ffffff8008278a58
              ((long)&local_c8 + 4,**(undefined8 **)(*(long *)(param_1 + 0x4b8) + 0x90),0x20);
  }
  else {
    (**(code **)(lVar8 + 0x10))(param_1,&local_c8);
  }
  if (*(code **)(lVar8 + 0xe0) != (code *)0x0) {
    iVar4 = (**(code **)(lVar8 + 0xe0))(param_1,0);
    if (-1 < iVar4) {
      local_10 = CONCAT44(local_10._4_4_,iVar4);
    }
    iVar4 = (**(code **)(lVar8 + 0xe0))(param_1,1);
    if (-1 < iVar4) {
      iStack_14 = iVar4;
    }
    iVar4 = (**(code **)(lVar8 + 0xe0))(param_1,2);
    if (-1 < iVar4) {
      local_18 = iVar4;
    }
  }
  if (*(code **)(lVar8 + 0x18) != (code *)0x0) {
    local_8 = (**(code **)(lVar8 + 0x18))(param_1);
  }
  if (*(code **)(lVar8 + 0x58) != (code *)0x0) {
    uVar5 = (**(code **)(lVar8 + 0x58))(param_1);
    local_10 = CONCAT44(uVar5,(undefined4)local_10);
  }
  lVar8 = sp_el0;
  bVar3 = 0xffffffffffffff3b < param_2;
  uVar1 = param_2 + 0xc4;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar8 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3) ||
     (lVar8 = FUN_ffffff800826fd00(param_2,&local_c8,0xc4), lVar8 != 0)) {
    return 0xfffffff2;
  }
  return 0;
}

