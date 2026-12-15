// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270830、FUN_ffffff800811e9c0。
// rea decompile_all
// name: FUN_ffffff80080e2770
// address: 0xffffff80080e2770
// body: available
// range: 0xffffff80080e2770-0xffffff80080e28eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080e2770(undefined8 param_1,long param_2,int *param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  int local_4;
  
  if ((1 < *(int *)(param_2 + 0x138) - 3U) ||
     (iVar2 = FUN_ffffff8008270830
                        (*(undefined8 *)(*(long *)(param_2 + 0x128) + 0x10),&DAT_ffffff800878d3c0),
     iVar2 != 0)) {
    *param_3 = -0x16;
    return 0;
  }
  *param_3 = 0;
  iVar2 = *(int *)(param_2 + 0x138);
  piVar1 = (int *)(param_4 + 1);
  if (iVar2 != 4) {
    piVar1 = (int *)((long)param_4 + 0xc);
  }
  lVar5 = FUN_ffffff800811e9c0(param_2 + 0x10,(long)*(int *)(param_2 + 0x110),0x24000c0);
  if (lVar5 != 0) {
    FUN_ffffff8008278a20(lVar5,0x2c,0x20);
    lVar6 = FUN_ffffff8008270d50(0x24000c0,lVar5,&local_4);
    FUN_ffffff8008151e68(lVar5);
    if (lVar6 != 0) {
      if (local_4 < 1) {
        iVar4 = -0x16;
      }
      else {
        iVar8 = 0;
        do {
          uVar7 = *(undefined8 *)(lVar6 + (long)iVar8 * 8);
          uVar3 = FUN_ffffff8008270990(uVar7);
          if (iVar2 == 4) {
            iVar4 = FUN_ffffff80080c6830(*param_4,uVar7,uVar3,*piVar1);
          }
          else {
            iVar4 = FUN_ffffff80080c68b8();
          }
          iVar8 = iVar8 + 1;
          if (iVar4 != 0) break;
          if (*piVar1 != 0) {
            *piVar1 = 0;
          }
        } while (iVar8 < local_4);
      }
      FUN_ffffff8008270d20(lVar6);
      goto LAB_ffffff80080e28bc;
    }
  }
  iVar4 = -0x16;
LAB_ffffff80080e28bc:
  *param_3 = iVar4;
  return (ulong)(iVar4 == 0) << 1;
}

