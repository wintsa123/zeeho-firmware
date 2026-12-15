// 功能：功能未能确认；函数体调用了 FUN_ffffff80082239b8、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff8008216468
// address: 0xffffff8008216468
// body: available
// range: 0xffffff8008216468-0xffffff800821659b inclusive
// range: 0xffffff80082165a0-0xffffff80082165e3 inclusive
// range: 0xffffff80082165e8-0xffffff800821662f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008216468(long param_1,long *param_2,uint param_3,int param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  byte bVar3;
  ulong uVar4;
  ulong *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  if (((((DAT_ffffff8008abc780 & 1) == 0) &&
       (bVar3 = *(byte *)(*(long *)(param_1 + 0xe28) + 0xf4), (bVar3 & 1) == 0)) &&
      ((DAT_ffffff8008abc780 >> 3 & 1) == 0)) && ((bVar3 >> 3 & 1) == 0)) {
    return;
  }
  iVar8 = 0;
  if (0 < (int)param_2[1]) {
    do {
      uVar7 = *(ulong *)(*param_2 + (long)iVar8 * 8);
      if ((iVar8 != param_4) && ((*(uint *)(uVar7 + 8) & 0xf) != param_3)) {
        uVar6 = 1;
LAB_ffffff80082165a4:
        FUN_ffffff80082239b8
                  (param_1,s_failed_cat__d_hpos__d_err__d_ffffff800879f7d0,param_3,iVar8,uVar6);
        FUN_ffffff8008271810();
        FUN_ffffff8008221828(param_1,param_2,param_3);
        return;
      }
      if (iVar8 != *(int *)(uVar7 + 0x10)) {
        uVar6 = 2;
        goto LAB_ffffff80082165a4;
      }
      uVar4 = FUN_ffffff8008213ce8(param_1,*(undefined4 *)(uVar7 + 0xc));
      if (0xfffffffffffff000 < uVar4) {
        uVar6 = 3;
        goto LAB_ffffff80082165a4;
      }
      if (uVar7 != uVar4) {
        FUN_ffffff80082239b8
                  (param_1,s_lprops__zx_lp__zx_lprops_>lnum___ffffff800879f7a0,uVar7,uVar4,
                   *(undefined4 *)(uVar7 + 0xc),*(undefined4 *)(uVar4 + 0xc));
        uVar6 = 4;
        goto LAB_ffffff80082165a4;
      }
      if (0 < iVar8) {
        puVar5 = (ulong *)*param_2;
        if (uVar7 == *puVar5) {
LAB_ffffff80082165a0:
          uVar6 = 5;
          goto LAB_ffffff80082165a4;
        }
        if (*(int *)(*puVar5 + 0xc) == *(int *)(uVar7 + 0xc)) {
LAB_ffffff80082165e8:
          uVar6 = 6;
          goto LAB_ffffff80082165a4;
        }
        puVar2 = puVar5 + (iVar8 - 1);
        while (puVar5 != puVar2) {
          puVar1 = puVar5 + 1;
          puVar5 = puVar5 + 1;
          if (uVar7 == *puVar1) goto LAB_ffffff80082165a0;
          if (*(int *)(*puVar1 + 0xc) == *(int *)(uVar7 + 0xc)) goto LAB_ffffff80082165e8;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)param_2[1]);
  }
  return;
}

