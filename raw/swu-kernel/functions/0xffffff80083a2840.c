// 功能：功能未能确认；函数体调用了 FUN_ffffff80083798c8、FUN_ffffff8008377210。
// rea decompile_all
// name: FUN_ffffff80083a2840
// address: 0xffffff80083a2840
// body: available
// range: 0xffffff80083a2840-0xffffff80083a291b inclusive
// range: 0xffffff80083a2920-0xffffff80083a294f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80083a2840(long param_1)

{
  int iVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar5 = param_1 + 0x10;
  FUN_ffffff8008014090();
  puVar2 = (ulong *)FUN_ffffff80083798c8(uVar5,0x18,0x24080c0);
  if (puVar2 != (ulong *)0x0) {
    lVar3 = FUN_ffffff8008377210(param_1,0x200,0);
    if (lVar3 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bcb38);
      return 0xffffffea;
    }
    uVar4 = FUN_ffffff800828b308(uVar5,lVar3);
    *puVar2 = uVar4;
    if (0xfffffffffffff000 < uVar4) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bcb58);
      return (int)*puVar2;
    }
    puVar2[1] = uVar5;
    uVar5 = FUN_ffffff800830bcf8(uVar5,&DAT_ffffff80087a8bc0);
    if (uVar5 < 0xfffffffffffff001) {
      iVar1 = FUN_ffffff800830ed78();
      *(int *)(puVar2 + 2) = iVar1;
      if (iVar1 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087bcb78);
        return 0xffffffff;
      }
    }
    lVar3 = FUN_ffffff80081cbe88
                      (s_sunxi_timestamp_ffffff80087bcb28,0,0,&DAT_ffffff80086eccf8,puVar2);
    if (lVar3 != 0) {
      return 0;
    }
  }
  return 0xfffffff4;
}

