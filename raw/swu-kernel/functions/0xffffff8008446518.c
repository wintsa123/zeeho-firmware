// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff8008446518
// address: 0xffffff8008446518
// body: available
// range: 0xffffff8008446518-0xffffff800844662b inclusive
// range: 0xffffff8008446630-0xffffff8008446777 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008446518
          (long param_1,int param_2,ulong *param_3,int *param_4,undefined8 *param_5,int *param_6,
          int param_7)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  *param_3 = 0;
  *param_5 = 0;
  *param_4 = 0;
  *param_6 = 0;
  lVar8 = *(long *)(param_1 + (long)param_7 * 8 + 0x118);
  if (lVar8 == 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d5100,&LAB_ffffff80087d3db0,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_RequestVideoStreamBuffer_ffffff80086f9fa0,0x2ac,param_7);
    uVar7 = 0xffffffff;
  }
  else {
    param_1 = param_1 + (long)param_7 * 0x40;
    if (param_2 == 0) {
      param_2 = 4;
    }
    iVar2 = (**(code **)(lVar8 + 0x38))(lVar8,param_2 + *(int *)(param_1 + 0x130),&local_8,&local_c)
    ;
    if (iVar2 < 0) {
      uVar4 = (**(code **)(lVar8 + 0x30))(lVar8);
      uVar5 = (**(code **)(lVar8 + 0x20))(lVar8);
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d5150,&LAB_ffffff80087d3db0,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_RequestVideoStreamBuffer_ffffff80086f9fa0,0x2be,uVar4,param_7,uVar5);
      uVar7 = 0xffffffff;
    }
    else if (*(int *)(param_1 + 0x130) < local_c) {
      lVar6 = (**(code **)(lVar8 + 0x18))(lVar8);
      iVar3 = (**(code **)(lVar8 + 0x20))(lVar8);
      iVar2 = *(int *)(param_1 + 0x130);
      uVar1 = lVar6 + iVar3;
      uVar9 = local_8 + iVar2;
      if (uVar1 <= uVar9) {
        iVar2 = (**(code **)(lVar8 + 0x20))(lVar8);
        uVar9 = uVar9 - (long)iVar2;
        iVar2 = *(int *)(param_1 + 0x130);
      }
      local_c = local_c - iVar2;
      if (uVar1 < uVar9 + (long)local_c) {
        iVar2 = (**(code **)(lVar8 + 0x20))(lVar8);
        *param_3 = uVar1 - (long)iVar2;
        *param_4 = (int)uVar1 - (int)uVar9;
        uVar7 = (**(code **)(lVar8 + 0x18))(lVar8);
        *param_5 = uVar7;
        *param_6 = local_c - *param_4;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d5288,s_context_info_ffffff800878fd90 + 8,
                   s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                   s_RequestVideoStreamBuffer_ffffff80086f9fa0,0x2e1,param_7);
        uVar7 = 0;
      }
      else {
        *param_3 = uVar9;
        uVar7 = 0;
        *param_4 = local_c;
      }
    }
    else {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d51d0,&LAB_ffffff80087d3db0,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_RequestVideoStreamBuffer_ffffff80086f9fa0,0x2c9,local_c,*(int *)(param_1 + 0x130)
                 ,param_7);
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}

