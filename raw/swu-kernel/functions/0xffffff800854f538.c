// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800854f538
// address: 0xffffff800854f538
// body: available
// range: 0xffffff800854f538-0xffffff800854f5c3 inclusive
// range: 0xffffff800854f5c8-0xffffff800854f6e3 inclusive
// range: 0xffffff800854f6e8-0xffffff800854f733 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800854f538(long param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x138);
  if ((lVar9 == param_1 + 0x130) || (lVar9 == 0)) {
    plVar6 = (long *)FUN_ffffff80084cc840(0x110,*(undefined4 *)(param_1 + 0x150),1,0xffffffff);
    if (plVar6 == (long *)0x0) {
      return;
    }
  }
  else if (((*(long *)(param_1 + 0x248) != 0) || (DAT_ffffff80089c2bc4 != 0)) ||
          (plVar6 = (long *)FUN_ffffff80084cc840
                                      (0x110,*(undefined4 *)(param_1 + 0x150),1,0xffffffff),
          plVar6 == (long *)0x0)) {
    *(byte *)(lVar9 + 0x34) = *(byte *)(lVar9 + 0x34) | 1;
    *(int *)(lVar9 + 0x2c) = *(int *)(lVar9 + 0x2c) + 1;
    *(int *)(param_1 + 0x64c) = *(int *)(param_1 + 0x64c) + 1;
    if (*(long *)(param_1 + 0x248) == 0) {
      *(int *)(param_1 + 0x4ec) = *(int *)(param_1 + 0x4ec) + 1;
      return;
    }
    goto LAB_ffffff800854f59c;
  }
  *(int *)(plVar6 + 0x17) = (int)plVar6[0x17] + 0x110;
  plVar6[0x19] = plVar6[0x19] + 0x110;
  if (*(int *)(param_1 + 0xd8) < (int)plVar6[0x1a]) {
    iVar1 = (int)plVar6[0x1a] + 0xfff >> 0xc;
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + iVar1 * 0x1000;
    plVar8 = *(long **)(*(long *)(param_1 + 0x28) + 0xd0);
    Hint_Prefetch(plVar8,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *plVar8 = *plVar8 + (long)iVar1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  iVar2 = *(int *)(param_1 + 0x64c);
  *(undefined2 *)(plVar6 + 6) = 1;
  *(byte *)((long)plVar6 + 0x89) = *(byte *)((long)plVar6 + 0x89) | 3;
  iVar1 = iVar2 + 1;
  *(int *)(plVar6 + 5) = iVar2;
  *(int *)((long)plVar6 + 0x2c) = iVar1;
  *(undefined1 *)((long)plVar6 + 0x34) = 0x11;
  *(undefined1 *)((long)plVar6 + 0x35) = 0;
  *(undefined4 *)((long)plVar6 + 0x8c) = 0;
  *(int *)(param_1 + 0x64c) = iVar1;
  *(byte *)((long)plVar6 + 0x86) = *(byte *)((long)plVar6 + 0x86) | 2;
  *(undefined4 *)(plVar6[0x18] + (ulong)*(uint *)((long)plVar6 + 0xbc) + 0x20) = 0x10001;
  puVar7 = *(undefined8 **)(param_1 + 0x138);
  *plVar6 = param_1 + 0x130;
  plVar6[1] = (long)puVar7;
  *puVar7 = plVar6;
  *(long **)(param_1 + 0x138) = plVar6;
  *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
  if ((*(long *)(param_1 + 0x248) == 0) &&
     (*(long **)(param_1 + 0x248) = plVar6, *(long *)(param_1 + 0x6d0) == 0)) {
    *(long **)(param_1 + 0x6d0) = plVar6;
  }
  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + (int)plVar6[0x1a];
  if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) {
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - (int)plVar6[0x1a];
  }
LAB_ffffff800854f59c:
  uVar5 = FUN_ffffff800854ba08(param_1);
  FUN_ffffff800854d760(param_1,uVar5,1);
  return;
}

