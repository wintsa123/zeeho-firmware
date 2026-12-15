// 功能：功能未能确认；可见将 0 写入 plVar11 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff800814b900
// address: 0xffffff800814b900
// body: available
// range: 0xffffff800814b900-0xffffff800814b95b inclusive
// range: 0xffffff800814b960-0xffffff800814b9eb inclusive
// range: 0xffffff800814b9f0-0xffffff800814bae3 inclusive
// range: 0xffffff800814bae8-0xffffff800814bb2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800814b900(long *param_1,uint param_2,long *param_3)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  undefined **ppuVar12;
  long local_8;
  
  plVar2 = param_1 + 2;
  FUN_ffffff8008014090();
  uVar6 = FUN_ffffff8008683c10(plVar2);
  plVar11 = (long *)*param_1;
  if (param_1 != plVar11) {
    uVar4 = *(uint *)((long)plVar11 + 0x24);
    while (uVar8 = (ulong)uVar4, (ulong)param_1[5] <= uVar8) {
      plVar11 = (long *)*plVar11;
      if (param_1 == plVar11) goto LAB_ffffff800814b978;
      uVar4 = *(uint *)((long)plVar11 + 0x24);
    }
    goto LAB_ffffff800814ba68;
  }
LAB_ffffff800814b978:
  uVar4 = param_2 & 0xffff7fff;
  FUN_ffffff8008684008(plVar2,uVar6);
  if ((param_2 & 1) == 0) {
    plVar11 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,uVar4,0x28);
  }
  else {
    plVar11 = (long *)FUN_ffffff8008150d68(0x28,uVar4);
  }
  if (plVar11 == (long *)0x0) {
    return 0;
  }
  lVar7 = param_1[4];
  lVar3 = param_1[5];
  if ((lVar7 == 0) || (ppuVar12 = *(undefined ***)(lVar7 + 0x218), ppuVar12 == (undefined **)0x0)) {
    ppuVar12 = &PTR_FUN_ffffff80089c80f8;
  }
  iVar5 = FUN_ffffff800838e8f0(lVar7,lVar3,plVar11 + 3,&local_8);
  if (iVar5 == 0) {
    if ((code *)*ppuVar12 == (code *)0x0) {
      plVar11[2] = 0;
      goto LAB_ffffff800814bb10;
    }
    local_8 = (*(code *)*ppuVar12)(lVar7,lVar3,plVar11 + 3,uVar4,0);
  }
  plVar11[2] = local_8;
  if (local_8 != 0) {
    uVar10 = (ulong)*(uint *)(param_1 + 6);
    uVar8 = 0;
    do {
      uVar4 = (int)uVar8 + (int)param_1[3];
      uVar9 = (ulong)uVar4;
      if (param_1[3] + uVar9 < uVar10) {
        *(uint *)(local_8 + uVar8) = uVar4;
        if ((ulong)param_1[5] <= uVar9) goto LAB_ffffff800814ba48;
      }
      else {
        lVar7 = param_1[6];
        *(int *)(local_8 + uVar8) = (int)uVar10;
        bVar1 = (ulong)param_1[5] <= uVar10;
        uVar9 = uVar10;
        uVar10 = (ulong)(uint)((int)uVar10 + (int)lVar7);
        if (bVar1) goto LAB_ffffff800814ba48;
      }
      local_8 = plVar11[2];
      uVar8 = uVar9;
    } while( true );
  }
LAB_ffffff800814bb10:
  FUN_ffffff8008151e68(plVar11);
  return 0;
LAB_ffffff800814ba48:
  *(undefined4 *)(plVar11 + 4) = 0;
  *(undefined4 *)((long)plVar11 + 0x24) = 0;
  uVar6 = FUN_ffffff8008683c10(plVar2);
  lVar7 = *param_1;
  *(long **)(lVar7 + 8) = plVar11;
  *plVar11 = lVar7;
  plVar11[1] = (long)param_1;
  uVar8 = (ulong)*(uint *)((long)plVar11 + 0x24);
  *param_1 = (long)plVar11;
LAB_ffffff800814ba68:
  *(int *)(plVar11 + 4) = (int)plVar11[4] + 1;
  lVar7 = plVar11[2] + uVar8;
  *(undefined4 *)((long)plVar11 + 0x24) = *(undefined4 *)(plVar11[2] + uVar8);
  *param_3 = plVar11[3] + uVar8;
  FUN_ffffff8008684008(plVar2,uVar6);
  if ((param_2 >> 0xf & 1) != 0) {
    FUN_ffffff8008270600(lVar7,0,param_1[3]);
  }
  return lVar7;
}

