// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008204a90
// address: 0xffffff8008204a90
// body: available
// range: 0xffffff8008204a90-0xffffff8008204bbb inclusive
// range: 0xffffff8008204bc0-0xffffff8008204c7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008204a90
                (long param_1,long param_2,undefined8 param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int local_2c;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  ulong local_8;
  
  lVar1 = param_1 + 1000;
  bVar5 = false;
  FUN_ffffff8008014090();
  while( true ) {
    FUN_ffffff8008681820(lVar1);
    uVar6 = FUN_ffffff80082048a8(param_1,param_2,&local_28,&local_2c);
    uVar10 = (ulong)uVar6;
    if (uVar6 == 0) break;
    if ((int)uVar6 < 0) goto LAB_ffffff8008204bf4;
    lVar8 = (long)local_2c;
    lVar9 = local_28 + (lVar8 + 2) * 0x20;
    if (param_4 != (undefined4 *)0x0) {
      lVar2 = local_28 + lVar8 * 0x20;
      *param_4 = *(undefined4 *)(lVar2 + 0x50);
      *param_5 = *(undefined4 *)(lVar2 + 0x54);
    }
    if ((*(uint *)(param_2 + 4) >> 0x1d) - 2 < 2) {
      uVar10 = FUN_ffffff8008203710(param_1,lVar9,param_3);
      FUN_ffffff8008681908(lVar1);
      return uVar10 & 0xffffffff;
    }
    if (bVar5) {
      uVar10 = FUN_ffffff800821d770(param_1,lVar9,param_3);
      FUN_ffffff8008681908(lVar1);
      return uVar10 & 0xffffffff;
    }
    iVar4 = *(int *)(param_1 + 0xbfc);
    puVar3 = (undefined8 *)(local_28 + (lVar8 + 2) * 0x20);
    local_20 = *puVar3;
    uStack_18 = puVar3[1];
    local_10 = puVar3[2];
    local_8 = puVar3[3];
    FUN_ffffff8008681908(lVar1);
    lVar9 = FUN_ffffff8008208f20(param_1,local_10 & 0xffffffff);
    if (lVar9 != 0) {
      uVar10 = FUN_ffffff800821d770(param_1,&local_20,param_3);
      return uVar10;
    }
    bVar5 = true;
    iVar7 = FUN_ffffff80082035c8
                      (param_1,param_2,local_10 & 0xffffffff,local_10._4_4_,local_8 & 0xffffffff,
                       param_3);
    if (0 < iVar7) {
      DataMemoryBarrier(2,1);
      if ((iVar4 == *(int *)(param_1 + 0xbfc)) ||
         ((*(int *)(param_1 + 0xbfc) == iVar4 + 1 &&
          (DataMemoryBarrier(2,1),
          *(int *)(param_1 + 0xc00) == *(int *)(param_1 + 0xc00) &&
          (int)local_10 != *(int *)(param_1 + 0xc00))))) {
        return 0;
      }
      bVar5 = true;
    }
  }
  uVar10 = 0xfffffffe;
LAB_ffffff8008204bf4:
  FUN_ffffff8008681908(lVar1);
  return uVar10;
}

