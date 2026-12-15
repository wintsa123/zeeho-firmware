// 功能：功能未能确认；可见将 0xfa 写入 param_1 偏移 0x27 处的操作。
// rea decompile_all
// name: FUN_ffffff8008423d88
// address: 0xffffff8008423d88
// body: available
// range: 0xffffff8008423d88-0xffffff800842407b inclusive
// range: 0xffffff8008424080-0xffffff800842419b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008423d88(long *param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined *puVar8;
  uint uVar9;
  char *pcVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  int iVar13;
  
  FUN_ffffff8008014090();
  if ((char)param_1[0xa1] == '\0') {
    plVar6 = (long *)0x0;
    param_1[5] = param_1[5] | 1;
    param_1[6] = param_1[6] & 0xfffffffffffffffe;
    if (((uint)param_1[5] >> 1 & 1) != 0) goto LAB_ffffff8008423f3c;
LAB_ffffff8008423df0:
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    if (((uint)param_1[5] >> 2 & 1) == 0) goto LAB_ffffff8008423e10;
LAB_ffffff8008423f44:
    if (((uint)param_1[5] >> 3 & 1) != 0) goto LAB_ffffff8008423f4c;
LAB_ffffff8008423e1c:
    param_1[0x13] = 0;
    if (((uint)param_1[5] >> 4 & 1) == 0) goto LAB_ffffff8008423e28;
LAB_ffffff8008423f54:
    if (((uint)param_1[5] >> 0x11 & 1) != 0) goto LAB_ffffff8008423f5c;
LAB_ffffff8008423e34:
    param_1[0x15] = 0;
    if (((uint)param_1[5] >> 0x12 & 1) == 0) goto LAB_ffffff8008423e40;
LAB_ffffff8008423f64:
    if (((uint)param_1[5] >> 0x15 & 1) != 0) goto LAB_ffffff8008423f6c;
LAB_ffffff8008423e4c:
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    if (((uint)param_1[5] >> 5 & 1) != 0) goto LAB_ffffff8008423e5c;
LAB_ffffff8008423f74:
    lVar7 = param_1[0x28];
    param_1[0x19] = 0;
    if (lVar7 == 0) goto LAB_ffffff8008423f80;
LAB_ffffff8008423e64:
    iVar5 = *(int *)(lVar7 + 4);
    iVar3 = iVar5 + 1;
  }
  else {
    plVar6 = (long *)FUN_ffffff8008379630(FUN_ffffff80084254a8,8,0x24000c0,0xffffffff);
    if (plVar6 == (long *)0x0) {
      return -0xc;
    }
    *plVar6 = (long)param_1;
    param_1[5] = param_1[5] | 1;
    param_1[6] = param_1[6] & 0xfffffffffffffffe;
    if (((uint)param_1[5] >> 1 & 1) == 0) goto LAB_ffffff8008423df0;
LAB_ffffff8008423f3c:
    if (((uint)param_1[5] >> 2 & 1) != 0) goto LAB_ffffff8008423f44;
LAB_ffffff8008423e10:
    param_1[0x12] = 0;
    if (((uint)param_1[5] >> 3 & 1) == 0) goto LAB_ffffff8008423e1c;
LAB_ffffff8008423f4c:
    if (((uint)param_1[5] >> 4 & 1) != 0) goto LAB_ffffff8008423f54;
LAB_ffffff8008423e28:
    param_1[0x14] = 0;
    if (((uint)param_1[5] >> 0x11 & 1) == 0) goto LAB_ffffff8008423e34;
LAB_ffffff8008423f5c:
    if (((uint)param_1[5] >> 0x12 & 1) != 0) goto LAB_ffffff8008423f64;
LAB_ffffff8008423e40:
    param_1[0x16] = 0;
    if (((uint)param_1[5] >> 0x15 & 1) == 0) goto LAB_ffffff8008423e4c;
LAB_ffffff8008423f6c:
    if (((uint)param_1[5] >> 5 & 1) == 0) goto LAB_ffffff8008423f74;
LAB_ffffff8008423e5c:
    lVar7 = param_1[0x28];
    if (lVar7 != 0) goto LAB_ffffff8008423e64;
LAB_ffffff8008423f80:
    if (((ulong)param_1[0x13] >> 0x39 & 1) == 0) {
      iVar3 = 3;
      if (((ulong)param_1[0x13] >> 0x35 & 1) == 0) {
        iVar3 = 1;
      }
      iVar5 = ((uint)((ulong)param_1[0x13] >> 0x35) & 1) << 1;
    }
    else {
      iVar5 = (*(int *)(param_1[0x29] + 0x560) - *(int *)(param_1[0x29] + 0x55c)) + 1;
      if (iVar5 < 2) {
        iVar5 = 2;
      }
      if (0x20 < iVar5) {
        iVar5 = 0x20;
      }
      iVar3 = iVar5 + 1;
    }
  }
  if (((uint)param_1[5] >> 3 & 1) == 0) {
    if (((uint)param_1[5] >> 2 & 1) == 0) goto LAB_ffffff8008423e7c;
LAB_ffffff8008424014:
    iVar5 = FUN_ffffff800828b4a8((short)param_1[0x12]);
    iVar3 = iVar3 + iVar5;
    uVar2 = *(uint *)(param_1 + 0x1a);
    uVar9 = iVar3 + 7;
    if (uVar2 < uVar9) goto LAB_ffffff8008424030;
  }
  else {
    for (iVar4 = FUN_ffffff80082858d0(param_1 + 0x13,0x40,0); iVar4 < 0x40;
        iVar4 = FUN_ffffff80082858d0(param_1 + 0x13,0x40,(long)(iVar4 + 1))) {
      iVar13 = iVar5;
      if (0xe < iVar4 - 0x2fU) {
        iVar13 = 1;
      }
      iVar3 = iVar3 + iVar13;
    }
    if (((uint)param_1[5] >> 2 & 1) != 0) goto LAB_ffffff8008424014;
LAB_ffffff8008423e7c:
    uVar2 = *(uint *)(param_1 + 0x1a);
    uVar9 = iVar3 + 7;
    if (uVar2 < uVar9) {
LAB_ffffff8008424030:
      uVar2 = iVar3 + 9;
      *(uint *)(param_1 + 0x1a) = uVar9;
      *(uint *)((long)param_1 + 0x4fc) = uVar2;
      goto LAB_ffffff8008423e94;
    }
  }
  uVar2 = uVar2 + 2;
  *(uint *)((long)param_1 + 0x4fc) = uVar2;
