// 功能：功能未能确认；可见将 1 写入 plVar4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff80082139e8
// address: 0xffffff80082139e8
// body: available
// range: 0xffffff80082139e8-0xffffff8008213b53 inclusive
// range: 0xffffff8008213b58-0xffffff8008213bbb inclusive
// range: 0xffffff8008213bc0-0xffffff8008213bdb inclusive
// range: 0xffffff8008213be0-0xffffff8008213c1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80082139e8(long param_1,long param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined4 uVar8;
  
  FUN_ffffff8008014090();
  uVar6 = *(undefined8 *)(param_1 + 0xcd0);
  if (param_2 == 0) {
    lVar5 = 0;
    iVar7 = *(int *)(param_1 + 0xca8);
    uVar8 = *(undefined4 *)(param_1 + 0xcac);
  }
  else {
    lVar1 = param_2 + (long)param_3 * 0x10;
    lVar5 = param_2 + ((long)param_3 + 2) * 0x10 + 8;
    iVar7 = *(int *)(lVar1 + 0x28);
    uVar8 = *(undefined4 *)(lVar1 + 0x2c);
  }
  plVar4 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x68);
  if (plVar4 == (long *)0x0) {
    iVar3 = -0xc;
LAB_ffffff8008213bec:
    FUN_ffffff80082239b8
              (param_1,s_error__d_reading_nnode_at__d__d_ffffff800879f258,iVar3,iVar7,uVar8);
    FUN_ffffff8008271810();
    FUN_ffffff8008151e68(plVar4);
    return iVar3;
  }
  if (iVar7 == 0) {
    if ((*(byte *)(param_1 + 0x3e0) & 1) != 0) {
      if (param_2 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = (*(int *)(param_1 + 0xc74) - *(int *)(param_2 + 0x1c)) * 2;
        uVar2 = param_3 + 4 << (ulong)(uVar2 & 0x1f) |
                1 << (ulong)(uVar2 & 0x1f) ^ *(uint *)(param_2 + 0x20);
      }
      *(uint *)(plVar4 + 4) = uVar2;
      iVar3 = FUN_ffffff80082114a8(param_1,plVar4,param_2,param_3);
      if (iVar3 != 0) goto LAB_ffffff8008213bec;
      goto LAB_ffffff8008213ab4;
    }
    iVar3 = FUN_ffffff80082114a8(param_1,plVar4,param_2,param_3);
    if (iVar3 != 0) goto LAB_ffffff8008213bec;
LAB_ffffff8008213b0c:
    if (param_2 != 0) {
      uVar2 = (*(int *)(param_1 + 0xc74) - *(int *)(param_2 + 0x1c)) * 2;
      *(uint *)(plVar4 + 4) =
           param_3 + 4 << (ulong)(uVar2 & 0x1f) |
           1 << (ulong)(uVar2 & 0x1f) ^ *(uint *)(param_2 + 0x20);
      goto LAB_ffffff8008213ab8;
    }
    *(undefined4 *)(plVar4 + 4) = 1;
  }
  else {
    iVar3 = FUN_ffffff80081ffc08(param_1,iVar7,uVar6,uVar8,*(undefined4 *)(param_1 + 0xc5c),1);
    if (((iVar3 != 0) || (iVar3 = FUN_ffffff8008213760(param_1,uVar6,plVar4), iVar3 != 0)) ||
       (iVar3 = FUN_ffffff80082114a8(param_1,plVar4,param_2,param_3), iVar3 != 0))
    goto LAB_ffffff8008213bec;
    if ((*(byte *)(param_1 + 0x3e0) & 1) == 0) goto LAB_ffffff8008213b0c;
LAB_ffffff8008213ab4:
    if (param_2 != 0) {
LAB_ffffff8008213ab8:
      *(long **)(lVar5 + 8) = plVar4;
      *(int *)((long)plVar4 + 0x1c) = *(int *)(param_2 + 0x1c) + -1;
      goto LAB_ffffff8008213ac8;
    }
  }
  *(long **)(param_1 + 0xce0) = plVar4;
  *(undefined4 *)((long)plVar4 + 0x1c) = *(undefined4 *)(param_1 + 0xc74);
LAB_ffffff8008213ac8:
  *plVar4 = param_2;
  *(int *)(plVar4 + 3) = param_3;
  return 0;
}

