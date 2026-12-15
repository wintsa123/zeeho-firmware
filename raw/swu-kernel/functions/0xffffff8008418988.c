// 功能：功能未能确认；可见发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008418988
// address: 0xffffff8008418988
// body: available
// range: 0xffffff8008418988-0xffffff8008418ab3 inclusive
// range: 0xffffff8008418ab8-0xffffff8008418b23 inclusive
// range: 0xffffff8008418b28-0xffffff8008418b8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008418988(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  bVar4 = *(byte *)(param_1 + 0x7c);
  bVar2 = bVar4 & 0x7f;
  uVar5 = FUN_ffffff800841dc00(_DAT_ffffff8008ad20e0);
  FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,bVar2);
  uVar7 = FUN_ffffff800841d578(_DAT_ffffff8008ad20e0,bVar2);
  uVar3 = *(uint *)(param_2 + 0x68);
  uVar8 = *(int *)(param_2 + 0x18) - uVar3;
  if (*(ushort *)(param_1 + 0x5e) < uVar8) {
    uVar8 = (uint)*(ushort *)(param_1 + 0x5e);
  }
  lVar1 = *(long *)(param_2 + 0x10) + (ulong)uVar3;
  Hint_Prefetch(lVar1,0,0,0);
  *(uint *)(param_2 + 0x68) = uVar3 + uVar8;
  FUN_ffffff800826ffd8(0x53e3);
  FUN_ffffff800841e758(_DAT_ffffff8008ad20e0,uVar7,uVar8,lVar1);
  if (*(ushort *)(param_1 + 0x5e) == uVar8) {
    if ((*(int *)(param_2 + 0x18) == *(int *)(param_2 + 0x68)) &&
       ((*(byte *)(param_2 + 0x3a) >> 1 & 1) == 0)) {
      uVar7 = 2;
      iVar9 = 2;
    }
    else {
      uVar7 = 0;
      iVar9 = 0;
    }
  }
  else {
    uVar7 = 1;
    iVar9 = 1;
  }
  if (_DAT_ffffff8008ad2118 != 0) {
    FUN_ffffff80080fcfec
              (s_pw___ep_d__0x_p___d___d__ffffff80087cdc80,*(undefined1 *)(param_1 + 0x78),
               param_2 + 0x10,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x68));
  }
  if ((bVar4 & 0x7f) == 0) {
    iVar6 = FUN_ffffff800841f9c0(_DAT_ffffff8008ad20e0,1,uVar7);
    if (iVar6 != 0) {
      FUN_ffffff80080fcfec(s_ERR__USBC_Dev_WriteDataStatus__f_ffffff80087cdca0);
      *(undefined4 *)(param_2 + 100) = 0xffffffb5;
    }
    FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,uVar5);
    if (iVar9 == 0) {
      return 0;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x9c8) = 0;
  }
  else {
    iVar6 = FUN_ffffff800841f9c0(_DAT_ffffff8008ad20e0,2,uVar7);
    if (iVar6 != 0) {
      FUN_ffffff80080fcfec(s_ERR__USBC_Dev_WriteDataStatus__f_ffffff80087cdca0);
      *(undefined4 *)(param_2 + 100) = 0xffffffb5;
    }
    FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,uVar5);
    if (iVar9 == 0) {
      return 0;
    }
  }
  FUN_ffffff80084184d0(param_1,param_2,0);
  return 1;
}

