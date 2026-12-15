// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x344 处的操作。
// rea decompile_all
// name: FUN_ffffff80083f7f38
// address: 0xffffff80083f7f38
// body: available
// range: 0xffffff80083f7f38-0xffffff80083f7fcb inclusive
// range: 0xffffff80083f7fd0-0xffffff80083f8083 inclusive
// range: 0xffffff80083f8088-0xffffff80083f813f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083f7f38(long param_1,undefined1 param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  ulong uVar8;
  code *pcVar9;
  
  lVar1 = param_1 + 1000;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  if (*(int *)(param_1 + 0x34c) == 0) {
    iVar2 = 10000;
    piVar6 = (int *)&DAT_ffffff80086f5780;
    uVar8 = 0;
    while( true ) {
      if ((iVar2 == *(int *)(param_1 + 0x324)) && (*(int *)(param_1 + 0x328) == piVar6[1])) {
        if (10 < (uint)uVar8) {
          uVar8 = 10;
        }
        uVar3 = (&DAT_ffffff80086f5788)[uVar8 * 3];
        goto LAB_ffffff80083f8048;
      }
      uVar3 = (uint)uVar8 + 1;
      uVar8 = (ulong)uVar3;
      piVar6 = piVar6 + 3;
      if (uVar3 == 0xb) break;
      iVar2 = *piVar6;
    }
    uVar3 = 1;
    uVar8 = 10;
LAB_ffffff80083f8048:
    do {
      uVar5 = (uint)uVar8;
      if ((*(uint *)(param_1 + 0x33c) & uVar3) != 0) goto LAB_ffffff80083f80f0;
      uVar8 = (ulong)(uVar5 + 1);
      if (uVar5 + 1 == 0xb) {
        uVar4 = 0;
        uVar7 = 10;
        goto LAB_ffffff80083f806c;
      }
      uVar3 = (&DAT_ffffff80086f5788)[uVar8 * 3];
    } while( true );
  }
LAB_ffffff80083f7f6c:
  *(undefined4 *)(param_1 + 0x344) = 0;
  iVar2 = (**(code **)(*(long *)(param_1 + 0x2e0) + 0xd0))(param_1);
  if ((-1 < iVar2) && (*(int *)(param_1 + 0x318) != 10)) {
    if (*(int *)(param_1 + 0x34c) == 1) {
      *(undefined4 *)(param_1 + 0x318) = 5;
      *(undefined4 *)(param_1 + 0x350) = 10;
      if (*(int *)(param_1 + 0x354) != -1) {
        pcVar9 = *(code **)(*(long *)(param_1 + 0x2e0) + 0xd8);
        if (pcVar9 == (code *)0x0) {
          if ((*(char *)(param_1 + 0x310) != '\0') && ((*(uint *)(param_1 + 0x2ec) & 1) == 0)) {
            iVar2 = -0x16;
            goto LAB_ffffff80083f7fb0;
          }
          iVar2 = FUN_ffffff80083f9618(param_1);
        }
        else {
          iVar2 = (*pcVar9)(param_1);
        }
        if (0 < iVar2) {
          FUN_ffffff8008681908(lVar1);
          FUN_ffffff80083f7ee0(param_1,param_2);
          return 0;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x318) = 8;
      *(undefined4 *)(param_1 + 0x350) = 10;
    }
  }
LAB_ffffff80083f7fb0:
  FUN_ffffff8008681908(lVar1);
  return iVar2;
LAB_ffffff80083f80f0:
  if (10 < uVar5) {
    uVar5 = 10;
  }
  uVar7 = *(undefined4 *)(&DAT_ffffff80086f5780 + (ulong)uVar5 * 0xc);
  uVar4 = (&DAT_ffffff80086f5784)[(ulong)uVar5 * 3];
LAB_ffffff80083f806c:
  *(undefined4 *)(param_1 + 0x324) = uVar7;
  *(undefined4 *)(param_1 + 0x328) = uVar4;
  goto LAB_ffffff80083f7f6c;
}