LAB_ffffff8008423e94:
  lVar7 = FUN_ffffff8008150d68((ulong)uVar2 << 3,0x24080c0);
  param_1[0xa0] = lVar7;
  if (lVar7 == 0) {
    iVar3 = -0xc;
  }
  else {
    if (param_1[0x27] == 0) {
      param_1[0x24] = (long)FUN_ffffff8008424668;
      param_1[0x25] = (long)param_1;
      *(undefined4 *)(param_1 + 0x27) = 0xfa;
      *(undefined4 *)((long)param_1 + 0x13c) = 0x21;
    }
    if (param_1[0x1e] == 0) {
      param_1[0x1e] = (long)FUN_ffffff80084226c0;
    }
    if (param_1[0x1d] == 0) {
      param_1[0x1d] = (long)FUN_ffffff8008422790;
    }
    iVar3 = FUN_ffffff8008371e00(param_1 + 0x45);
    if (iVar3 == 0) {
      puVar8 = (undefined *)FUN_ffffff8008273be0(param_1 + 0x47,0x24000c0);
      pcVar10 = (char *)*param_1;
      if (pcVar10 == (char *)0x0) {
        pcVar10 = s_Unspecified_device_ffffff80087cf128;
      }
      puVar11 = puVar8;
      if (puVar8 == (undefined *)0x0) {
        puVar11 = &DAT_ffffff80087cf140;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087cf148,pcVar10,puVar11);
      FUN_ffffff8008151e68(puVar8);
      iVar3 = FUN_ffffff8008680de8(&DAT_ffffff8008a5ede0);
      plVar1 = DAT_ffffff8008a5eec8;
      if (iVar3 == 0) {
        DAT_ffffff8008a5eec8 = param_1 + 0x9d;
        param_1[0x9d] = (long)&DAT_ffffff8008a5eec0;
        param_1[0x9e] = (long)plVar1;
        *plVar1 = (long)(param_1 + 0x9d);
        for (puVar12 = DAT_ffffff8008a5eed0; (undefined8 **)puVar12 != &DAT_ffffff8008a5eed0;
            puVar12 = (undefined8 *)*puVar12) {
          FUN_ffffff8008423ac0(param_1,puVar12 + -0xd);
        }
        _DAT_ffffff8008ad22a0 = _DAT_ffffff8008ad22a0 + 1;
        FUN_ffffff800806db08(&DAT_ffffff8008a5edc8,3,1,0);
        FUN_ffffff8008681908(&DAT_ffffff8008a5ede0);
        if ((char)param_1[0xa1] == '\0') {
          return 0;
        }
        FUN_ffffff80083797d8(param_1[0x45],plVar6);
        return 0;
      }
      FUN_ffffff8008370b40(param_1 + 0x45);
    }
    FUN_ffffff8008151e68(param_1[0xa0]);
    param_1[0xa0] = 0;
  }
  FUN_ffffff800837a100(plVar6);
  return iVar3;
}

