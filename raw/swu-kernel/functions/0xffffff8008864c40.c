// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008864c40
// address: 0xffffff8008864c40
// body: available
// range: 0xffffff8008864c40-0xffffff8008864cdb inclusive
// range: 0xffffff8008864ce0-0xffffff8008864e1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008864c40(undefined8 param_1,long param_2,ulong param_3,ulong param_4,int param_5)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 local_8;
  
  lVar8 = (ulong)(DAT_ffffff8008ab1444 != '\0') << 1;
  local_8 = param_1;
  if (param_5 == 1) {
    if (DAT_ffffff8008a8b602 == '\0') {
      DAT_ffffff8008a8b602 = 1;
      FUN_ffffff80080fcfec(s_Usage_of_MAX_NUMNODES_is_depreca_ffffff8008796200);
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008864cb0);
      (*pcVar3)();
    }
    param_5 = -1;
  }
  cVar4 = FUN_ffffff8008127eb0();
  if (cVar4 != '\0') {
    if (DAT_ffffff8008a8b603 == '\0') {
      DAT_ffffff8008a8b603 = 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008864cdc);
      (*pcVar3)();
    }
    uVar6 = FUN_ffffff8008150d68(local_8,0x2008000);
    return uVar6;
  }
  if (param_2 == 0) {
    param_2 = 0x80;
  }
  uVar6 = DAT_ffffff80089e5150;
  if (param_4 < DAT_ffffff80089e5150) {
    uVar6 = param_4;
  }
  while( true ) {
    uVar1 = param_3;
    if (param_3 < 0x1000) {
      uVar1 = 0x1000;
    }
    uVar7 = uVar6;
    if (uVar6 == 0) {
      uVar7 = DAT_ffffff80089e5150;
    }
    uVar2 = uVar1;
    if (uVar1 < uVar7) {
      uVar2 = uVar7;
    }
    lVar5 = FUN_ffffff8008144880(uVar1,uVar2,local_8,param_2,param_5,lVar8);
    if (lVar5 != 0) break;
    if (param_5 != -1) {
      uVar7 = uVar6;
      if (uVar6 == 0) {
        uVar7 = DAT_ffffff80089e5150;
      }
      uVar2 = uVar1;
      if (uVar1 < uVar7) {
        uVar2 = uVar7;
      }
      lVar5 = FUN_ffffff8008144880(uVar1,uVar2,local_8,param_2,0xffffffff,lVar8);
      if (lVar5 != 0) break;
    }
    if (param_3 == 0) {
      if (lVar8 == 0) {
        return 0;
      }
      lVar8 = 0;
      FUN_ffffff80080fcfec(&DAT_ffffff8008796110,&local_8);
    }
    else {
      param_3 = 0;
    }
  }
  FUN_ffffff8008145140(lVar5,local_8);
  uVar6 = lVar5 - DAT_ffffff80087f04b0 | 0xffffffc000000000;
  FUN_ffffff8008270600(uVar6,0,local_8);
  return uVar6;
}

