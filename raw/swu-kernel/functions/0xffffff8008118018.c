// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1428 处的操作。
// rea decompile_all
// name: FUN_ffffff8008118018
// address: 0xffffff8008118018
// body: available
// range: 0xffffff8008118018-0xffffff80081181b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008118018(long param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long *plVar9;
  int iVar10;
  undefined8 local_8;
  
  iVar10 = 0;
  FUN_ffffff8008014090();
  lVar7 = sp_el0;
  plVar9 = *(long **)(lVar7 + 0x6c0);
  lVar7 = *(long *)(param_2 + 0x30);
  uVar3 = *(ulong *)(param_2 + 0x38);
  while( true ) {
    FUN_ffffff8008117968(param_1,param_2,&local_8);
    FUN_ffffff80081145d8
              (*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 0x13e0),
               *(long *)(param_2 + 0x30) - lVar7,local_8);
    if (plVar9 != (long *)0x0) {
      *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) + *plVar9;
      *plVar9 = 0;
    }
    lVar6 = *(long *)(param_2 + 0x30);
    uVar4 = *(ulong *)(param_2 + 0x38);
    uVar8 = *(uint *)(param_2 + 0xc);
    if (uVar4 != uVar3) {
      iVar10 = 1;
    }
    if ((uVar8 == 0) || (((int)uVar8 < 4 && (9 < *(int *)(param_2 + 0x20))))) break;
    if ((*(uint *)(param_2 + 8) >> 10 & 1) == 0) {
      if (uVar4 == uVar3) break;
    }
    else if (lVar6 == lVar7 && uVar4 == uVar3) break;
    uVar2 = 2L << ((ulong)uVar8 & 0x3f);
    uVar3 = DAT_ffffff80089b8490;
    if ((long)DAT_ffffff80089b8490 < 0) {
      uVar3 = 0;
    }
    if (0 < _DAT_ffffff8008ab2d88) {
      lVar7 = DAT_ffffff80089b8480;
      if (DAT_ffffff80089b8480 < 0) {
        lVar7 = 0;
      }
      uVar3 = uVar3 + lVar7;
    }
    if (uVar3 <= uVar2 || uVar2 <= uVar4) {
      uVar8 = 0;
      uVar5 = *(uint *)(param_2 + 0x24);
      lVar7 = param_1;
      do {
        while (uVar8 = uVar8 + 1, *(long *)(lVar7 + 0x50) != 0) {
          iVar1 = FUN_ffffff800812ae38(lVar7,*(undefined4 *)(param_2 + 0xc),0);
          if ((iVar1 == 4) || (iVar1 == 8)) goto LAB_ffffff80081180c0;
          uVar5 = *(uint *)(param_2 + 0x24);
          lVar7 = lVar7 + 0x680;
          if (uVar5 < uVar8) goto LAB_ffffff80081181a0;
        }
        lVar7 = lVar7 + 0x680;
      } while (uVar8 <= uVar5);
LAB_ffffff80081181a0:
      lVar6 = *(long *)(param_2 + 0x30);
      uVar4 = *(ulong *)(param_2 + 0x38);
    }
    lVar7 = lVar6;
    uVar3 = uVar4;
  }
LAB_ffffff80081180c0:
  if (iVar10 != 0) {
    *(undefined4 *)(param_1 + 0x1428) = 0;
  }
  return iVar10;
}

