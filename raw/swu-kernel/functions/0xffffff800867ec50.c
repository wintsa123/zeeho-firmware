// 功能：功能未能确认；可见将 0 写入 DAT_ffffff80089cab78 的操作。
// rea decompile_all
// name: FUN_ffffff800867ec50
// address: 0xffffff800867ec50
// body: available
// range: 0xffffff800867ec50-0xffffff800867ed43 inclusive
// range: 0xffffff800867ed48-0xffffff800867edbb inclusive
// range: 0xffffff800867edc0-0xffffff800867ee03 inclusive
// range: 0xffffff800867ee08-0xffffff800867ee2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800867ec50(ulong param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar5 = (&DAT_ffffff80089be8c8)[param_1 & 0xffffffff];
  iVar3 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8c8 & 0xf);
  if (iVar3 == 1) {
    iVar3 = -0x10;
  }
  else {
    iVar4 = (int)param_1;
    iVar3 = iVar4 + 0x3f;
    if (-1 < iVar4) {
      iVar3 = iVar4;
    }
    if (((ulong)(&DAT_ffffff80089bd8d0)[iVar3 >> 6] >> (param_1 & 0x3f) & 1) == 0) {
      iVar3 = -0x16;
    }
    else {
      FUN_ffffff80080224e0();
      DAT_ffffff8008a9fdc0 = param_2 != 0;
      uVar1 = *(uint *)(&DAT_ffffff800897ca08 + lVar5);
      *(undefined4 *)(&DAT_ffffff800897ca0c + lVar5) = param_3;
      if ((0x5f < uVar1) &&
         ((iVar3 = FUN_ffffff8008020cc8(param_1 & 0xffffffff), iVar3 != 0 ||
          (0x5f < *(uint *)(&DAT_ffffff800897ca08 + lVar5))))) {
        DAT_ffffff80089cab78 = 0;
        FUN_ffffff8008681908(&DAT_ffffff80089cab98);
        return iVar3;
      }
      iVar3 = FUN_ffffff8008021680(param_1 & 0xffffffff,&DAT_ffffff800897ca08 + lVar5,param_3);
      if (iVar3 != 0) {
        uVar2 = *(uint *)(&DAT_ffffff800897ca08 + lVar5);
        if ((uVar2 >= 0x60 && uVar2 <= uVar1) && (uVar2 < 0x60 || uVar1 != uVar2)) {
          *(uint *)(&DAT_ffffff800897ca0c + lVar5) = uVar1;
          (&DAT_ffffff800897ca19)[lVar5] = 1;
          FUN_ffffff8008020cc8(param_1 & 0xffffffff);
        }
        DAT_ffffff80089cab78 = 0;
        FUN_ffffff8008681908(&DAT_ffffff80089cab98);
        return iVar3;
      }
      uVar2 = *(uint *)(&DAT_ffffff800897ca08 + lVar5);
      iVar3 = 0;
      DAT_ffffff80089cab78 = 0;
      FUN_ffffff8008681908(&DAT_ffffff80089cab98);
      if (uVar1 != uVar2 && uVar2 == 0) {
        FUN_ffffff8008021848(9,param_1 & 0xffffffff);
      }
    }
  }
  return iVar3;
}

