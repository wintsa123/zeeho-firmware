// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083bda18
// address: 0xffffff80083bda18
// body: available
// range: 0xffffff80083bda18-0xffffff80083bdb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083bda18
               (undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined1 *local_70;
  undefined1 *puStack_68;
  undefined8 *local_60;
  undefined8 uStack_58;
  ulong local_48;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  FUN_ffffff8008014090();
  if ((param_2 != 0) && (lVar3 = FUN_ffffff80083bd8a8(&local_48), lVar3 != 0)) {
    if (param_3 == 0) {
      if (local_48 == 0) goto LAB_ffffff80083bdb08;
      uVar4 = 0;
    }
    else {
      iVar2 = FUN_ffffff800827cb98(lVar3,local_48,s___s__ffffff80087a3a30,param_3);
      uVar4 = (ulong)iVar2;
      if (local_48 <= uVar4) {
LAB_ffffff80083bdb08:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80083bdb0c);
        (*pcVar1)();
      }
    }
    local_60 = &local_20;
    uStack_58 = 0xffffffe0;
    local_70 = (undefined1 *)register0x00000008;
    puStack_68 = (undefined1 *)register0x00000008;
    FUN_ffffff800827cab8(lVar3 + uVar4,local_48 - uVar4,param_4,&local_70);
    FUN_ffffff8008371470(param_1,param_2 + 400,s__02i__02i___s____s_ffffff80087de168 + 0x10,lVar3);
    FUN_ffffff80083bd988(lVar3);
  }
  return;
}

