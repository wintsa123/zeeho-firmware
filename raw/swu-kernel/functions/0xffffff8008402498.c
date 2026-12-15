// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008402498
// address: 0xffffff8008402498
// body: available
// range: 0xffffff8008402498-0xffffff8008402563 inclusive
// range: 0xffffff8008402568-0xffffff8008402597 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff8008402498(long *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  iVar6 = *(int *)(*param_1 + 0x48);
  if (iVar6 == 3) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
    if (iVar6 == 5) {
      bVar2 = true;
      bVar4 = false;
      bVar5 = false;
      goto LAB_ffffff80084024dc;
    }
  }
  bVar5 = iVar6 == 6;
  bVar2 = false;
LAB_ffffff80084024dc:
  bVar3 = (bool)(bVar4 ^ 1);
  if (param_2 != 6) {
    bVar3 = bVar4;
  }
  iVar6 = 0;
  plVar7 = (long *)param_1[10];
joined_r0xffffff80084024fc:
  while( true ) {
    if (param_1 + 10 == plVar7) {
      return iVar6;
    }
    lVar8 = (long)(plVar7 + -7);
    bVar1 = *(byte *)((long)plVar7 + 0x21);
    if (!bVar5) break;
    bVar1 = bVar1 >> 3;
joined_r0xffffff8008402508:
    if ((bVar1 & 1) != 0) goto LAB_ffffff8008402530;
    plVar7 = *(long **)(lVar8 + 0x38);
  }
  if (bVar2) goto joined_r0xffffff8008402508;
  if (bVar3) {
    if ((bVar1 >> 1 & 1) == 0) {
      plVar7 = *(long **)(lVar8 + 0x38);
      goto joined_r0xffffff80084024fc;
    }
  }
  else if ((bVar1 >> 2 & 1) == 0) {
    plVar7 = *(long **)(lVar8 + 0x38);
    goto joined_r0xffffff80084024fc;
  }
LAB_ffffff8008402530:
  plVar7 = *(long **)(lVar8 + 0x38);
  iVar6 = iVar6 + 1;
  goto joined_r0xffffff80084024fc;
}

