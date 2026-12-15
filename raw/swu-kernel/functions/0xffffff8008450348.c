// 功能：功能未能确认；函数体调用了 FUN_ffffff800827cc18、FUN_ffffff800844f840。
// rea decompile_all
// name: FUN_ffffff8008450348
// address: 0xffffff8008450348
// body: available
// range: 0xffffff8008450348-0xffffff800845047b inclusive
// range: 0xffffff8008450480-0xffffff80084504b3 inclusive
// range: 0xffffff80084504b8-0xffffff80084504d3 inclusive
// range: 0xffffff80084504d8-0xffffff800845050b inclusive
// range: 0xffffff8008450510-0xffffff8008450577 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008450348(long param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined **ppuVar3;
  ulong uVar4;
  int local_8;
  undefined4 uStack_4;
  
  uVar4 = (long)(param_2 + 0xffeeb3b5f) >> 5;
  FUN_ffffff8008014090();
  if (uVar4 == 0x3a) {
    local_8 = *(int *)(**(long **)(param_1 + 0xa0) + 8);
    iVar1 = FUN_ffffff800827cc18
                      (param_3,s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,
                       (&PTR_DAT_ffffff80086fa478)[local_8]);
    lVar2 = (long)iVar1;
  }
  else {
    iVar1 = FUN_ffffff800844f840(*(long **)(param_1 + 0xa0),uVar4 & 0xffffffff,&local_8);
    lVar2 = (long)iVar1;
    if (-1 < lVar2) {
      if (uVar4 == 0) {
        ppuVar3 = &PTR_DAT_ffffff80086fa4d0;
      }
      else if (uVar4 == 1) {
        ppuVar3 = &PTR_DAT_ffffff80086fa4f8;
      }
      else if (uVar4 == 2) {
        ppuVar3 = &PTR_DAT_ffffff80086fa518;
      }
      else if (uVar4 == 6) {
        ppuVar3 = &PTR_DAT_ffffff80086fa560;
      }
      else if (uVar4 == 0x2d) {
        ppuVar3 = &PTR_DAT_ffffff80086fa598;
      }
      else {
        if (uVar4 != 0x3b) {
          if (0x41 < (long)uVar4) {
            iVar1 = FUN_ffffff800827cc18
                              (param_3,s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,
                               CONCAT44(uStack_4,local_8));
            return (long)iVar1;
          }
          if (uVar4 == 0x41) {
            iVar1 = FUN_ffffff800827cc18
                              (param_3,s_3_total_used__lld__total_dark__l_ffffff80087a1651 + 0x2f,
                               CONCAT44(uStack_4,local_8));
            return (long)iVar1;
          }
          iVar1 = FUN_ffffff800827cc18
                            (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,local_8
                            );
          return (long)iVar1;
        }
        ppuVar3 = &PTR_DAT_ffffff80086fa5c8;
      }
      iVar1 = FUN_ffffff800827cc18
                        (param_3,s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,
                         ppuVar3[local_8]);
      return (long)iVar1;
    }
    if ((lVar2 != -0x3d) && ((iVar1 + 0x13U & 0xfffffff7) != 0)) {
      FUN_ffffff8008371618
                (param_1,s_driver_failed_to_report___s__pro_ffffff80087d6f98,*param_2,lVar2);
    }
  }
  return lVar2;
}

