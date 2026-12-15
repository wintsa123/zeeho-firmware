// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800885bbdc
// address: 0xffffff800885bbdc
// body: available
// range: 0xffffff800885bbdc-0xffffff800885bd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800885bbdc(code *param_1,int param_2,ulong param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  uint local_30;
  uint uStack_2c;
  long local_28;
  long local_20;
  ulong local_18;
  code *pcStack_10;
  ulong local_8;
  
  if (DAT_ffffff80089d69e0 <= param_3) {
    uVar2 = daif;
    if (((uint)uVar2 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800885bc20);
      (*pcVar1)();
    }
    FUN_ffffff800809d328(&local_30,&uStack_2c,param_3 & 0xffffffff,1000000000,0xe10);
    uVar5 = 0xffffffffffffffff >> ((ulong)(0x40 - param_2) & 0x3f);
    DAT_ffffff80089d69e0 = param_3;
    uVar2 = FUN_ffffff800809d4a0(local_30,uStack_2c,0,uVar5,0);
    local_8 = DAT_ffffff80089d69a8;
    local_18 = DAT_ffffff80089d6998;
    pcStack_10 = (code *)DAT_ffffff80089d69a0;
    local_28 = DAT_ffffff80089d6988;
    local_20 = DAT_ffffff80089d6990;
    DAT_ffffff80089d69d8 = uVar2;
    uVar3 = (*param_1)();
    lVar4 = (*DAT_ffffff80089d69e8)();
    local_28 = ((lVar4 - local_20 & local_18) * (local_8 & 0xffffffff) >> (local_8 >> 0x20 & 0x3f))
               + local_28;
    DAT_ffffff80089d69e8 = param_1;
    local_20 = uVar3;
    local_18 = uVar5;
    pcStack_10 = param_1;
    FUN_ffffff80080a3908(&local_28);
    if (_DAT_ffffff8008aacb88 != 0) {
      FUN_ffffff80080940d0(0xffffff8008aacb60,DAT_ffffff80089d69d8,0,1);
    }
    if (param_3 < 4000000) {
      uVar3 = 0x20;
      if (999 < param_3) {
        uVar3 = 0x6b;
        param_3 = param_3 / 1000;
      }
    }
    else {
      uVar3 = 0x4d;
      param_3 = param_3 / 1000000;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff800878d0b8,param_2,param_3,uVar3,local_30 >> ((ulong)uStack_2c & 0x3f),
               uVar2);
  }
  return;
}

