// 功能：功能未能确认；检查条件 param_2 == 0x4206。
// rea decompile_all
// name: FUN_ffffff800802c6b0
// address: 0xffffff800802c6b0
// body: available
// range: 0xffffff800802c6b0-0xffffff800802c86b inclusive
// range: 0xffffff800802c870-0xffffff800802c89b inclusive
// range: 0xffffff800802c8a0-0xffffff800802c8c3 inclusive
// range: 0xffffff800802c8c8-0xffffff800802c8cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800802c6b0(long param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 1;
  FUN_ffffff8008014090();
  if (param_2 == 0x4206) {
    if ((param_3 != 0) || ((param_4 & 0xffffffffffcfff00) != 0)) {
      return -5;
    }
    uVar4 = (uint)(param_4 << 3) | 0x10001;
  }
  if ((*(uint *)(param_1 + 0x2c) >> 0x15 & 1) == 0) {
    lVar1 = sp_el0;
    if (*(long *)(lVar1 + 0x610) != *(long *)(param_1 + 0x610)) {
      iVar3 = FUN_ffffff8008680de8(*(long *)(param_1 + 0x610) + 0x3a0);
      if (iVar3 == 0) {
        FUN_ffffff8008683b40(param_1 + 0x680);
        iVar3 = FUN_ffffff800802c268(param_1,0x12);
        FUN_ffffff8008683fb8(param_1 + 0x680);
        if (iVar3 == 0) {
          FUN_ffffff8008683d88(&DAT_ffffff80089b5100);
          if ((*(int *)(param_1 + 0x3a4) == 0) && (*(int *)(param_1 + 0x30) == 0)) {
            if (param_2 == 0x4206) {
              *(uint *)(param_1 + 0x30) = uVar4 | 0x10000;
              FUN_ffffff8008086b80();
              FUN_ffffff800802c630(param_1,lVar1,*(undefined8 *)(lVar1 + 0x5b8));
              FUN_ffffff8008086d88();
            }
            else {
              *(uint *)(param_1 + 0x30) = uVar4;
              FUN_ffffff8008086b80();
              FUN_ffffff800802c630(param_1,lVar1,*(undefined8 *)(lVar1 + 0x5b8));
              FUN_ffffff8008086d88();
              FUN_ffffff80080308e8(0x13,2,param_1);
            }
            FUN_ffffff8008683b40(*(long *)(param_1 + 0x618) + 0x808);
            if ((((uint)*(undefined8 *)(param_1 + 0x18) >> 2 & 1) != 0) &&
               (cVar2 = FUN_ffffff800802ef40(param_1,0x280000), cVar2 != '\0')) {
              FUN_ffffff800802f3d8(param_1,4);
            }
            FUN_ffffff8008683fb8(*(long *)(param_1 + 0x618) + 0x808);
            FUN_ffffff8008684260(&DAT_ffffff80089b5100);
            FUN_ffffff8008681908(*(long *)(param_1 + 0x610) + 0x3a0);
            if (((uint)*(undefined8 *)(param_1 + 0x3b8) >> 0x15 & 1) == 0) {
              return 0;
            }
            FUN_ffffff80086802c8(param_1 + 0x3b8,0x15,FUN_ffffff8008680588,0x82);
            return 0;
          }
          iVar3 = -1;
          FUN_ffffff8008684260(&DAT_ffffff80089b5100);
        }
        FUN_ffffff8008681908(*(long *)(param_1 + 0x610) + 0x3a0);
      }
      else {
        iVar3 = -0x201;
      }
      return iVar3;
    }
  }
  return -1;
}

