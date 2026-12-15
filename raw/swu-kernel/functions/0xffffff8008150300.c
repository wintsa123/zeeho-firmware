// 功能：功能未能确认；检查 param_2[4] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008150300
// address: 0xffffff8008150300
// body: available
// range: 0xffffff8008150300-0xffffff8008150383 inclusive
// range: 0xffffff8008150388-0xffffff8008150433 inclusive
// range: 0xffffff8008150438-0xffffff8008150453 inclusive
// range: 0xffffff8008150458-0xffffff8008150497 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008150300(long param_1,ulong *param_2,ulong param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  uVar2 = (uint)*(undefined8 *)(param_1 + 8);
  if ((uVar2 >> 8 & 1) == 0) {
joined_r0xffffff8008150488:
    if ((uVar2 >> 0x10 & 1) != 0) {
      FUN_ffffff800814c5e0(param_1,param_3,0,param_4);
      uVar2 = (uint)*(undefined8 *)(param_1 + 8);
    }
    if ((uVar2 >> 0x15 & 1) != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff8008797008,*(undefined8 *)(param_1 + 0x60),s_alloc_ffffff8008797000,
                 param_3,(short)param_2[3],param_2[2]);
      FUN_ffffff8008271810();
    }
    FUN_ffffff800814e080(param_1,param_3,0xffffffcc);
    uVar4 = 1;
  }
  else {
    iVar3 = FUN_ffffff800814ecb0(param_1,param_2);
    if (iVar3 != 0) {
      if (param_3 == 0) {
LAB_ffffff800815046c:
        iVar3 = FUN_ffffff800814dde0(param_1,param_2,param_3,0xffffffbb);
        if (iVar3 != 0) {
          uVar2 = (uint)*(undefined8 *)(param_1 + 8);
          goto joined_r0xffffff8008150488;
        }
      }
      else {
        uVar6 = ((ulong)param_2 & 0xffffffff) << 6 | 0xffffffc000000000;
        uVar4 = param_3;
        if (((uint)*(undefined8 *)(param_1 + 8) >> 10 & 1) != 0) {
          uVar4 = param_3 - (long)*(int *)(param_1 + 0x78);
        }
        if ((uVar6 <= uVar4) &&
           (uVar4 < uVar6 + (long)(int)((*(ushort *)((long)param_2 + 0x1a) & 0x7fff) *
                                       *(int *)(param_1 + 0x18)))) {
          lVar7 = (long)*(int *)(param_1 + 0x18);
          lVar1 = 0;
          if (lVar7 != 0) {
            lVar1 = (long)(uVar4 - uVar6) / lVar7;
          }
          if (uVar4 - uVar6 == lVar1 * lVar7) goto LAB_ffffff800815046c;
        }
        FUN_ffffff80081502a0
                  (param_1,param_2,param_3,s_Freelist_Pointer_check_fails_ffffff8008797050);
      }
    }
    if ((param_2[4] & 1) == 0) {
      puVar5 = param_2;
    }
    else {
      puVar5 = (ulong *)(param_2[4] - 1);
    }
    uVar4 = *puVar5 >> 9 & 1;
    if ((int)uVar4 != 0) {
      FUN_ffffff800814c420(param_1,s_Marking_all_objects_used_ffffff8008797030);
      param_2[2] = 0;
      uVar4 = 0;
      *(ushort *)(param_2 + 3) = *(ushort *)((long)param_2 + 0x1a) & 0x7fff;
    }
  }
  return uVar4;
}

