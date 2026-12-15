// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008038b8c
// address: 0xffffff8008038b8c
// body: available
// range: 0xffffff8008038b8c-0xffffff8008038d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008038b8c
          (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  code *pcVar5;
  char cVar6;
  undefined8 uVar7;
  ulong local_50;
  ulong uStack_48;
  undefined8 local_40;
  ulong *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if ((param_2 == 0) ||
     ((cVar6 = FUN_ffffff800802b418(8), cVar6 != '\0' &&
      (cVar6 = FUN_ffffff800802b418(0x10), cVar6 != '\0')))) {
    FUN_ffffff8008683b40(0xffffff8008aa05b8);
    uVar1 = DAT_ffffff80089cdc50;
    uVar2 = DAT_ffffff80089cdc54;
    if ((param_1[1] != 1) &&
       (uVar1 = DAT_ffffff80089cdc58, uVar2 = DAT_ffffff80089cdc5c, param_1[1] != 2)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008038d24);
      (*pcVar5)();
    }
    uStack_48 = (ulong)uVar2;
    local_50 = (ulong)uVar1;
    FUN_ffffff8008683fb8(0xffffff8008aa05b8);
    local_40 = *param_1;
    local_38 = &local_50;
    local_30 = param_1[2];
    uStack_28 = param_1[3];
    local_20 = param_1[4];
    uStack_18 = param_1[5];
    local_10 = param_1[6];
    uStack_8 = param_1[7];
    uVar7 = FUN_ffffff8008029d60(&local_40,param_2,param_3,param_4,param_5);
    uVar4 = uStack_48;
    uVar3 = local_50;
    if (-1 < (int)uVar7) {
      FUN_ffffff8008683b40(0xffffff8008aa05b8);
      if (param_2 != 0) {
        if (param_1[1] == 1) {
          DAT_ffffff80089cdc50 = DAT_ffffff80089cdc50 & (uint)uVar3;
          DAT_ffffff80089cdc54 = DAT_ffffff80089cdc54 & (uint)uVar4;
        }
        else if (param_1[1] == 2) {
          DAT_ffffff80089cdc58 = DAT_ffffff80089cdc58 & (uint)uVar3;
          DAT_ffffff80089cdc5c = DAT_ffffff80089cdc5c & (uint)uVar4;
        }
      }
      FUN_ffffff8008683fb8(0xffffff8008aa05b8);
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0xffffffff;
  }
  return uVar7;
}

