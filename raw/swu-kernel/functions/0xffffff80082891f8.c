// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_ffffff80082891f8
// address: 0xffffff80082891f8
// body: available
// range: 0xffffff80082891f8-0xffffff8008289283 inclusive
// range: 0xffffff8008289288-0xffffff8008289363 inclusive
// range: 0xffffff8008289368-0xffffff800828939b inclusive
// range: 0xffffff80082893a0-0xffffff80082893cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082891f8(ulong param_1,ulong param_2,uint param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 local_8 [8];
  
  local_8[0] = 0;
  if (param_1 == 0 || param_2 == 0) {
    uVar5 = 0;
    uVar7 = 0;
  }
  else {
    if (param_2 >> 0x20 == 0) {
      uVar7 = 0;
      uVar5 = (ulong)*(uint *)(&DAT_ffffff80086bea18 + (ulong)param_3 * 4);
    }
    else {
      uVar7 = 0;
      uVar5 = (ulong)*(uint *)(&DAT_ffffff80086bea18 + (ulong)param_3 * 4);
      uVar2 = param_2;
      do {
        param_2 = 0;
        if (uVar5 != 0) {
          param_2 = uVar2 / uVar5;
        }
        uVar7 = uVar7 + 1;
        uVar2 = param_2;
      } while (param_2 >> 0x20 != 0);
    }
    while (param_1 >> 0x20 != 0) {
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = param_1 / uVar5;
      }
      uVar7 = uVar7 + 1;
      param_1 = uVar2;
    }
    param_1 = param_1 * param_2;
    uVar2 = param_1;
    if (param_1 < uVar5) {
      uVar3 = 0;
    }
    else {
      while( true ) {
        param_1 = 0;
        if (uVar5 != 0) {
          param_1 = uVar2 / uVar5;
        }
        uVar7 = uVar7 + 1;
        if (param_1 < uVar5) break;
        uVar2 = param_1;
      }
      uVar3 = (int)uVar2 - (int)param_1 * (int)uVar5;
    }
    uVar5 = param_1 & 0xffffffff;
    uVar1 = (int)param_1 * 10;
    if (uVar1 < 1000) {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        uVar1 = uVar1 * 10;
      } while (uVar1 < 1000);
      iVar4 = *(int *)(&DAT_ffffff80086bea20 + (long)iVar8 * 4);
    }
    else {
      iVar4 = 500;
      iVar8 = 0;
    }
    if (param_3 == 1) {
      uVar3 = uVar3 * 1000 >> 10;
    }
    uVar3 = uVar3 + iVar4;
    if (999 < uVar3) {
      uVar3 = uVar3 - 1000;
      uVar5 = (ulong)((int)param_1 + 1);
    }
    if (iVar8 != 0) {
      FUN_ffffff800827cb48(local_8,8,s___03u_ffffff80087a5fb8,uVar3);
      local_8[iVar8 + 1] = 0;
    }
    if (8 < uVar7) {
      puVar6 = &DAT_ffffff80087a5fb0;
      goto LAB_ffffff800828930c;
    }
  }
  puVar6 = *(undefined **)((&PTR_DAT_ffffff80086bea30)[param_3] + (long)(int)uVar7 * 8);
LAB_ffffff800828930c:
  FUN_ffffff800827cb48(param_4,(long)param_5,s__u_s__s_ffffff80087a5fc0,uVar5,local_8,puVar6);
  return;
}

