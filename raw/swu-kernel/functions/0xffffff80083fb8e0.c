// 功能：功能未能确认；函数体调用了 FUN_ffffff80083fafc8、FUN_ffffff800846c038。
// rea decompile_all
// name: FUN_ffffff80083fb8e0
// address: 0xffffff80083fb8e0
// body: available
// range: 0xffffff80083fb8e0-0xffffff80083fb98b inclusive
// range: 0xffffff80083fb990-0xffffff80083fb9eb inclusive
// range: 0xffffff80083fb9f0-0xffffff80083fba03 inclusive
// range: 0xffffff80083fba08-0xffffff80083fba0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083fb8e0(long param_1,undefined4 param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar2 = FUN_ffffff80083fafc8(param_1,param_2,0);
  uVar4 = uVar2;
  if (uVar2 < 0xfffffffffffff001) {
    if ((*(long *)(uVar2 + 0x230) == 0) && (*(long *)(param_1 + 0x2d8) != 0)) {
      for (lVar3 = FUN_ffffff800846c038(*(long *)(param_1 + 0x2d8),0); lVar3 != 0;
          lVar3 = FUN_ffffff800846c038(*(undefined8 *)(param_1 + 0x2d8),lVar3)) {
        iVar1 = FUN_ffffff800846bb20(lVar3,&DAT_ffffff80087845c0,&local_4,1,0);
        if (iVar1 < 0) {
          FUN_ffffff8008371618
                    (uVar2,s__s_has_invalid_MDIO_address_ffffff80087cb3c8,
                     *(undefined8 *)(lVar3 + 0x18));
        }
        else if (local_4 < 0x20) {
          if (local_4 == *(int *)(uVar2 + 0x2d8)) {
            *(long *)(uVar2 + 0x230) = lVar3;
            break;
          }
        }
        else {
          FUN_ffffff8008371618
                    (uVar2,s__s_MDIO_address__i_is_too_large_ffffff80087cb3a0,
                     *(undefined8 *)(lVar3 + 0x18));
        }
      }
    }
    iVar1 = FUN_ffffff80083f9ac0(uVar2);
    if (iVar1 != 0) {
      uVar4 = 0xffffffffffffffed;
      FUN_ffffff80083fb248(uVar2);
    }
  }
  return uVar4;
}

