// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80082afe48
// address: 0xffffff80082afe48
// body: available
// range: 0xffffff80082afe48-0xffffff80082affa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082afe48(undefined8 *param_1,undefined8 *param_2,byte param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  
  FUN_ffffff8008014090();
  plVar3 = (long *)*param_2;
  iVar1 = FUN_ffffff80082a9520(plVar3);
  *(int *)(param_2 + 7) = iVar1;
  if (iVar1 < 0) {
    iVar1 = -5;
  }
  else {
    lVar2 = FUN_ffffff80081d6910(*param_1,s_Illegal_integer_value_ffffff8008791690 + 0x10,0);
    param_2[6] = lVar2;
    if (lVar2 != 0) {
      uVar4 = 0x80;
      if ((param_3 & 1) != 0) {
        uVar4 = (ulong)((plVar3[1] & 0x40U) == 0) + 0x81;
      }
      if ((param_3 >> 1 & 1) == 0) {
        iVar1 = FUN_ffffff80082a9638
                          (*(undefined8 *)(*plVar3 + 0x330),
                           (ulong)((long)plVar3 - *(long *)(*plVar3 + 0x338)) >> 5);
      }
      else {
        uVar4 = uVar4 | ((ulong)plVar3[1] >> 6 & 1) + 1;
        iVar1 = FUN_ffffff80082a9638
                          (*(undefined8 *)(*plVar3 + 0x330),
                           (ulong)((long)plVar3 - *(long *)(*plVar3 + 0x338)) >> 5);
      }
      if (iVar1 < 0) {
        FUN_ffffff80081d62d8(param_2[6]);
      }
      else {
        iVar1 = FUN_ffffff800807f358
                          (*(undefined4 *)(param_2 + 7),FUN_ffffff80082af4a8,uVar4,
                           s_gpiolib_ffffff80087a9be8,param_2);
        if (-1 < iVar1) {
          *(byte *)((long)param_2 + 0x3c) = param_3;
          return 0;
        }
        FUN_ffffff80082ab3b8
                  (*(undefined8 *)(*plVar3 + 0x330),
                   (ulong)((long)plVar3 - *(long *)(*plVar3 + 0x338)) >> 5);
        FUN_ffffff80081d62d8(param_2[6]);
      }
      return iVar1;
    }
    iVar1 = -0x13;
  }
  return iVar1;
}

