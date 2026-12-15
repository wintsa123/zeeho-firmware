// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084fc220
// address: 0xffffff80084fc220
// body: available
// range: 0xffffff80084fc220-0xffffff80084fc2db inclusive
// range: 0xffffff80084fc2e0-0xffffff80084fc2f3 inclusive
// range: 0xffffff80084fc2f8-0xffffff80084fc34f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084fc220(ushort *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ushort uVar3;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  if (((uint)*(undefined8 *)(param_2 + 0x60) >> 0x16 & 1) != 0) {
    return 0xffffffffffffffff;
  }
  if (*(long *)(param_1 + 4) == 0) {
    uVar8 = 0xffffffffffffffea;
  }
  else {
    uVar3 = *param_1;
    uVar8 = 0xffffffffffffffea;
    if (uVar3 - 1 < 0x1000) {
      lVar9 = FUN_ffffff80080e99b8((uint)uVar3 * 8 + 0x28,0);
      if (lVar9 == 0) {
        uVar8 = 0xfffffffffffffff4;
      }
      else {
        lVar5 = sp_el0;
        uVar4 = (ulong)uVar3 * 8;
        bVar6 = CARRY8(*(ulong *)(param_1 + 4),uVar4);
        uVar1 = *(ulong *)(param_1 + 4) + uVar4;
        uVar2 = 0;
        if (!bVar6 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar5 + 8);
        }
        if (bVar6) {
          uVar1 = 0xffffffffffffffff;
        }
        uVar10 = uVar4;
        if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar6)) &&
             uVar1 != uVar2 + !bVar6) || (uVar10 = FUN_ffffff800826f680(lVar9 + 0x28), uVar10 != 0))
        {
          FUN_ffffff8008270600(lVar9 + 0x28 + (uVar4 - uVar10),0);
          FUN_ffffff80080e9d00(lVar9);
          uVar8 = 0xfffffffffffffff2;
        }
        else {
          *(uint *)(lVar9 + 4) = (uint)*param_1;
          iVar7 = FUN_ffffff80084fbae8(lVar9,param_1);
          if (iVar7 == 0) {
            uVar8 = FUN_ffffff80084fbb88(lVar9,0);
          }
          else {
            FUN_ffffff80080e9d00(lVar9);
            uVar8 = 0xfffffffffffffff4;
          }
        }
      }
    }
  }
  return uVar8;
}

