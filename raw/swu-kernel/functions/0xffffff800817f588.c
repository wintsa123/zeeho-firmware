// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800817f588
// address: 0xffffff800817f588
// body: available
// range: 0xffffff800817f588-0xffffff800817f693 inclusive
// range: 0xffffff800817f698-0xffffff800817f6b3 inclusive
// range: 0xffffff800817f6b8-0xffffff800817f6ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800817f588(long param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    return 0xffffffffffffffed;
  }
  lVar1 = FUN_ffffff800817f348(param_3);
  if (lVar1 == 0) {
    uVar3 = 0xfffffffffffffff4;
  }
  else {
    if (*(code **)(param_1 + 0x20) != (code *)0x0) {
      lVar2 = (**(code **)(param_1 + 0x20))();
      *(long *)(lVar1 + 0x38) = lVar2;
      if (lVar2 == 0) {
        FUN_ffffff800817f2e0(*(undefined4 *)(lVar1 + 0x124));
        FUN_ffffff800817e568(lVar1);
        return 0xfffffffffffffff4;
      }
    }
    if ((param_2 >> 0x16 & 1) != 0) {
      *(undefined4 *)(lVar1 + 0x30) = 0x4000;
    }
    uVar3 = FUN_ffffff800815ffe0(param_1,param_2,param_3,lVar1 + 0x20U,param_4);
    if (uVar3 < 0xfffffffffffff001) {
      *(ulong *)(lVar1 + 0x20) = uVar3;
      uVar4 = *(undefined8 *)(uVar3 + 0x68);
      *(long *)(lVar1 + 0x10) = lVar1;
      *(ulong *)(lVar1 + 0x18) = uVar3;
      *(undefined8 *)(lVar1 + 0x28) = uVar4;
      FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
      DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
      DataMemoryBarrier(2,2);
      lVar2 = *(long *)(uVar3 + 0x68);
      plVar5 = *(long **)(lVar2 + 0xc0);
      *(long *)(lVar2 + 0xc0) = lVar1 + 0x78;
      *(long *)(lVar1 + 0x78) = lVar2 + 0xb8;
      *(long **)(lVar1 + 0x80) = plVar5;
      *plVar5 = lVar1 + 0x78;
      DataMemoryBarrier(2,2);
      DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
      FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
      uVar3 = lVar1 + 0x20U;
    }
    else {
      FUN_ffffff800817f2e0(*(undefined4 *)(lVar1 + 0x124));
      FUN_ffffff800817e568(lVar1);
    }
  }
  return uVar3;
}

