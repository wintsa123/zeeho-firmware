// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008370450。
// rea decompile_all
// name: FUN_ffffff8008386b50
// address: 0xffffff8008386b50
// body: available
// range: 0xffffff8008386b50-0xffffff8008386cbb inclusive
// range: 0xffffff8008386ea0-0xffffff8008386eeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008386b50(void)

{
  long ****pppplVar1;
  long *****ppppplVar2;
  long ****pppplVar3;
  long ***ppplVar4;
  long *****ppppplVar5;
  long *****local_10;
  long *****local_8;
  
  FUN_ffffff8008014090();
  local_10 = (long *****)&local_10;
  local_8 = (long *****)&local_10;
  FUN_ffffff8008681820(&DAT_ffffff8008a49ff0);
  if ((undefined8 **)DAT_ffffff8008a4a058 != &DAT_ffffff8008a4a058) {
    do {
      ppppplVar2 = DAT_ffffff8008a4a060;
      ppppplVar5 = DAT_ffffff8008a4a060 + -0x17;
      FUN_ffffff8008370450(ppppplVar5);
      pppplVar3 = *ppppplVar2;
      pppplVar1 = ppppplVar2[1];
      *(byte *)((long)ppppplVar2 + -0xc) = *(byte *)((long)ppppplVar2 + -0xc) & 0xfb;
      pppplVar3[1] = (long ***)pppplVar1;
      *pppplVar1 = (long ***)pppplVar3;
      local_10[1] = (long ****)ppppplVar2;
      *ppppplVar2 = (long ****)local_10;
      ppppplVar2[1] = (long ****)&local_10;
      local_10 = ppppplVar2;
      FUN_ffffff8008681908(&DAT_ffffff8008a49ff0);
      if ((*(byte *)(ppppplVar2 + 7) >> 1 & 1) == 0) {
        FUN_ffffff8008681820(ppppplVar2 + -0xb);
        pppplVar3 = ppppplVar2[0x22];
        if ((((((pppplVar3 != (long ****)0x0) ||
               ((ppppplVar2[-0xc] != (long ****)0x0 &&
                (pppplVar3 = (long ****)ppppplVar2[-0xc][5], pppplVar3 != (long ****)0x0)))) ||
              ((ppppplVar2[0x39] != (long ****)0x0 &&
               (pppplVar3 = (long ****)ppppplVar2[0x39][0xe], pppplVar3 != (long ****)0x0)))) ||
             ((ppppplVar2[-6] != (long ****)0x0 &&
              (pppplVar3 = (long ****)ppppplVar2[-6][0x10], pppplVar3 != (long ****)0x0)))) &&
            (ppplVar4 = pppplVar3[1], ppplVar4 != (long ***)0x0)) ||
           (((ppppplVar2[-5] != (long ****)0x0 &&
             (ppplVar4 = ppppplVar2[-5][0xd], ppplVar4 != (long ***)0x0)) &&
            (ppplVar4 = (long ***)ppplVar4[1], ppplVar4 != (long ***)0x0)))) {
          (*(code *)ppplVar4)(ppppplVar5);
        }
        FUN_ffffff8008681908(ppppplVar2 + -0xb);
        FUN_ffffff80083829f0(ppppplVar5,5);
      }
      FUN_ffffff8008681820(&DAT_ffffff8008a49ff0);
      FUN_ffffff80083704c8(ppppplVar5);
    } while ((undefined8 **)DAT_ffffff8008a4a058 != &DAT_ffffff8008a4a058);
  }
  ppppplVar5 = local_8;
  ppppplVar2 = DAT_ffffff8008a4a018;
  if (&local_10 != (long ******)local_10) {
    local_10[1] = (long ****)&DAT_ffffff8008a4a018;
    DAT_ffffff8008a4a018 = local_10;
    *ppppplVar5 = (long ****)ppppplVar2;
    ppppplVar2[1] = (long ****)ppppplVar5;
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a49ff0);
  FUN_ffffff8008375578();
  return;
}

