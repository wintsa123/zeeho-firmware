// 功能：功能未能确认；函数体调用了 FUN_ffffff80085a2a30、FUN_ffffff80084ec600。
// rea decompile_all
// name: FUN_ffffff80085c5ed8
// address: 0xffffff80085c5ed8
// body: available
// range: 0xffffff80085c5ed8-0xffffff80085c5fc3 inclusive
// range: 0xffffff80085c5fc8-0xffffff80085c5fdb inclusive
// range: 0xffffff80085c5fe0-0xffffff80085c605b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085c5ed8(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  ulong uVar2;
  ulong local_60;
  ulong local_58;
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  iVar1 = FUN_ffffff80085a2a30(param_1,param_3,&local_60,param_4);
  if (iVar1 != 0) {
    return (long)iVar1;
  }
  if (((*(uint *)(local_60 + 0x114) >> 0x14 & 1) != 0) ||
     ((*(int *)(local_60 + 0x110) != 0x80 &&
      (*(long *)(param_4 + 0x30) == *(long *)(local_60 + 0x108) &&
       *(long *)(param_4 + 0x28) == *(long *)(local_60 + 0x100))))) {
    FUN_ffffff80084ec600(local_60);
    return 0xffffffffffffffea;
  }
  local_58 = local_60;
  local_60 = FUN_ffffff80085912e0(param_1,local_60,param_4,param_3,0);
  if (local_60 < 0xfffffffffffff001) {
    if (local_60 != local_58) {
      return local_60;
    }
  }
  else {
    if (local_60 != 0xffffffffffffffff) {
      return local_60;
    }
    local_60 = 0;
  }
  iVar1 = FUN_ffffff800858dcf8(param_2,auStack_50,10,1);
  uVar2 = (ulong)iVar1;
  if (iVar1 == 0) {
    iVar1 = FUN_ffffff80085a2a30(param_1,param_3,&local_58,auStack_50);
    uVar2 = (ulong)iVar1;
    if (iVar1 == 0) {
      local_58 = FUN_ffffff80085912e0(param_1,local_58,auStack_50,param_3,1);
      if (local_58 < 0xfffffffffffff001) {
        FUN_ffffff80084ec600(local_60);
        local_60 = local_58;
      }
      else {
        uVar2 = (ulong)(int)local_58;
        if ((int)local_58 == -1) {
          FUN_ffffff80084ec600();
          return local_58;
        }
      }
    }
  }
  if (local_60 == 0) {
    local_60 = uVar2;
  }
  return local_60;
}

