// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x108 处的操作。
// rea decompile_all
// name: FUN_ffffff8008446088
// address: 0xffffff8008446088
// body: available
// range: 0xffffff8008446088-0xffffff8008446163 inclusive
// range: 0xffffff8008446168-0xffffff800844620f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008446088(long param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087d4fc0,s_error_ffffff8008791868,
             s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
             s_VideoEngineReopen_ffffff80086f9f70,0xde);
  FUN_ffffff8008445cc0(*(undefined4 *)(param_1 + 0xb0),param_1 + 0xf8);
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  puVar2 = (undefined8 *)FUN_ffffff8008445c58(*(undefined4 *)(param_1 + 0xb0));
  *(undefined8 **)(param_1 + 0xf8) = puVar2;
  if (puVar2 == (undefined8 *)0x0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4ed8,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_VideoEngineReopen_ffffff80086f9f70,0xeb,
               *(undefined8 *)(&DAT_ffffff8008a61790 + (long)(*param_3 + -0x101) * 8));
    uVar3 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x100) == 0) {
      (*(code *)**(undefined8 **)(param_1 + 0x198))(*(undefined8 **)(param_1 + 0x198));
      if ((*(int *)(param_1 + 0x24) == 0) &&
         (*(undefined4 *)(param_1 + 0x24) = 7, 0x1666 < *(ulong *)(param_1 + 0x1a0))) {
        puVar2 = *(undefined8 **)(param_1 + 0xf8);
        *(undefined4 *)(param_1 + 0x24) = 4;
      }
      else {
        puVar2 = *(undefined8 **)(param_1 + 0xf8);
      }
    }
    iVar1 = (*(code *)*puVar2)(puVar2,param_1,param_1 + 0xb0,param_1 + 0x108);
    uVar3 = 0;
    if (iVar1 != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4f58,s_error_ffffff8008791868,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_VideoEngineReopen_ffffff80086f9f70,0x106);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}

