// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270110。
// rea decompile_all
// name: FUN_ffffff8008600348
// address: 0xffffff8008600348
// body: available
// range: 0xffffff8008600348-0xffffff800860049b inclusive
// range: 0xffffff80086004a0-0xffffff80086004cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008600348(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  FUN_ffffff8008014090();
  uVar2 = (uint)*(ulong *)(param_1 + 0x40) & 1;
  if ((*(ulong *)(param_1 + 0x40) & 1) != 0) {
    uVar2 = (uint)(*(ulong *)(param_1 + 0xf08) >> 2) & 1 ^ 1;
  }
  uVar1 = uVar2 | 2;
  if ((*(ulong *)(param_1 + 0xf08) & 0x4000000) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 4;
  if ((*(ulong *)(param_1 + 0xf08) & 0x80000000) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 8;
  if ((*(ulong *)(param_1 + 0xf08) & 0x8000000) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x10;
  if ((*(ulong *)(param_1 + 0xf08) & 0x20) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 0x80;
  if ((*(ulong *)(param_1 + 0xf08) & 0x100000000) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x200;
  if ((*(ulong *)(param_1 + 0xf08) & 0x800000) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 0x20;
  if ((*(ulong *)(param_1 + 0xf08) & 0x20000000) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x40;
  if ((*(ulong *)(param_1 + 0xf08) & 0x8000) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 0x100;
  if ((*(ulong *)(param_1 + 0xf08) & 0x400000) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x400;
  if ((*(ulong *)(param_1 + 0xf08) & 0x1000000) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 0x800;
  if ((*(ulong *)(param_1 + 0xf08) & 0x10000) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x1000;
  if ((*(ulong *)(param_1 + 0xf08) & 0x80) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 0x2000;
  if ((*(ulong *)(param_1 + 0xf08) & 0x40000) == 0) {
    uVar1 = uVar2;
  }
  if (((*(ulong *)(param_1 + 0xf08) >> 0x25 & 1) == 0) &&
     ((*(ulong *)(param_1 + 0xf08) >> 0x20 & 1) != 0)) {
    local_10 = 0;
    local_f = 0;
    local_e = 0;
    local_d = 0;
    local_c = 0;
    local_b = 0;
    iVar3 = FUN_ffffff8008270110(param_1 + 0x4c,&local_10,6);
    if (iVar3 != 0) {
      return uVar1;
    }
  }
  local_8 = 0;
  local_7 = 0;
  local_6 = 0;
  local_5 = 0;
  local_4 = 0;
  local_3 = 0;
  iVar3 = FUN_ffffff8008270110(param_1 + 100,&local_8,6);
  uVar2 = uVar1 | 0x8000;
  if (iVar3 == 0) {
    uVar2 = uVar1;
  }
  return uVar2;
}

