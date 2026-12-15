// 功能：功能未能确认；检查 param_1 与掩码 0x10008000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80082f9838
// address: 0xffffff80082f9838
// body: available
// range: 0xffffff80082f9838-0xffffff80082f9973 inclusive
// range: 0xffffff80082f9978-0xffffff80082f9983 inclusive
// range: 0xffffff80082f9988-0xffffff80082f9993 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80082f9838
          (uint param_1,int param_2,int param_3,long param_4,long param_5,long param_6,
          undefined4 *param_7,undefined4 *param_8)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_ffffff8008014090();
  if (param_2 == 1) {
    if (param_3 == 1) {
      uVar4 = 0;
      uVar5 = 1;
    }
    else if (param_3 == 2) {
      uVar5 = 1;
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
      uVar5 = 0;
      if (param_3 == 3) {
        uVar5 = 2;
      }
    }
  }
  else {
    uVar4 = 0;
    uVar5 = 0;
  }
  uVar2 = *(uint *)(param_5 + 8) >> (ulong)uVar5;
  *(uint *)(param_6 + 8) = uVar2;
  *(uint *)(param_5 + 8) = uVar2 << (ulong)uVar5;
  uVar2 = *(uint *)(param_5 + 0xc) >> (ulong)uVar4;
  *(uint *)(param_6 + 0xc) = uVar2;
  *(uint *)(param_5 + 0xc) = uVar2 << (ulong)uVar4;
  if ((param_1 >> 0xe & 1) != 0) {
    uVar2 = *(uint *)(param_5 + 8);
    uVar1 = *(uint *)(param_4 + 8);
    *param_7 = 0;
    uVar3 = 0;
    if ((ulong)uVar1 != 0) {
      uVar3 = (undefined4)(((ulong)uVar2 << 0x13) / (ulong)uVar1);
    }
    param_7[2] = uVar3;
    uVar2 = *(uint *)(param_5 + 8) >> (ulong)uVar5;
    *(uint *)(param_6 + 8) = uVar2;
    uVar5 = *(uint *)(param_4 + 8);
    *param_8 = 0;
    uVar3 = 0;
    if ((ulong)uVar5 != 0) {
      uVar3 = (undefined4)(((ulong)uVar2 << 0x13) / (ulong)uVar5);
    }
    param_8[2] = uVar3;
  }
  if ((param_1 & 0x10008000) != 0) {
    uVar5 = *(uint *)(param_5 + 0xc);
    uVar2 = *(uint *)(param_4 + 0xc);
    param_7[1] = 0;
    uVar3 = 0;
    if ((ulong)uVar2 != 0) {
      uVar3 = (undefined4)(((ulong)uVar5 << 0x13) / (ulong)uVar2);
    }
    param_7[3] = uVar3;
    uVar4 = *(uint *)(param_5 + 0xc) >> (ulong)uVar4;
    *(uint *)(param_6 + 0xc) = uVar4;
    uVar5 = *(uint *)(param_4 + 0xc);
    param_8[1] = 0;
    uVar3 = 0;
    if ((ulong)uVar5 != 0) {
      uVar3 = (undefined4)(((ulong)uVar4 << 0x13) / (ulong)uVar5);
    }
    param_8[3] = uVar3;
  }
  return 0;
}

