// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800850a268
// address: 0xffffff800850a268
// body: available
// range: 0xffffff800850a268-0xffffff800850a393 inclusive
// range: 0xffffff800850a398-0xffffff800850a44b inclusive
// range: 0xffffff800850a450-0xffffff800850a47b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800850a268(long param_1,int param_2,int param_3,int param_4,undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;
  int local_20;
  undefined8 local_18;
  
  FUN_ffffff8008014090();
  uVar12 = *(ulong *)(param_1 + 0x38);
  if ((uVar12 == 0) || (uVar6 = *(ulong *)(param_1 + 0x40), uVar6 < 0xc)) {
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 8;
    return 0;
  }
  if (param_2 == 1 && param_3 == 0x1d) {
    uVar2 = *param_5;
    puVar13 = param_5 + 1;
    param_5 = (undefined8 *)&local_30;
    param_4 = 8;
    local_30 = (int)uVar2;
    uStack_2c = (int)*puVar13;
LAB_ffffff800850a340:
    puVar13 = param_5;
    if ((param_3 - 0x23U & 0xfffffffd) == 0) {
      if (param_3 == 0x23) {
        uVar8 = 0x14;
        param_4 = 8;
        iVar5 = 0x14;
        puVar13 = &local_18;
        local_18._0_4_ = (undefined4)*param_5;
        local_18._4_4_ = (undefined4)param_5[1];
      }
      else {
        puVar13 = &local_18;
        puVar9 = puVar13;
        puVar11 = param_5;
        do {
          puVar1 = puVar11 + 2;
          *(int *)puVar9 = (int)*puVar11;
          *(int *)((long)puVar9 + 4) = (int)puVar11[1];
          puVar9 = puVar9 + 1;
          puVar11 = puVar1;
        } while (param_5 + 6 != puVar1);
        uVar8 = 0x24;
        param_4 = 0x18;
        iVar5 = 0x24;
      }
      goto LAB_ffffff800850a2d0;
    }
  }
  else {
    puVar13 = param_5;
    if (param_2 == 1) goto LAB_ffffff800850a340;
  }
  iVar5 = param_4 + 0xc;
  uVar8 = (ulong)iVar5;
LAB_ffffff800850a2d0:
  if (uVar6 < uVar8) {
    iVar5 = (int)uVar6;
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 8;
  }
  lVar3 = sp_el0;
  bVar4 = 0xfffffffffffffff3 < uVar12;
  uVar6 = uVar12 + 0xc;
  uVar8 = 0;
  if (!bVar4 || uVar6 == 0) {
    uVar8 = *(ulong *)(lVar3 + 8);
  }
  if (bVar4) {
    uVar6 = 0xffffffffffffffff;
  }
  if ((!CARRY8(uVar6,~uVar8) && !CARRY8(uVar6 + ~uVar8,(ulong)bVar4) || uVar6 == uVar8 + !bVar4) &&
     (local_28 = iVar5, iStack_24 = param_2, local_20 = param_3,
     lVar7 = FUN_ffffff800826fd00(uVar12,&local_28,0xc), lVar7 == 0)) {
    uVar12 = uVar12 + 0xc;
    uVar10 = (long)iVar5 - 0xc;
    bVar4 = CARRY8(uVar12,uVar10);
    uVar6 = uVar12 + uVar10;
    uVar8 = 0;
    if (!bVar4 || uVar6 == 0) {
      uVar8 = *(ulong *)(lVar3 + 8);
    }
    if (bVar4) {
      uVar6 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar6,~uVar8) && !CARRY8(uVar6 + ~uVar8,(ulong)bVar4) || uVar6 == uVar8 + !bVar4) {
      uVar10 = FUN_ffffff800826fd00(uVar12,puVar13);
    }
    if (uVar10 == 0) {
      uVar6 = *(ulong *)(param_1 + 0x40);
      uVar8 = (ulong)(int)((param_4 + 3U & 0xfffffffc) + 0xc);
      uVar12 = (long)(int)uVar6;
      if (uVar8 <= uVar6) {
        uVar12 = uVar8;
      }
      *(ulong *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + uVar12;
      *(ulong *)(param_1 + 0x40) = uVar6 - uVar12;
      return 0;
    }
  }
  return 0xfffffff2;
}

