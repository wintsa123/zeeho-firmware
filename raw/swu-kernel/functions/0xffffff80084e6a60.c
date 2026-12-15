// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e6a60
// address: 0xffffff80084e6a60
// body: available
// range: 0xffffff80084e6a60-0xffffff80084e6adb inclusive
// range: 0xffffff80084e6ae0-0xffffff80084e6c1b inclusive
// range: 0xffffff80084e6c20-0xffffff80084e6c63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80084e6a60(undefined8 param_1,ulong param_2,code *param_3,uint param_4)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  undefined1 auStack_10 [8];
  uint local_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  bVar3 = 0xffffffffffffffef < param_2;
  uVar10 = param_2 + 0x10;
  uVar1 = 0;
  if (!bVar3 || uVar10 == 0) {
    uVar1 = *(ulong *)(lVar6 + 8);
  }
  if (bVar3) {
    uVar10 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar10,~uVar1) || CARRY8(uVar10 + ~uVar1,(ulong)bVar3)) && uVar10 != uVar1 + !bVar3)
     || (lVar5 = FUN_ffffff800826f680(auStack_10,param_2,0x10), lVar5 != 0)) {
    iVar4 = -0xe;
  }
  else if (param_4 < local_8 + local_4 || local_8 + local_4 <= local_8) {
    iVar4 = -0x16;
  }
  else {
    lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24200c0,0x1000);
    if (lVar5 != 0) {
      uVar10 = param_2 + 0x10;
      uVar8 = local_4;
      if (local_4 == 0) {
        local_4 = 0;
        iVar4 = 0;
      }
      else {
        do {
          local_4 = uVar8;
          if (0x1000 < uVar8) {
            local_4 = 0x1000;
          }
          iVar4 = (*param_3)(param_1,auStack_10,lVar5);
          iVar9 = (int)(param_2 + 0x10);
          if (iVar4 != 0) {
            local_4 = (int)uVar10 - iVar9;
            goto LAB_ffffff80084e6ba0;
          }
          uVar7 = (ulong)local_4;
          bVar3 = CARRY8(uVar10,uVar7);
          uVar1 = uVar10 + uVar7;
          uVar2 = 0;
          if (!bVar3 || uVar1 == 0) {
            uVar2 = *(ulong *)(lVar6 + 8);
          }
          if (bVar3) {
            uVar1 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) ||
              uVar1 == uVar2 + !bVar3) {
            uVar7 = FUN_ffffff800826fd00(uVar10,lVar5);
          }
          if (uVar7 != 0) {
            local_4 = (int)uVar10 - iVar9;
            iVar4 = -0xe;
            goto LAB_ffffff80084e6ba0;
          }
          local_8 = local_4 + local_8;
          uVar8 = uVar8 - local_4;
          uVar10 = uVar10 + local_4;
        } while (uVar8 != 0);
        local_4 = (int)uVar10 - iVar9;
      }
LAB_ffffff80084e6ba0:
      local_8 = local_8 - local_4;
      lVar6 = sp_el0;
      bVar3 = 0xffffffffffffffef < param_2;
      uVar10 = param_2 + 0x10;
      uVar1 = 0;
      if (!bVar3 || uVar10 == 0) {
        uVar1 = *(ulong *)(lVar6 + 8);
      }
      if (bVar3) {
        uVar10 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar10,~uVar1) || CARRY8(uVar10 + ~uVar1,(ulong)bVar3)) &&
           uVar10 != uVar1 + !bVar3) ||
         (lVar6 = FUN_ffffff800826fd00(param_2,auStack_10,0x10), lVar6 != 0)) {
        iVar4 = -0xe;
      }
      FUN_ffffff8008151e68(lVar5);
      return iVar4;
    }
    iVar4 = -0xc;
  }
  return iVar4;
}

