// 功能：功能未能确认；函数体调用了 FUN_ffffff80082788a8、FUN_ffffff800814c520。
// rea decompile_all
// name: FUN_ffffff800814eb4c
// address: 0xffffff800814eb4c
// body: available
// range: 0xffffff800814eb4c-0xffffff800814eb4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800814eb4c(long param_1,undefined8 *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar7;
  ulong uVar6;
  long lVar8;
  long lVar9;
  
  iVar5 = 0x1000;
  FUN_ffffff8008014090();
  if (((uint)*param_2 >> 0x10 & 1) != 0) {
    iVar5 = (int)(0x1000L << ((ulong)*(uint *)((long)param_2 + 0x6c) & 0x3f));
  }
  iVar2 = *(int *)(param_1 + 0x18);
  iVar5 = iVar5 - *(int *)(param_1 + 0x58);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar5 / iVar2;
  }
  iVar2 = iVar5 - iVar3 * iVar2;
  if (iVar2 != 0) {
    lVar9 = -(long)iVar2;
    uVar6 = (((ulong)param_2 & 0xffffffff) << 6 | 0xffffffc000000000) + (long)iVar5;
    lVar8 = uVar6 + lVar9;
    uVar4 = FUN_ffffff80082788a8(lVar8,0x5a);
    if (uVar4 != 0) {
      if ((uVar4 < uVar6) && (uVar7 = uVar6, *(char *)(uVar6 - 1) == 'Z')) {
        do {
          uVar6 = uVar7 - 1;
          if (uVar4 == uVar6) {
            lVar8 = uVar4 + lVar9;
            uVar6 = uVar4;
            goto LAB_ffffff800814ec18;
          }
          pcVar1 = (char *)(uVar7 - 2);
          uVar7 = uVar6;
        } while (*pcVar1 == 'Z');
        lVar8 = uVar6 + lVar9;
      }
LAB_ffffff800814ec18:
      FUN_ffffff800814c520
                (param_1,param_2,s_Padding_overwritten__0x_p_0x_p_ffffff8008796f98,uVar4,uVar6 - 1);
      FUN_ffffff800828a0a8(&DAT_ffffff8008796c78,s_Padding_ffffff8008796c98,1,0x10,1,lVar8,iVar2,1);
      FUN_ffffff800814c420(param_1,s_Restoring_0x_p_0x_p_0x_x_ffffff8008796de0,lVar8,uVar6 - 1,0x5a)
      ;
      FUN_ffffff8008270600(lVar8,0x5a,uVar6 - lVar8);
      return 0;
    }
  }
  return 1;
}

