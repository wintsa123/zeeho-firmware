// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff800852a9f0
// address: 0xffffff800852a9f0
// body: available
// range: 0xffffff800852a9f0-0xffffff800852aac3 inclusive
// range: 0xffffff800852aac8-0xffffff800852ab83 inclusive
// range: 0xffffff800852ab88-0xffffff800852ab93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800852a9f0(undefined8 param_1,undefined4 *param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  byte local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined2 local_8;
  undefined2 local_6;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    uVar2 = *param_2;
    FUN_ffffff8008086b80();
    lVar1 = *(long *)(param_2 + 0xb0);
    if ((lVar1 != 0) && (*(char *)(lVar1 + 0x19) != '\0')) {
      uVar2 = *(undefined4 *)(lVar1 + 0x10);
    }
    local_2a = 0xff;
    local_38 = param_2[5];
    local_30 = param_2[0x70];
    local_2c = *(byte *)(param_2 + 0xb3) & 0x1e | (byte)(*(ulong *)(param_2 + 0x18) >> 0xd) & 1;
    if ((*(byte *)(param_2 + 0xb4) >> 3 & 1) == 0) {
      local_2a = *(undefined1 *)((long)param_2 + 0x149);
    }
    local_29 = (*(byte *)(param_2 + 0xb4) & 0x28) != 0;
    uStack_14 = param_2[0x71];
    local_10 = param_2[0xac];
    uStack_34 = 1;
    local_18 = 0;
    local_2b = 0;
    local_8 = 0;
    local_6 = 0;
    local_28 = 0;
    local_20 = 0;
    uStack_c = uVar2;
    FUN_ffffff8008086d88();
    FUN_ffffff800852a640(param_1,&local_38,param_4);
    return;
  }
  lVar1 = *(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4);
  local_30 = *(undefined4 *)(param_3 + 0xa4);
  local_38 = *(undefined4 *)(*(long *)(param_3 + 0x20) + 0x128);
  local_2a = *(undefined1 *)(lVar1 + 9);
  local_10 = *(undefined4 *)(lVar1 + 0xc);
  uStack_c = *(undefined4 *)(lVar1 + 0x10);
  if (param_2 == (undefined4 *)0x0) {
    local_2c = *(byte *)(lVar1 + 1) & 0x1e;
    uStack_14 = 0;
  }
  else {
    local_2a = 0xff;
    local_38 = param_2[5];
    local_30 = param_2[0x70];
    local_2c = *(byte *)(param_2 + 0xb3) & 0x1e | (byte)(*(ulong *)(param_2 + 0x18) >> 0xd) & 1;
    if ((*(byte *)(param_2 + 0xb4) >> 3 & 1) == 0) {
      local_2a = *(undefined1 *)((long)param_2 + 0x149);
    }
    uStack_14 = param_2[0x71];
  }
  local_18 = 0;
  uStack_34 = 1;
  local_2b = 0;
  local_29 = 0;
  local_8 = 0;
  local_6 = 0;
  local_28 = 0;
  local_20 = 0;
  FUN_ffffff800852a640(param_1,&local_38,param_4);
  return;
}

