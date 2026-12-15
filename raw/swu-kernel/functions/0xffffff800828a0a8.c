// 功能：功能未能确认；检查条件 param_7 != 0。
// rea decompile_all
// name: FUN_ffffff800828a0a8
// address: 0xffffff800828a0a8
// body: available
// range: 0xffffff800828a0a8-0xffffff800828a1e3 inclusive
// range: 0xffffff800828a1e8-0xffffff800828a207 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800828a0a8
               (undefined8 param_1,undefined8 param_2,int param_3,int param_4,undefined4 param_5,
               long param_6,ulong param_7,undefined1 param_8)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined1 auStack_88 [136];
  
  if ((param_4 - 0x10U & 0xffffffef) != 0) {
    param_4 = 0x10;
  }
  if (param_7 != 0) {
    uVar5 = param_7 & 0xffffffff;
    uVar2 = 0;
    iVar3 = 0;
    do {
      while( true ) {
        iVar4 = (int)uVar5;
        iVar1 = param_4;
        if (iVar4 < param_4) {
          iVar1 = iVar4;
        }
        uVar5 = (ulong)(uint)(iVar4 - param_4);
        FUN_ffffff8008289ba8(param_6 + uVar2,(long)iVar1,param_4,param_5,auStack_88,0x83,param_8);
        if (param_3 == 1) break;
        if (param_3 == 2) {
          FUN_ffffff80080d9b98
                    (0xffffff800828a120,PTR_s_s_ffffff8008826099_0xf_ffffff8008a99f98,param_1,
                     param_2,iVar3,auStack_88);
          goto LAB_ffffff800828a148;
        }
        iVar3 = iVar3 + param_4;
        FUN_ffffff80080d9b98
                  (0xffffff800828a198,PTR_s_err_bytes_ffffff8008826099_7_ffffff8008a99fa0,param_1,
                   param_2,auStack_88);
        uVar2 = (ulong)iVar3;
        if (param_7 <= uVar2) {
          return;
        }
      }
      FUN_ffffff80080d9b98
                (0xffffff800828a1e8,PTR_s_ned_request_ffffff80088260aa_0xe_ffffff8008a99f90,param_1,
                 param_2,param_6 + uVar2,auStack_88);
LAB_ffffff800828a148:
      iVar3 = iVar3 + param_4;
      uVar2 = (ulong)iVar3;
    } while (uVar2 < param_7);
  }
  return;
}

