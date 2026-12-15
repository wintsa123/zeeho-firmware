// 功能：功能未能确认；函数体调用了 FUN_ffffff80083bd8a8、FUN_ffffff80083bd5a0。
// rea decompile_all
// name: FUN_ffffff80083bdb10
// address: 0xffffff80083bdb10
// body: available
// range: 0xffffff80083bdb10-0xffffff80083bdbbb inclusive
// range: 0xffffff80083bdbc0-0xffffff80083bdbff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083bdb10
               (undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined1 *local_80;
  undefined1 *puStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  ulong local_58;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  FUN_ffffff8008014090();
  if (((param_2 != (long *)0x0) && (param_2[0x17] != 0)) &&
     (lVar2 = FUN_ffffff80083bd8a8(&local_58), lVar2 != 0)) {
    lVar4 = *(long *)(param_2[0x1d] + 0xc0);
    lVar1 = lVar4 + 0xc;
    if (lVar4 == 0) {
      lVar1 = 0;
    }
    uVar3 = FUN_ffffff80083bd5a0(lVar2,local_58,lVar1,*(undefined4 *)(param_2[0x1d] + 0xe8));
    if (uVar3 < local_58) {
      local_70 = auStack_30;
      uStack_68 = 0xffffffd8;
      local_80 = (undefined1 *)register0x00000008;
      puStack_78 = (undefined1 *)register0x00000008;
      FUN_ffffff800827cab8(lVar2 + uVar3,local_58 - uVar3,param_3,&local_80);
    }
    FUN_ffffff8008371470(param_1,*param_2 + 400,s__02i__02i___s____s_ffffff80087de168 + 0x10,lVar2);
    FUN_ffffff80083bd988(lVar2);
  }
  return;
}

