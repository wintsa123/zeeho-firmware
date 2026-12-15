// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080e2978
// address: 0xffffff80080e2978
// body: available
// range: 0xffffff80080e2978-0xffffff80080e29f3 inclusive
// range: 0xffffff80080e29f8-0xffffff80080e2a4f inclusive
// range: 0xffffff80080e2a58-0xffffff80080e2a93 inclusive
// range: 0xffffff80080e2a98-0xffffff80080e2afb inclusive
// range: 0xffffff80080e2b04-0xffffff80080e2b0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80080e2978(undefined8 param_1,undefined8 *param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  
  if (*(short *)(param_2 + 0x28) == -1) {
    if ((code *)*param_2 == (code *)0x0) {
      if (DAT_ffffff8008a8b5a5 == '\0') {
        DAT_ffffff8008a8b5a5 = 1;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080e2afc);
        (*pcVar8)();
      }
      uVar7 = 1;
    }
    else {
      uVar3 = (*(code *)*param_2)(param_2,param_4[2]);
      *(undefined4 *)(param_4 + 1) = uVar3;
      uVar7 = 1;
    }
  }
  else {
    lVar6 = param_2[0x24];
    uVar7 = 2;
    if (lVar6 != 0) {
      iVar1 = *(int *)(param_2 + 0x27);
      lVar11 = *param_4;
      lVar9 = param_4[2];
      if (param_2[1] == 0) {
        uVar5 = 1;
      }
      else {
        iVar2 = 0;
        iVar10 = 0;
        uVar4 = 0;
        while( true ) {
          lVar6 = (ulong)*(ushort *)(lVar6 + uVar4 * 2) * 0x148;
          pcVar8 = *(code **)(lVar11 + lVar6);
          if (pcVar8 == (code *)0x0) {
            if (DAT_ffffff8008a8b5a4 == '\0') {
              DAT_ffffff8008a8b5a4 = 1;
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080e2a50);
              (*pcVar8)();
            }
          }
          else {
            iVar2 = (*pcVar8)(lVar11 + lVar6,lVar9);
          }
          iVar10 = iVar10 + 1;
          uVar4 = (ulong)iVar10;
          if (((iVar2 != 0) == (iVar1 == 0)) || ((ulong)param_2[1] <= uVar4)) break;
          lVar6 = param_2[0x24];
        }
        uVar5 = (uint)(iVar2 == 0);
      }
      *(uint *)(param_4 + 1) = uVar5 ^ *(int *)((long)param_2 + 0x134) == 0;
      return 1;
    }
  }
  return uVar7;
}

