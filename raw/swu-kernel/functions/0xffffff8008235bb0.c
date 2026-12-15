// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681dc8、FUN_ffffff8008270830。
// rea decompile_all
// name: FUN_ffffff8008235bb0
// address: 0xffffff8008235bb0
// body: available
// range: 0xffffff8008235bb0-0xffffff8008235c0b inclusive
// range: 0xffffff8008235c10-0xffffff8008235c73 inclusive
// range: 0xffffff8008235c78-0xffffff8008235d87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008235bb0(undefined8 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined8 ***local_10;
  undefined8 ***pppuStack_8;
  
  FUN_ffffff8008014090();
  local_10 = &local_10;
  pppuStack_8 = &local_10;
  FUN_ffffff8008681dc8(&DAT_ffffff80089ed200);
  ppuVar6 = (undefined **)PTR_DAT_ffffff80089ed228;
  if ((undefined **)PTR_DAT_ffffff80089ed228 != &PTR_DAT_ffffff80089ed228) {
    ppuVar4 = (undefined **)PTR_DAT_ffffff80089ed228;
    do {
      uVar1 = *(uint *)(ppuVar4 + 4);
      if ((((uVar1 & 0x60) == 0) && ((uVar1 >> 4 & 1) != 0)) &&
         (iVar2 = FUN_ffffff8008270830(ppuVar4 + 0xf,param_1), iVar2 == 0)) {
        *(uint *)(ppuVar4 + 4) = uVar1 | 0x20;
        if ((param_2 != 0) ||
           (ppuVar5 = (undefined **)ppuVar4[0x30], ppuVar5 == (undefined **)*ppuVar5))
        goto LAB_ffffff8008235d14;
        *(uint *)(ppuVar5 + 4) = *(uint *)(ppuVar5 + 4) | 0x400;
        goto LAB_ffffff8008235cb0;
      }
      ppuVar4 = (undefined **)*ppuVar4;
    } while (ppuVar4 != &PTR_DAT_ffffff80089ed228);
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087a31a8,param_1,param_2);
  goto LAB_ffffff8008235d1c;
LAB_ffffff8008235cb0:
  do {
    if ((ppuVar5 != ppuVar6) && (uVar1 = *(uint *)(ppuVar6 + 4), (uVar1 & 0x60) == 0)) {
      if ((uVar1 >> 4 & 1) == 0) {
        iVar2 = FUN_ffffff8008270830(ppuVar5 + 7,ppuVar6 + 7);
        if ((iVar2 == 0) &&
           ((iVar2 = FUN_ffffff8008270830(ppuVar5 + 0xf,ppuVar6 + 0xf), iVar2 == 0 ||
            (*(int *)(ppuVar6 + 6) <= *(int *)(ppuVar5 + 6))))) {
          FUN_ffffff80082357b0(ppuVar6,&local_10,ppuVar5);
          ppuVar6 = (undefined **)*ppuVar6;
          if (ppuVar6 == &PTR_DAT_ffffff80089ed228) break;
          goto LAB_ffffff8008235cb0;
        }
      }
      else {
        iVar2 = FUN_ffffff8008270830(ppuVar5 + 7,ppuVar6 + 7);
        if ((((iVar2 == 0) || (iVar2 = FUN_ffffff8008270830(ppuVar5 + 0xf,ppuVar6 + 7), iVar2 == 0))
            && (ppuVar6[0x30] == (undefined *)0x0)) &&
           ((((uVar1 ^ *(uint *)(ppuVar5 + 4)) & *(uint *)(ppuVar6 + 0x35)) == 0 &&
            (lVar3 = FUN_ffffff8008233568(ppuVar5), lVar3 != 0)))) {
          ppuVar6[0x30] = (undefined *)ppuVar5;
        }
      }
    }
    ppuVar6 = (undefined **)*ppuVar6;
  } while (ppuVar6 != &PTR_DAT_ffffff80089ed228);
LAB_ffffff8008235d14:
  FUN_ffffff800806e848(ppuVar4 + 0x31);
LAB_ffffff8008235d1c:
  FUN_ffffff8008071a58(&DAT_ffffff80089ed200);
  FUN_ffffff8008234868(&local_10);
  return;
}

