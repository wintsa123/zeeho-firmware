// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008516f10
// address: 0xffffff8008516f10
// body: available
// range: 0xffffff8008516f10-0xffffff8008517043 inclusive
// range: 0xffffff8008517048-0xffffff8008517073 inclusive
// range: 0xffffff8008517078-0xffffff80085170a3 inclusive
// range: 0xffffff80085170a8-0xffffff80085170b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008516f10(long param_1,undefined8 *param_2,undefined8 *param_3,uint param_4)

{
  int *piVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  FUN_ffffff8008014090();
  puVar12 = (undefined8 *)*param_3;
  param_2[6] = puVar12;
  puVar11 = *(undefined8 **)(param_2[5] + 0xb88);
  if (puVar11 == (undefined8 *)0x0) {
    FUN_ffffff8008151e68(0);
  }
  else {
    lVar10 = *(long *)(&DAT_ffffff80089c0a60 + (ulong)*(byte *)(param_2 + 1) * 8);
    if ((lVar10 == 0) ||
       (puVar9 = (undefined8 *)FUN_ffffff8008150d68((long)*(int *)(lVar10 + 0x30) + 0x68,0x2080020),
       puVar9 == (undefined8 *)0x0)) {
      FUN_ffffff8008151e68(0);
      goto LAB_ffffff8008517050;
    }
    uVar3 = param_2[1];
    uVar5 = *(undefined4 *)(lVar10 + 0x30);
    puVar9[4] = *param_2;
    puVar9[5] = uVar3;
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    puVar9[2] = 0;
    puVar9[3] = 0;
    puVar9[6] = uVar3;
    puVar9[7] = uVar4;
    uVar3 = param_2[4];
    uVar4 = param_2[5];
    puVar9[0xc] = 0;
    puVar9[8] = uVar3;
    puVar9[9] = uVar4;
    uVar3 = param_2[6];
    uVar4 = param_2[7];
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[10] = uVar3;
    puVar9[0xb] = uVar4;
    puVar9[2] = param_1;
    *(short *)(puVar9 + 0xc) = (short)uVar5 + 0x68;
    FUN_ffffff8008516cd8();
    if (((*(ulong *)(param_1 + 0x58) & 1) != 0) &&
       (uVar2 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe, uVar2 != 0)) {
      *(ulong *)(param_1 + 0x58) = uVar2;
      piVar1 = (int *)(uVar2 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
    (**(code **)(lVar10 + 0x20))(param_1,puVar9);
    iVar8 = (*(code *)*puVar11)(puVar9,param_4 >> 0x10);
    if (-1 < iVar8) {
      return 0;
    }
    FUN_ffffff8008516dc8(puVar9);
    FUN_ffffff8008151e68(puVar9);
    if (iVar8 != -3) goto LAB_ffffff8008517050;
  }
  if ((param_4 >> 0xf & 1) != 0) {
    *param_3 = *puVar12;
    return 1;
  }
LAB_ffffff8008517050:
  FUN_ffffff80084c9b70(param_1);
  return 0;
}

