// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x14c 处的操作。
// rea decompile_all
// name: FUN_ffffff80084473e8
// address: 0xffffff80084473e8
// body: available
// range: 0xffffff80084473e8-0xffffff80084474d3 inclusive
// range: 0xffffff80084474d8-0xffffff800844753b inclusive
// range: 0xffffff8008447540-0xffffff800844755b inclusive
// range: 0xffffff8008447560-0xffffff8008447573 inclusive
// range: 0xffffff8008447578-0xffffff8008447633 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084473e8(long param_1,undefined8 *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = (long)param_3;
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + lVar5 * 8 + 0x118);
  if (lVar6 == 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d5780,&LAB_ffffff80087d3db0,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_SubmitVideoStreamData_ffffff80086fa028,0x319,param_3);
    uVar3 = 0xffffffff;
  }
  else {
    lVar2 = param_1 + lVar5 * 0x40;
    lVar1 = lVar2 + 0x128;
    if (*(int *)(param_2 + 4) == 0) {
      lVar2 = param_1 + lVar5 * 0x40;
      if (*(long *)(lVar2 + 0x128) == 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d57d0,s_debug_ffffff8008788198,
                   s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                   s_SubmitVideoStreamData_ffffff80086fa028,0x336);
        *(undefined8 *)(lVar2 + 0x128) = *param_2;
      }
      lVar2 = param_1 + lVar5 * 0x40;
      *(int *)(lVar2 + 0x130) = *(int *)(lVar2 + 0x130) + *(int *)(param_2 + 1);
      if ((*(long *)(lVar2 + 0x138) == -1) && (param_2[2] != -1)) {
        *(undefined8 *)(lVar2 + 0x138) = param_2[2];
      }
    }
    else {
      if (*(int *)(lVar2 + 0x130) != 0) {
        if ((*(int *)(param_1 + 0x54) == 0) && (*(int *)(lVar6 + 0x7c) == 0)) {
          FUN_ffffff8008447320(param_1,lVar6,lVar1);
        }
        (**(code **)(lVar6 + 0x40))(lVar6,lVar1);
      }
      lVar2 = param_1 + lVar5 * 0x40;
      *(undefined8 *)(lVar2 + 0x128) = *param_2;
      *(undefined4 *)(lVar2 + 0x130) = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(lVar2 + 0x138) = param_2[2];
      *(undefined8 *)(lVar2 + 0x140) = param_2[3];
      uVar3 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(lVar2 + 0x14c) = 0;
      *(undefined4 *)(lVar2 + 0x148) = uVar3;
      *(undefined4 *)(lVar2 + 0x15c) = *(undefined4 *)((long)param_2 + 0x34);
      *(undefined8 *)(lVar2 + 0x160) = param_2[7];
    }
    uVar3 = 0;
    if (*(int *)((long)param_2 + 0x24) != 0) {
      lVar2 = param_1 + lVar5 * 0x40;
      lVar4 = *(long *)(lVar2 + 0x128);
      if ((lVar4 == 0) || (*(int *)(lVar2 + 0x130) == 0)) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d5808,&LAB_ffffff80087d3db0,
                   s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                   s_SubmitVideoStreamData_ffffff80086fa028,0x349,lVar4,
                   *(undefined4 *)(param_1 + lVar5 * 0x40 + 0x130));
      }
      else if ((*(int *)(param_1 + 0x54) == 0) && (*(int *)(lVar6 + 0x7c) == 0)) {
        FUN_ffffff8008447320(param_1,lVar6,lVar1);
      }
      (**(code **)(lVar6 + 0x40))(lVar6,lVar1);
      param_1 = param_1 + lVar5 * 0x40;
      uVar3 = 0;
      *(undefined8 *)(param_1 + 0x128) = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
      *(undefined8 *)(param_1 + 0x138) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x140) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x14c) = 0;
      *(undefined4 *)(param_1 + 0x15c) = 0;
      *(undefined8 *)(param_1 + 0x160) = 0;
    }
  }
  return uVar3;
}

