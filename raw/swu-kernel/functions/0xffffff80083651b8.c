// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083651b8
// address: 0xffffff80083651b8
// body: available
// range: 0xffffff80083651b8-0xffffff800836529b inclusive
// range: 0xffffff80083652a0-0xffffff800836531b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80083651b8(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint local_9c;
  uint uStack_98;
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  undefined4 local_78;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_3c;
  uint uStack_38;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined1 local_10;
  undefined4 local_c;
  
  FUN_ffffff8008014090();
  lVar3 = _DAT_ffffff8008acfd68;
  uVar1 = *(uint *)(_DAT_ffffff8008acfd68 + 8);
  *(uint *)(_DAT_ffffff8008acfd68 + 8) = uVar1 & 0xfffffffe;
  *(uint *)(lVar3 + 8) = uVar1;
  uVar1 = *param_1;
  if (uVar1 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b75f0);
    uVar1 = param_1[0xc];
    local_60 = 1;
    uStack_5c = uVar1;
    local_58 = FUN_ffffff80083635d0(param_1[6],param_1[7]);
    local_18 = 1;
    uStack_4c = param_1[3];
    local_3c = param_1[4];
    uStack_54 = param_1[1];
    local_50 = param_1[2];
    local_c = 0;
    uStack_38 = param_1[5];
    local_28 = param_1[8];
    local_24 = param_1[9];
    local_20 = param_1[10];
    local_1c = param_1[0xb];
    local_10 = (undefined1)param_1[0xd];
    FUN_ffffff8008363190(&local_60,uVar1);
  }
  else {
    uVar2 = param_1[0xc];
    local_60 = 1;
    uStack_5c = uVar2;
    local_58 = FUN_ffffff80083635d0(param_1[6],param_1[7]);
    uStack_54 = param_1[1];
    local_50 = param_1[2];
    local_18 = 1;
    uStack_4c = param_1[3];
    local_9c = param_1[4];
    uStack_98 = param_1[5];
    local_88 = param_1[8];
    uStack_84 = param_1[9];
    local_80 = param_1[10];
    uStack_7c = param_1[0xb];
    local_10 = (undefined1)param_1[0xd];
    if ((uVar1 & 1) != 0) {
      local_c = 0;
    }
    if ((uVar1 >> 1 & 1) != 0) {
      local_c = 1;
    }
    if ((uVar1 >> 2 & 1) != 0) {
      local_c = 2;
    }
    local_c0 = 0;
    local_b8 = 0;
    local_78 = 1;
    uStack_bc = uVar2;
    local_3c = local_9c;
    uStack_38 = uStack_98;
    local_28 = local_88;
    local_24 = uStack_84;
    local_20 = local_80;
    local_1c = uStack_7c;
    FUN_ffffff8008364fa0(&local_c0,&local_60,5,0);
  }
  return;
}

