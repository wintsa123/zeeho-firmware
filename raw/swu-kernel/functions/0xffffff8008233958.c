// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff8008233958
// address: 0xffffff8008233958
// body: available
// range: 0xffffff8008233958-0xffffff80082339bb inclusive
// range: 0xffffff80082339c0-0xffffff8008233a4b inclusive
// range: 0xffffff8008233a50-0xffffff8008233a8b inclusive
// range: 0xffffff8008233a90-0xffffff8008233ac3 inclusive
// range: 0xffffff8008233ac8-0xffffff8008233adf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff8008233958(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    return (undefined8 *)0xfffffffffffffffe;
  }
  uVar1 = param_3 & 0xffffffcf;
  param_2 = uVar1 & param_2;
  puVar2 = (undefined8 *)FUN_ffffff8008233838(param_1,param_2,uVar1);
  if (puVar2 == (undefined8 *)0x0) {
    if ((param_3 >> 0xf & 1) == 0) {
      FUN_ffffff8008038568(1,s_crypto__s_ffffff80087a3158,param_1);
      if (((param_3 & (param_2 ^ 0xffffffff)) >> 8 & 1) == 0) {
        FUN_ffffff8008038568(1,s_crypto__s_all_ffffff80087a3168,param_1);
      }
      puVar2 = (undefined8 *)FUN_ffffff8008233838(param_1,param_2,uVar1);
      if (puVar2 != (undefined8 *)0x0) goto LAB_ffffff80082339a0;
    }
    puVar3 = (undefined8 *)FUN_ffffff8008233628(param_1,param_2,uVar1);
    if ((undefined8 *)0xfffffffffffff000 < puVar3) {
      return puVar3;
    }
    *(undefined4 *)((long)puVar3 + 0x34) = 2;
    FUN_ffffff8008681dc8(&DAT_ffffff80089ed200);
    puVar2 = (undefined8 *)FUN_ffffff8008233730(param_1,param_2,uVar1);
    if (puVar2 == (undefined8 *)0x0) {
      *(undefined8 **)(PTR_DAT_ffffff80089ed228 + 8) = puVar3;
      *puVar3 = PTR_DAT_ffffff80089ed228;
      puVar3[1] = &PTR_DAT_ffffff80089ed228;
      PTR_DAT_ffffff80089ed228 = (undefined *)puVar3;
      FUN_ffffff8008071a58(&DAT_ffffff80089ed200);
      return puVar3;
    }
    FUN_ffffff8008071a58(&DAT_ffffff80089ed200);
    if (puVar2 == puVar3) {
      return puVar3;
    }
    FUN_ffffff8008151e68(puVar3);
    uVar1 = *(uint *)(puVar2 + 4);
  }
  else {
LAB_ffffff80082339a0:
    uVar1 = *(uint *)(puVar2 + 4);
  }
  if ((uVar1 >> 4 & 1) == 0) {
    return puVar2;
  }
  puVar2 = (undefined8 *)FUN_ffffff80082338a0(puVar2);
  return puVar2;
}

