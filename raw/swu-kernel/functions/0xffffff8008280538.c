// 功能：功能未能确认；函数体调用了 FUN_ffffff8008280038、FUN_ffffff8008280410。
// rea decompile_all
// name: FUN_ffffff8008280538
// address: 0xffffff8008280538
// body: available
// range: 0xffffff8008280538-0xffffff8008280643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008280538
                (undefined8 param_1,undefined4 param_2,long param_3,ulong param_4,undefined8 param_5
                ,char param_6)

{
  long lVar1;
  undefined8 uVar2;
  char cVar3;
  ulong uVar4;
  undefined4 uVar5;
  ulong uVar6;
  uint uVar7;
  undefined1 auStack_48 [8];
  undefined8 local_40;
  ulong local_38;
  
  uVar5 = 3;
  if (param_6 != '\0') {
    uVar5 = 5;
  }
  uVar6 = 0;
  FUN_ffffff8008280038(auStack_48,param_1,param_2,uVar5);
  cVar3 = FUN_ffffff8008280410(auStack_48,param_5);
  if (cVar3 != '\0') {
    uVar2 = daif;
    uVar6 = daif;
    daif = uVar6 | 0x80;
    uVar7 = 0;
    uVar6 = 0;
    cVar3 = FUN_ffffff8008280480(auStack_48);
    uVar4 = param_4;
    lVar1 = param_3;
    while ((cVar3 != '\0' && (uVar6 < param_4))) {
      uVar6 = local_38;
      if (uVar4 < local_38) {
        uVar6 = uVar4;
      }
      if (param_6 == '\0') {
        FUN_ffffff8008270300(local_40,lVar1,uVar6 & 0xffffffff);
      }
      else {
        FUN_ffffff8008270300(lVar1,local_40,uVar6 & 0xffffffff);
      }
      uVar7 = uVar7 + (int)uVar6;
      uVar6 = (ulong)uVar7;
      cVar3 = FUN_ffffff8008280480(auStack_48);
      lVar1 = param_3 + uVar6;
      uVar4 = param_4 - uVar6;
    }
    FUN_ffffff8008280130(auStack_48);
    daif = uVar2;
  }
  return uVar6;
}

