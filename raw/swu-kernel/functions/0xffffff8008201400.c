// 功能：功能未能确认；检查 bVar2 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008201400
// address: 0xffffff8008201400
// body: available
// range: 0xffffff8008201400-0xffffff80082015af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008201400(long param_1,undefined8 param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  
  FUN_ffffff8008014090();
  iVar6 = *(int *)(param_1 + 0x974);
  iVar7 = iVar6 + -1;
  uVar3 = -iVar6;
  if ((param_4 < 0) ||
     (bVar1 = *(int *)(param_1 + 0x994) <= param_4, (!bVar1 && param_5 < 0) != bVar1)) {
    lVar5 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_write_node_ffffff80086b9700,0x362,
               *(undefined4 *)(lVar5 + 0x408));
    FUN_ffffff8008271810();
    iVar6 = *(int *)(param_1 + 0x974);
  }
  iVar4 = 0;
  if (iVar6 != 0) {
    iVar4 = param_5 / iVar6;
  }
  if ((param_5 == iVar4 * iVar6) && (param_5 < *(int *)(param_1 + 0x984))) {
    bVar2 = *(byte *)(param_1 + 0x9a0);
  }
  else {
    lVar5 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_write_node_ffffff80086b9700,0x363,
               *(undefined4 *)(lVar5 + 0x408));
    FUN_ffffff8008271810();
    bVar2 = *(byte *)(param_1 + 0x9a0);
  }
  if ((bVar2 & 3) == 0) {
    bVar2 = *(byte *)(param_1 + 0x3e0);
  }
  else {
    lVar5 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_write_node_ffffff80086b9700,0x364,
               *(undefined4 *)(lVar5 + 0x408));
    FUN_ffffff8008271810();
    bVar2 = *(byte *)(param_1 + 0x3e0);
  }
  if ((bVar2 >> 1 & 1) != 0) {
    lVar5 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_write_node_ffffff80086b9700,0x365,
               *(undefined4 *)(lVar5 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((*(byte *)(param_1 + 0x9a0) >> 2 & 1) == 0) {
    FUN_ffffff8008200490(param_1,param_2,param_3,1);
    iVar7 = FUN_ffffff80081ffcb0(param_1,param_4,param_2,param_5,iVar7 + param_3 & uVar3);
    iVar6 = 0;
    if (iVar7 != 0) {
      FUN_ffffff800821f968(param_1,param_2);
      iVar6 = iVar7;
    }
  }
  else {
    iVar6 = -0x1e;
  }
  return iVar6;
}

