// 功能：功能未能确认；通过 *plVar4 + 0x218 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80086588b4
// address: 0xffffff80086588b4
// body: available
// range: 0xffffff80086588b4-0xffffff8008658993 inclusive
// range: 0xffffff8008658998-0xffffff80086589b3 inclusive
// range: 0xffffff8008658a58-0xffffff8008658a5f inclusive
// range: 0xffffff8008658af8-0xffffff8008658b1b inclusive
// range: 0xffffff8008658b20-0xffffff8008658b27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086588b4(undefined8 param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  plVar4 = *(long **)(param_2 + 0x30);
  if (((*(uint *)((long)plVar4 + 0x2d4) >> 0xb & 1) == 0) || (*(long *)(*plVar4 + 0x218) == 0)) {
    uVar3 = 0xffffffa1;
  }
  else if (plVar4[0x25] == 0) {
    lVar5 = *(long *)(param_2 + 0x38);
    plVar1 = plVar4 + 0x54;
    uVar3 = FUN_ffffff8008651f90
                      (plVar1,*(undefined8 *)(lVar5 + 0x300),*(undefined8 *)(param_2 + 0x20));
    if ((uVar3 < 0xfffffffffffff001) || ((int)uVar3 == 0)) {
      uVar2 = (**(code **)(*plVar4 + 0x218))(plVar1,lVar5,uVar3);
      if (uVar2 != 0) {
        FUN_ffffff8008151e68(uVar3);
        return (ulong)uVar2;
      }
      *(long **)(uVar3 + 0x60) = plVar1;
      *(long *)(uVar3 + 0x68) = lVar5;
      if (*(long *)(*(long *)(param_2 + 0x20) + 0x660) != 0) {
        *(undefined4 *)(uVar3 + 0x88) = *(undefined4 *)(param_2 + 4);
      }
      plVar4[0x25] = uVar3;
      FUN_ffffff80086587e0(plVar4,lVar5,0x4b);
      return 0;
    }
  }
  else {
    uVar3 = 0xffffff8d;
  }
  return uVar3;
}

