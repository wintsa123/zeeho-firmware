// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081676c0
// address: 0xffffff80081676c0
// body: available
// range: 0xffffff80081676c0-0xffffff800816772b inclusive
// range: 0xffffff8008167730-0xffffff80081677f3 inclusive
// range: 0xffffff80081677f8-0xffffff8008167813 inclusive
// range: 0xffffff8008167818-0xffffff8008167877 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081676c0(ushort *param_1,uint param_2)

{
  ushort uVar1;
  bool bVar2;
  long lVar3;
  ushort uVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  
  FUN_ffffff8008014090();
  uVar1 = *param_1;
  lVar3 = sp_el0;
  if (*(int *)(*(long *)(lVar3 + 0x5c0) + 0x1c) == *(int *)(param_1 + 2)) {
    uVar4 = uVar1 >> 6;
  }
  else {
    if ((((uint)*(undefined8 *)(*(long *)(param_1 + 0x14) + 0x50) >> 0x10 & 1) != 0) &&
       ((uVar1 & 0x38) != 0)) {
      if ((param_2 >> 7 & 1) == 0) {
        piVar8 = (int *)FUN_ffffff80081c0fb0(param_1,0x8000);
        uVar7 = (ulong)piVar8 & 0xffffffff;
        if (piVar8 < (int *)0xfffffffffffff001) {
          if (piVar8 == (int *)0x0) goto LAB_ffffff80081677dc;
          uVar7 = FUN_ffffff80081c16a8(param_1,piVar8,param_2);
          Hint_Prefetch(piVar8,2,0,1);
          do {
            iVar6 = *piVar8;
            cVar5 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar2) {
              *piVar8 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          uVar7 = uVar7 & 0xffffffff;
          if (iVar6 + -1 == 0) {
            FUN_ffffff800808c418(piVar8 + 2,8);
          }
        }
      }
      else {
        uVar7 = FUN_ffffff80081c0e30();
        if (uVar7 == 0) goto LAB_ffffff80081677dc;
        if ((uVar7 & 1) != 0) {
          return 0xfffffff6;
        }
        uVar7 = FUN_ffffff80081c16a8(param_1,uVar7,param_2 & 0xffffff7f);
        uVar7 = uVar7 & 0xffffffff;
      }
      if ((int)uVar7 != -0xb) {
        if ((int)uVar7 != -0xd) {
          return uVar7;
        }
        goto LAB_ffffff800816776c;
      }
    }
LAB_ffffff80081677dc:
    iVar6 = FUN_ffffff8008048930(*(undefined4 *)(param_1 + 4));
    uVar4 = uVar1 >> 3;
    if (iVar6 == 0) {
      uVar4 = uVar1;
    }
  }
  if ((param_2 & 7 & (uVar4 ^ 0xffffffff)) == 0) {
    return 0;
  }
LAB_ffffff800816776c:
  if ((*param_1 & 0xf000) == 0x4000) {
    cVar5 = FUN_ffffff800802b488(param_1,1);
    if (cVar5 != '\0') {
      return 0;
    }
    if ((param_2 >> 1 & 1) != 0) {
      return 0xfffffff3;
    }
  }
  else {
    if ((((param_2 & 1) == 0) || ((*param_1 & 0x49) != 0)) &&
       (cVar5 = FUN_ffffff800802b488(param_1,1), cVar5 != '\0')) {
      return 0;
    }
    if ((param_2 & 7) != 4) {
      return 0xfffffff3;
    }
  }
  cVar5 = FUN_ffffff800802b488(param_1,2);
  if (cVar5 == '\0') {
    return 0xfffffff3;
  }
  return 0;
}

