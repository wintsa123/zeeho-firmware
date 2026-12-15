// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800800bdd0
// address: 0xffffff800800bdd0
// body: available
// range: 0xffffff800800bdd0-0xffffff800800be53 inclusive
// range: 0xffffff800800be68-0xffffff800800be7b inclusive
// range: 0xffffff800800be80-0xffffff800800bec3 inclusive
// range: 0xffffff800800bec8-0xffffff800800bf07 inclusive
// range: 0xffffff800800bf18-0xffffff800800bf1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff800800bdd0(ulong param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined4 local_4;
  
  local_4 = param_2;
  uVar6 = FUN_ffffff8008683c10(0xffffff8008a9f100);
  iVar4 = FUN_ffffff8008040f78(param_1);
  if (iVar4 != 0) {
    if ((param_1 >> 0x26 & 1) == 0) {
      uVar7 = param_1 - DAT_ffffff80087f04c0;
    }
    else {
      uVar7 = (param_1 & 0x3fffffffff) + DAT_ffffff80087f04b0;
    }
    lVar1 = ((uVar7 >> 0xc) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000;
    if (lVar1 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800800bf1c);
      (*pcVar3)();
    }
    uVar2 = 0xe8000000000713;
    if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
      uVar2 = 0xe8000000000f13;
    }
    FUN_ffffff800801b1c0
              (0x402,(param_1 & 0xfff) +
                     (lVar1 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000) * 0x40,uVar2);
    param_1 = (param_1 & 0xfff) - 0x4101802000;
  }
  uVar5 = FUN_ffffff8008104ac0(param_1,&local_4,4);
  FUN_ffffff800801b1c0(0x402,0,0);
  FUN_ffffff8008684008(0xffffff8008a9f100,uVar6);
  return uVar5;
}

