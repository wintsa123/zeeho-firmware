// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80085e23dc
// address: 0xffffff80085e23dc
// body: available
// range: 0xffffff80085e23dc-0xffffff80085e2463 inclusive
// range: 0xffffff80085e2468-0xffffff80085e24e3 inclusive
// range: 0xffffff80085e24e8-0xffffff80085e25db inclusive
// range: 0xffffff80085e25e0-0xffffff80085e25f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085e23dc(long param_1,uint param_2,int *param_3)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  bool bVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x20);
  if (param_2 < 0x890d) {
    if (param_2 < 0x890b) {
      if (param_2 == 0x541b) {
        iVar8 = 0;
        FUN_ffffff8008683ea0(lVar7 + 0xbc);
        plVar6 = *(long **)(lVar7 + 0xa8);
        if ((long *)(lVar7 + 0xa8) != plVar6 && plVar6 != (long *)0x0) {
          iVar8 = *(int *)(plVar6 + 0xf);
        }
        FUN_ffffff80086842b0(lVar7 + 0xbc);
        lVar7 = sp_el0;
        bVar4 = (int *)0xfffffffffffffffb < param_3;
        piVar2 = param_3 + 1;
        uVar1 = 0;
        if (!bVar4 || piVar2 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar4) {
          piVar2 = (int *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)piVar2,~uVar1) || CARRY8((long)piVar2 + ~uVar1,(ulong)bVar4)) &&
            piVar2 != (int *)(uVar1 + !bVar4)) {
          return 0xfffffff2;
        }
        if (((ulong)param_3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_3 = (int *)0x0;
        }
        *param_3 = iVar8;
        return 0;
      }
      if (param_2 < 0x541c) {
        if (param_2 == 0x5411) {
          lVar3 = sp_el0;
          bVar4 = (int *)0xfffffffffffffffb < param_3;
          piVar2 = param_3 + 1;
          uVar1 = 0;
          if (!bVar4 || piVar2 == (int *)0x0) {
            uVar1 = *(ulong *)(lVar3 + 8);
          }
          if (bVar4) {
            piVar2 = (int *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)piVar2,~uVar1) || CARRY8((long)piVar2 + ~uVar1,(ulong)bVar4)) &&
              piVar2 != (int *)(uVar1 + !bVar4)) {
            return 0xfffffff2;
          }
          if (((ulong)param_3 & (*(ulong *)(lVar3 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_3 = (int *)0x0;
          }
          *param_3 = *(int *)(lVar7 + 0x120) + -1;
          return 0;
        }
      }
      else {
        if (param_2 == 0x8906) {
          uVar5 = FUN_ffffff80084c8b88(lVar7,param_3);
          return uVar5;
        }
        if (param_2 == 0x8907) {
          uVar5 = FUN_ffffff80084c8c48(lVar7,param_3);
          return uVar5;
        }
      }
      return 0xfffffdfd;
    }
  }
  else {
    if (param_2 < 0x8914) {
      return 0xfffffdfd;
    }
    if ((0x891c < param_2) && (2 < param_2 - 0x8953)) {
      return 0xfffffdfd;
    }
  }
  uVar5 = (*DAT_ffffff8008706530)(param_1,param_2,param_3);
  return uVar5;
}

