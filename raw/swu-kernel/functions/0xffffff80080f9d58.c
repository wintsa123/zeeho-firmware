// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80080f9d58
// address: 0xffffff80080f9d58
// body: available
// range: 0xffffff80080f9d58-0xffffff80080f9e53 inclusive
// range: 0xffffff80080f9e58-0xffffff80080f9ffb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80080f9d58
          (long param_1,long param_2,undefined8 param_3,uint param_4,long param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  param_6 = param_6 & 1;
  FUN_ffffff8008014090();
  if (*(long *)(*(long *)(param_2 + 0x78) + 0xe0) == 0) {
    uVar5 = 0xfffffdf4;
  }
  else {
    uVar9 = *(uint *)(*(long *)(param_2 + 0x78) + 0x34);
    if ((uVar9 >> 2 & 1) == 0) {
      uVar3 = -(ulong)(param_4 >> 0x1f) & 0xfffffff800000000 | (ulong)param_4 << 3;
      uVar9 = 0;
    }
    else {
      uVar2 = uVar9 >> 3 & 1;
      if (param_4 == 0) {
        uVar3 = 0;
        uVar9 = ((uVar2 & param_6) == 0) - 2;
      }
      else {
        uVar9 = -(int)LZCOUNT(param_4) + 0x1f;
        if ((uVar2 & param_6) != 0) {
          if (uVar9 == 0) {
            return 0xffffffea;
          }
          uVar9 = -(int)LZCOUNT(param_4) + 0x1e;
        }
        uVar3 = -(ulong)(param_4 >> 0x1f) & 0xfffffff800000000 | (ulong)param_4 << 3;
      }
    }
    lVar4 = FUN_ffffff8008150d68(uVar3,0x24080c0);
    *(long *)(param_1 + 0xd8) = lVar4;
    if (lVar4 != 0) {
      iVar7 = 0;
      uVar5 = *(undefined8 *)(*(long *)(param_2 + 0x78) + 0xe8);
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(undefined8 *)(param_1 + 200) = uVar5;
      while (iVar7 < (int)param_4) {
        while( true ) {
          uVar2 = 0xffffffff;
          if (param_4 - iVar7 != 0) {
            uVar2 = 0x1f - (int)LZCOUNT(param_4 - iVar7);
          }
          uVar8 = uVar9;
          if (0xb < (int)uVar9) {
            uVar8 = 0xb;
          }
          if ((int)uVar2 < (int)uVar8) {
            uVar8 = uVar2;
          }
          while (uVar3 = FUN_ffffff8008108e18(0x24092c0,uVar8,&DAT_ffffff8008a86a00,0), uVar3 == 0)
          {
            uVar8 = uVar8 - 1;
            if (uVar8 == 0xffffffff) goto LAB_ffffff80080f9fa0;
          }
          if (uVar8 == 0) {
            uVar8 = (uint)*(undefined8 *)(uVar3 + 0x30);
          }
          else {
            FUN_ffffff8008104d48(uVar3,uVar8);
            FUN_ffffff800826f480(0xd,uVar3);
            *(long *)(uVar3 + 0x30) = (long)(int)uVar8;
          }
          iVar7 = *(int *)(param_1 + 0xb0);
          iVar1 = (1 << (ulong)(uVar8 & 0x1f)) + iVar7;
          if (iVar1 <= iVar7) break;
          do {
            uVar6 = uVar3 & 0x40ffffffff;
            uVar3 = uVar3 + 0x40;
            *(ulong *)(*(long *)(param_1 + 0xd8) + (long)iVar7 * 8) =
                 uVar6 << 6 | 0xffffffc000000000;
            iVar7 = *(int *)(param_1 + 0xb0) + 1;
            *(int *)(param_1 + 0xb0) = iVar7;
          } while (iVar7 < iVar1);
          if ((int)param_4 <= iVar7) goto LAB_ffffff80080f9ef8;
        }
      }
LAB_ffffff80080f9ef8:
      uVar2 = param_6 ^ 1;
      if (((*(uint *)(*(long *)(param_2 + 0x78) + 0x34) >> 2 & 1 & uVar2) == 0) ||
         (*(long *)(((**(ulong **)(param_1 + 0xd8) >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000) +
                   0x30) == (long)(int)uVar9)) {
        lVar4 = (**(code **)(*(long *)(param_2 + 0x78) + 0xe0))
                          (*(undefined4 *)(param_2 + 0x26c),*(ulong **)(param_1 + 0xd8),param_4,
                           uVar2);
        *(long *)(param_1 + 0xe0) = lVar4;
        if (lVar4 != 0) {
          *(uint *)(param_1 + 0xb4) = uVar2;
          *(undefined4 *)(param_1 + 0xd0) = 1;
          if ((param_5 == 0 & param_6) == 0) {
            *(long *)(param_1 + 0x58) = param_5;
          }
          else {
            *(long *)(param_1 + 0x58) = (long)(int)(param_4 << 0xb);
          }
          *(undefined8 *)(param_1 + 0xa8) = param_3;
          return 0;
        }
      }
LAB_ffffff80080f9fa0:
      FUN_ffffff80080f92a8(param_1);
    }
    uVar5 = 0xfffffff4;
  }
  return uVar5;
}

