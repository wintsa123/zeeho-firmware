// 功能：功能未能确认；函数体调用了 FUN_ffffff80080d1d68、FUN_ffffff80080d8f48。
// rea decompile_all
// name: FUN_ffffff80080d8a28
// address: 0xffffff80080d8a28
// body: available
// range: 0xffffff80080d8a28-0xffffff80080d8b0b inclusive
// range: 0xffffff80080d8b10-0xffffff80080d8b73 inclusive
// range: 0xffffff80080d8b78-0xffffff80080d8b8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80080d8a28(long *param_1)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_10 [16];
  
  plVar1 = param_1 + 0x213;
  lVar6 = param_1[0x418];
  lVar7 = *param_1;
  FUN_ffffff80080d1d68(*(undefined4 *)(lVar6 + 4),auStack_10);
  FUN_ffffff80080d8f48(plVar1,s__16s___5d_ffffff8008790078,auStack_10,*(undefined4 *)(lVar6 + 4));
  if ((*(uint *)(lVar7 + 0x68) >> 0x18 & 1) != 0) {
    iVar4 = FUN_ffffff80080d1e00(*(undefined4 *)(lVar6 + 4));
    if (-1 < iVar4) {
      FUN_ffffff80080d8f48(plVar1,s___5d__ffffff8008790098,iVar4);
      FUN_ffffff80080d8f48(plVar1,s___03d__ffffff80087900a0,(int)param_1[0x41b]);
      uVar2 = *(uint *)(lVar7 + 0x68);
      goto joined_r0xffffff80080d8b60;
    }
    FUN_ffffff80080d9128(plVar1,s_________ffffff8008790088);
  }
  FUN_ffffff80080d8f48(plVar1,s___03d__ffffff80087900a0,(int)param_1[0x41b]);
  uVar2 = *(uint *)(lVar7 + 0x68);
joined_r0xffffff80080d8b60:
  if ((uVar2 >> 0x12 & 1) != 0) {
    FUN_ffffff80080d88a8(plVar1,lVar6);
  }
  if (((uint)param_1[0xb] >> 2 & 1) == 0) {
    FUN_ffffff80080d8f48(plVar1,s__12llu__ffffff80087900b8,param_1[0x41c]);
  }
  else {
    uVar5 = FUN_ffffff80080d0460(param_1[0x41c]);
    FUN_ffffff80080d8f48(plVar1,s__5lu__06lu__ffffff80087900a8,uVar5 / 1000000,uVar5 % 1000000);
  }
  bVar3 = false;
  if ((int)param_1[0x417] == 0) {
    bVar3 = (ulong)param_1[0x415] <= (ulong)param_1[0x414];
  }
  return bVar3;
}

