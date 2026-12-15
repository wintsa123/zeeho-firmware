// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800860c460
// address: 0xffffff800860c460
// body: available
// range: 0xffffff800860c460-0xffffff800860c523 inclusive
// range: 0xffffff800860c528-0xffffff800860c5ab inclusive
// range: 0xffffff800860c5b0-0xffffff800860c6fb inclusive
// range: 0xffffff800860c700-0xffffff800860c713 inclusive
// range: 0xffffff800860c718-0xffffff800860c7ab inclusive
// range: 0xffffff800860c7b0-0xffffff800860c803 inclusive
// range: 0xffffff800860c808-0xffffff800860c873 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800860c460
               (long param_1,undefined4 *param_2,char param_3,undefined1 param_4,undefined2 *param_5
               ,char param_6,undefined4 param_7,byte *param_8,ushort param_9,undefined8 param_10,
               byte param_11)

{
  ushort uVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined2 local_200;
  undefined2 uStack_1fe;
  undefined2 uStack_1fc;
  undefined1 local_1fa;
  char local_1f9;
  undefined4 local_1f8;
  short local_1f4;
  byte local_1f2 [498];
  
  FUN_ffffff8008014090();
  cVar5 = FUN_ffffff80085f1d08(param_1);
  if (cVar5 == '\0') {
    if (param_3 == '\x01') {
      return;
    }
    if ((param_3 == -0x80) && (param_1 + 0xbf8 == *(long *)(param_1 + 0xbf8))) {
      return;
    }
  }
  if (*(char *)(param_1 + 0xb01) != '\0') {
    if (*(char *)(param_1 + 0xb03) != '\x7f') {
      if (param_6 == '\x7f') {
        return;
      }
      if ((param_6 < *(char *)(param_1 + 0xb03)) &&
         (((uint)*(undefined8 *)(param_1 + 0x600) >> 8 & 1) == 0)) {
        return;
      }
    }
    if (((*(short *)(param_1 + 0xb04) != 0) &&
        (cVar5 = FUN_ffffff8008600528
                           (param_8,param_9,*(short *)(param_1 + 0xb04),
                            *(undefined8 *)(param_1 + 0xb08)), cVar5 == '\0')) &&
       (cVar5 = FUN_ffffff8008600528
                          (param_10,param_11,*(undefined2 *)(param_1 + 0xb04),
                           *(undefined8 *)(param_1 + 0xb08)), cVar5 == '\0')) {
      return;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x600) >> 8 & 1) != 0) {
      if ((((uint)*(undefined8 *)(param_1 + 0xf08) >> 0xe & 1) != 0) &&
         (-1 < ((*(long *)(param_1 + 0xb10) + *(long *)(param_1 + 0xb18)) - DAT_ffffff80089b6a80) +
               -0x32)) {
        FUN_ffffff800803c1d0(4,*(undefined8 *)(param_1 + 0x658),param_1 + 0x988,0x32);
      }
      if (*(char *)(param_1 + 0xb03) != '\x7f' && param_6 < *(char *)(param_1 + 0xb03)) {
        return;
      }
    }
  }
  if (*(char *)(param_1 + 0xb02) != '\0') {
    if (param_5 == (undefined2 *)0x0) {
      uVar8 = (ulong)param_9;
      if (uVar8 < 2) {
        return;
      }
      bVar3 = *param_8;
      uVar6 = (uint)bVar3;
      if (bVar3 == 0) {
        return;
      }
      uVar9 = (ulong)(int)(bVar3 + 1);
      if (uVar8 < uVar9) {
        return;
      }
      bVar3 = param_8[1];
      pbVar2 = param_8;
      while (bVar3 != 1) {
        pbVar2 = pbVar2 + (ulong)(byte)uVar6 + 1;
        if (uVar8 - 1 <= uVar9) {
          return;
        }
        uVar6 = (uint)*pbVar2;
        uVar9 = uVar9 + (long)(int)(uVar6 + 1);
        if (uVar6 == 0) {
          return;
        }
        if (uVar8 < uVar9) {
          return;
        }
        bVar3 = pbVar2[1];
      }
      if (uVar6 == 1) {
        return;
      }
      if (pbVar2 == (byte *)0xfffffffffffffffe) {
        return;
      }
      bVar3 = pbVar2[2];
    }
    else {
      bVar3 = *(byte *)((long)param_5 + 1) >> 5;
    }
    if ((bVar3 & 1) == 0) {
      return;
    }
  }
  uVar9 = (ulong)param_9;
  uVar8 = (ulong)param_11;
  if (0x200 < uVar8 + 0x13 + uVar9) {
    return;
  }
  FUN_ffffff8008270600(&local_200,0,0x200);
  if ((param_6 == '\x7f') && (*(byte *)(param_1 + 0xb00) < (param_3 == '\x01'))) {
    param_6 = '\0';
  }
  local_200 = (undefined2)*param_2;
  uStack_1fe = (undefined2)*(undefined4 *)((long)param_2 + 2);
  uStack_1fc = (undefined2)((uint)*(undefined4 *)((long)param_2 + 2) >> 0x10);
  if (param_3 == -0x80) {
    local_1fa = FUN_ffffff8008606bd0(param_4);
  }
  else {
    local_1fa = 0;
  }
  local_1f9 = param_6;
  local_1f8 = param_7;
  if (param_9 != 0) {
    FUN_ffffff8008270300(local_1f2,param_8,uVar9);
  }
  if (param_5 != (undefined2 *)0x0) {
    if (1 < uVar9) {
      uVar6 = (uint)local_1f2[0];
      if ((local_1f2[0] != 0) && (uVar7 = (ulong)(int)(local_1f2[0] + 1), uVar7 <= uVar9)) {
        pbVar2 = local_1f2;
        while (local_1f2[1] != 0xd) {
          pbVar2 = pbVar2 + (ulong)(byte)uVar6 + 1;
          if (uVar9 - 1 <= uVar7) goto LAB_ffffff800860c820;
          uVar6 = (uint)*pbVar2;
          uVar7 = uVar7 + (long)(int)(uVar6 + 1);
          if ((uVar6 == 0) || (uVar9 < uVar7)) goto LAB_ffffff800860c820;
          local_1f2[1] = pbVar2[1];
        }
        if ((uVar6 != 1) && (pbVar2 != (byte *)0xfffffffffffffffe)) goto LAB_ffffff800860c690;
      }
    }
LAB_ffffff800860c820:
    uVar1 = param_9 + 1;
    uVar4 = param_9 + 2;
    param_9 = param_9 + 5;
    local_1f2[uVar9] = 4;
    local_1f2[uVar1] = 0xd;
    bVar3 = *(byte *)(param_5 + 1);
    *(undefined2 *)(local_1f2 + uVar4) = *param_5;
    uVar9 = (ulong)param_9;
    local_1f2[(ulong)uVar4 + 2] = bVar3;
  }
LAB_ffffff800860c690:
  if (param_11 != 0) {
    FUN_ffffff8008270300(local_1f2 + uVar9,param_10,uVar8);
  }
  local_1f4 = param_9 + param_11;
  FUN_ffffff8008627188(0x12,param_1,3,&local_200,uVar8 + 0xe + uVar9,0,0);
  return;
}

