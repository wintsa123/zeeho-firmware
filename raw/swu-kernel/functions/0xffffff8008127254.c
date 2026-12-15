// 功能：功能未能确认；检查 uVar7 与掩码 0x80000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008127254
// address: 0xffffff8008127254
// body: available
// range: 0xffffff8008127254-0xffffff8008127257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008127254(long param_1)

{
  long lVar1;
  long *plVar2;
  long ***ppplVar3;
  long ***ppplVar4;
  long ***ppplVar5;
  int iVar6;
  ulong uVar7;
  long ***ppplStack_10;
  long ***ppplStack_8;
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    ppplStack_10 = (long ***)&ppplStack_10;
    ppplStack_8 = (long ***)&ppplStack_10;
    FUN_ffffff8008021198();
    FUN_ffffff8008681820(&DAT_ffffff80089e05d0);
    iVar6 = *(int *)(param_1 + 0x44) + -1;
    *(int *)(param_1 + 0x44) = iVar6;
    if (iVar6 == 0) {
      iVar6 = FUN_ffffff8008152d18(param_1);
      ppplVar4 = ppplStack_10;
      if (iVar6 == 0) {
        lVar1 = *(long *)(param_1 + 0x68);
        plVar2 = *(long **)(param_1 + 0x70);
        uVar7 = *(ulong *)(param_1 + 8);
        *(long **)(lVar1 + 8) = plVar2;
        *plVar2 = lVar1;
        ppplVar5 = ppplStack_10 + 1;
        ppplStack_10 = (long ***)(param_1 + 0x68);
        *ppplVar5 = (long **)(param_1 + 0x68);
        *(long ****)(param_1 + 0x68) = ppplVar4;
        *(long *****)(param_1 + 0x70) = &ppplStack_10;
        FUN_ffffff8008681908(&DAT_ffffff80089e05d0);
        FUN_ffffff8008021cd8();
        if ((uVar7 & 0x80000) != 0) {
          FUN_ffffff800808a200();
        }
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087950c8,*(undefined8 *)(param_1 + 0x60));
        FUN_ffffff8008271810();
        FUN_ffffff8008681908(&DAT_ffffff80089e05d0);
        FUN_ffffff8008021cd8();
      }
    }
    else {
      FUN_ffffff8008681908(&DAT_ffffff80089e05d0);
      FUN_ffffff8008021cd8();
    }
    ppplVar5 = (long ***)*ppplStack_10;
    ppplVar4 = ppplStack_10;
    while (ppplVar3 = ppplVar5, &ppplStack_10 != (long ****)ppplVar4) {
      FUN_ffffff8008153a18(ppplVar4 + -0xd);
      ppplVar5 = (long ***)*ppplVar3;
      ppplVar4 = ppplVar3;
    }
  }
  return;
}

