// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008565728
// address: 0xffffff8008565728
// body: available
// range: 0xffffff8008565728-0xffffff800856581b inclusive
// range: 0xffffff8008565820-0xffffff80085659fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008565728
                (undefined8 param_1,undefined8 *param_2,long param_3,undefined4 *param_4,
                undefined4 param_5,byte param_6,undefined4 param_7,undefined1 param_8,
                undefined1 param_9,undefined4 *param_10,char *param_11)

{
  int *piVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  uint local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  long lStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  if (*param_11 == '\0') {
    uVar6 = *param_4;
  }
  else {
    uVar6 = *param_10;
  }
  *(undefined4 *)((long)param_2 + 0x2c) = uVar6;
  *(undefined1 *)((long)param_2 + 0xe) = 1;
  *(undefined1 *)((long)param_2 + 0x31) = param_9;
  *(byte *)((long)param_2 + 0xc) = param_6 & 0x1e;
  *(undefined1 *)(param_2 + 6) = param_8;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 1) = param_7;
  *(undefined4 *)((long)param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 5) = param_5;
  uVar8 = FUN_ffffff8008529530(param_1,param_2,0xffffffff);
  if (0xfffffffffffff000 < uVar8) {
    return uVar8;
  }
  uVar9 = FUN_ffffff80085912e0(param_1,uVar8,param_2,0,0);
  if (uVar9 < 0xfffffffffffff001) {
    if (uVar8 != uVar9) {
      return uVar9;
    }
    iVar7 = FUN_ffffff800858dcf8(param_3,&local_70,2,1);
    if (iVar7 == 0) goto LAB_ffffff8008565884;
  }
  else {
    if (uVar9 != 0xffffffffffffffff) {
      return uVar9;
    }
    uVar8 = 0;
    iVar7 = FUN_ffffff800858dcf8(param_3,&local_70,2,1);
    if (iVar7 != 0) goto LAB_ffffff8008565850;
LAB_ffffff8008565884:
    iVar7 = FUN_ffffff8008572e38
                      (param_1,*(undefined8 *)
                                ((*(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe) + 0x18),local_48)
    ;
    if (iVar7 == 2) {
      uVar10 = FUN_ffffff8008529530(param_1,&local_70,0xffffffff);
      uVar9 = uVar10;
      if (0xfffffffffffff000 < uVar10) goto LAB_ffffff8008565960;
LAB_ffffff8008565964:
      uVar9 = FUN_ffffff80085912e0(param_1,uVar10,&local_70,0,1);
      if (uVar9 < 0xfffffffffffff001) {
        FUN_ffffff80084ec600(uVar8);
        *param_2 = local_70;
        param_2[1] = uStack_68;
        param_2[2] = local_60;
        param_2[3] = uStack_58;
        param_2[4] = local_50;
        param_2[5] = CONCAT44(uStack_44,local_48);
        param_2[6] = local_40;
        return uVar9;
      }
      iVar7 = (int)uVar9;
      if (uVar9 == 0xffffffffffffffff) {
        if (uVar8 == 0) {
          return 0xffffffffffffffff;
        }
        FUN_ffffff80084ec600(uVar8);
        return 0xffffffffffffffff;
      }
    }
    else {
      local_8 = 0;
      local_18 = 0;
      local_38 = 0;
      uStack_30 = 0;
      lStack_10 = (ulong)local_48 << 0x20;
      local_28 = 0;
      uStack_20 = 0;
      uVar10 = FUN_ffffff8008529bc0(param_1,&local_38,0);
      uVar6 = uStack_44;
      uVar5 = local_48;
      iVar7 = (int)uVar10;
      if (uVar10 < 0xfffffffffffff001) {
        uVar12 = *(undefined8 *)(param_3 + 0x58);
        *(undefined8 *)(param_3 + 0x58) = 0;
        uVar11 = *(undefined8 *)(uVar10 + 0x18);
        FUN_ffffff8008086b80();
        uVar9 = FUN_ffffff8008528c70(param_3,uVar6,uVar5,param_6 & 0x1e,uVar11);
        if ((((int)uVar9 == 0) && ((*(ulong *)(param_3 + 0x58) & 1) != 0)) &&
           (uVar2 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe, uVar2 != 0)) {
          *(ulong *)(param_3 + 0x58) = uVar2;
          piVar1 = (int *)(uVar2 + 0x80);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        FUN_ffffff8008086d88();
        FUN_ffffff80084ec600(uVar10);
        uVar10 = *(ulong *)(param_3 + 0x58);
        *(undefined8 *)(param_3 + 0x58) = uVar12;
        uVar10 = uVar10 & 0xfffffffffffffffe;
LAB_ffffff8008565960:
        iVar7 = (int)uVar9;
        if (iVar7 == 0) goto LAB_ffffff8008565964;
      }
    }
  }
  if (uVar8 != 0) {
    return uVar8;
  }
LAB_ffffff8008565850:
  return (long)iVar7;
}

