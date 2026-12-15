// 功能：功能未能确认；函数体调用了 FUN_ffffff8008393ba8、FUN_ffffff800827cc18。
// rea decompile_all
// name: FUN_ffffff80084bb460
// address: 0xffffff80084bb460
// body: available
// range: 0xffffff80084bb460-0xffffff80084bb50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084bb460(long param_1,undefined8 param_2,char *param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  uVar1 = s_dump_audio_reg__ffffff80087e1bc8._8_8_;
  lVar6 = *(long *)(param_1 + 0xa0);
  plVar4 = &DAT_ffffff8008a695f0;
  *(undefined8 *)param_3 = s_dump_audio_reg__ffffff80087e1bc8._0_8_;
  *(undefined8 *)(param_3 + 8) = uVar1;
  lVar3 = DAT_ffffff8008a695f0;
  param_3[0x10] = s_dump_audio_reg__ffffff80087e1bc8[0x10];
  if (lVar3 == 0) {
    lVar3 = 0x10;
  }
  else {
    iVar5 = 0x10;
    do {
      FUN_ffffff8008393ba8(*(undefined8 *)(lVar6 + 8),(int)plVar4[1],&local_4);
      iVar2 = FUN_ffffff800827cc18
                        (param_3 + iVar5,s___s__0x_03x__0x_08x_ffffff80087e1be0,*plVar4,
                         (int)plVar4[1],local_4);
      iVar5 = iVar5 + iVar2;
      plVar4 = plVar4 + 2;
    } while (*plVar4 != 0);
    lVar3 = (long)iVar5;
  }
  return lVar3;
}

