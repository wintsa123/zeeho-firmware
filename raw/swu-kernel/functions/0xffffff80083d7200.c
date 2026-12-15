// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270300、FUN_ffffff8008270600。
// rea decompile_all
// name: FUN_ffffff80083d7200
// address: 0xffffff80083d7200
// body: available
// range: 0xffffff80083d7200-0xffffff80083d724b inclusive
// range: 0xffffff80083d7250-0xffffff80083d7313 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083d7200(long param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  uint *puVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  puVar3 = (undefined8 *)*param_2;
  while (param_2 != puVar3) {
    while( true ) {
      puVar4 = (uint *)(puVar3 + -0x12);
      lVar5 = *(long *)(param_1 + 0x768) + (long)*(int *)(**(long **)(puVar4 + 0x22) + 800) * 0xac;
      if (puVar4[0x21] != 0) break;
      *(ushort *)(lVar5 + 0xe) = (ushort)(*puVar4 >> 8) & 0xff | (ushort)((*puVar4 & 0xff00ff) << 8)
      ;
      lVar2 = FUN_ffffff8008270300(lVar5 + 0x10,puVar4 + 1,(long)(int)*puVar4);
      FUN_ffffff8008270600(lVar2 + (int)*puVar4,0,(long)(int)(0x80 - *puVar4));
      uVar1 = FUN_ffffff800828b688(0xffffffff,lVar5,0xa8);
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      *(uint *)(lVar5 + 0xa8) = uVar1 >> 0x10 | uVar1 << 0x10;
      puVar3 = *(undefined8 **)(puVar4 + 0x24);
      if (param_2 == puVar3) goto LAB_ffffff80083d72f4;
    }
    FUN_ffffff8008270300(lVar5,0xffffff8008ad1d40,0xac);
    puVar3 = *(undefined8 **)(puVar4 + 0x24);
  }
LAB_ffffff80083d72f4:
  FUN_ffffff80083d6b08(param_1);
  return;
}

