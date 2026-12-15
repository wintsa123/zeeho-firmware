// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800841168c
// address: 0xffffff800841168c
// body: available
// range: 0xffffff800841168c-0xffffff800841168f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800841168c(uint param_1,long param_2,uint param_3,code *param_4,undefined8 param_5)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  ulong uStack_8;
  
  FUN_ffffff8008014090();
  if ((ulong)param_1 == 0) {
    uVar4 = 0;
  }
  else {
    if (((10 < param_3) && (*(uint *)(param_2 + 1) <= param_3)) && (*(short *)(param_2 + 5) == 1)) {
      sVar2 = *(short *)(param_2 + 7);
      uStack_8 = 0;
      uVar6 = param_3;
      if (sVar2 == 4) goto LAB_ffffff80084117f0;
LAB_ffffff8008411738:
      if (sVar2 == 5) {
        uVar1 = *(ushort *)(param_2 + 9);
        uVar5 = 2;
        iVar7 = uVar6 - 0xb;
        lVar8 = param_2 + 0xb;
        if (uVar1 == 0) goto LAB_ffffff800841181c;
        do {
          sVar2 = uVar1 - 1;
          lVar9 = lVar8;
          iVar10 = iVar7;
          do {
            uVar4 = (*param_4)(uVar5,param_2,lVar9,iVar10,param_5);
            iVar3 = (int)uVar4;
            iVar10 = iVar10 - iVar3;
            sVar2 = sVar2 + -1;
            lVar9 = lVar9 + iVar3;
            if (iVar3 < 0) {
              return uVar4;
            }
          } while (sVar2 != -1);
          uVar6 = iVar7 - iVar10;
          if ((int)uVar6 < 0) {
            return (ulong)uVar6;
          }
          param_2 = (long)(int)uVar6;
          while( true ) {
            uVar6 = iVar7 - uVar6;
            param_2 = lVar8 + param_2;
            uStack_8 = uStack_8 + 1;
            if (param_1 == uStack_8) {
              return (ulong)(param_3 - uVar6);
            }
            if (((uVar6 < 0xb) || (uVar6 < *(uint *)(param_2 + 1))) ||
               (*(short *)(param_2 + 5) != 1)) goto LAB_ffffff8008411700;
            sVar2 = *(short *)(param_2 + 7);
            if (sVar2 != 4) goto LAB_ffffff8008411738;
LAB_ffffff80084117f0:
            uVar1 = *(ushort *)(param_2 + 9);
            if ((0xff < uVar1) || (*(char *)(param_2 + 10) != '\0')) goto LAB_ffffff8008411700;
            uVar5 = 1;
            iVar7 = uVar6 - 0xb;
            lVar8 = param_2 + 0xb;
            if (uVar1 != 0) break;
LAB_ffffff800841181c:
            param_2 = 0;
            uVar6 = 0;
          }
        } while( true );
      }
    }
LAB_ffffff8008411700:
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

