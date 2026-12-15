// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085cf610
// address: 0xffffff80085cf610
// body: available
// range: 0xffffff80085cf610-0xffffff80085cf78b inclusive
// range: 0xffffff80085cf790-0xffffff80085cf98b inclusive
// range: 0xffffff80085cf990-0xffffff80085cf9b3 inclusive
// range: 0xffffff80085cf9b8-0xffffff80085cfa8b inclusive
// range: 0xffffff80085cfa90-0xffffff80085cfaab inclusive
// range: 0xffffff80085cfab0-0xffffff80085cfb13 inclusive
// range: 0xffffff80085cfb18-0xffffff80085cfb2b inclusive
// range: 0xffffff80085cfb30-0xffffff80085cfb5b inclusive
// range: 0xffffff80085cfb60-0xffffff80085cfb7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085cf610(long param_1,short *param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  undefined2 uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  uint local_64;
  undefined2 local_60;
  short local_5e;
  undefined4 local_5c;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar12 = (undefined8 *)0x0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    puVar12 = *(undefined8 **)(param_1 + 0x2a8);
  }
  if (param_3 < 0x18) {
    return 0xffffffea;
  }
  if (*param_2 != 10) {
    return 0xffffff9f;
  }
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (((*(byte *)((long)puVar12 + 0x46) >> 1 & 1) != 0) &&
     (local_8 = (ulong)(*(uint *)(param_2 + 2) & 0xffffcf0f),
     (*(uint *)(param_2 + 2) & 0xffff0f00) != 0)) {
    lVar13 = FUN_ffffff80085d54c0(param_1);
    if (lVar13 == 0) {
      return 0xffffffea;
    }
    piVar3 = (int *)(lVar13 + 0xc);
    Hint_Prefetch(piVar3,2,0,1);
    do {
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar5) {
        *piVar3 = *piVar3 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
  uVar10 = DAT_ffffff800870c1f8;
  plVar1 = (long *)(param_2 + 4);
  if (*(long *)(param_2 + 4) == 0 && *(long *)(param_2 + 8) == 0) {
    if (*(int *)(param_1 + 0x50) == -0x10000 && *(long *)(param_1 + 0x48) == 0) {
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = -1;
      param_2[10] = 0x7f;
      param_2[0xb] = 0x100;
    }
    else {
      *plVar1 = DAT_ffffff800870c1f0;
      *(undefined8 *)(param_2 + 8) = uVar10;
    }
  }
  uVar7 = FUN_ffffff80085ddc70(plVar1);
  if ((uVar7 >> 1 & 1) != 0) {
    return 0xffffff9b;
  }
  if ((uVar7 >> 5 & 1) != 0) {
    if ((param_3 < 0x1c) || (iVar8 = *(int *)(param_2 + 0xc), iVar8 == 0)) {
      if (*(int *)(param_1 + 0x14) == 0) {
        return 0xffffffea;
      }
    }
    else {
      if ((*(int *)(param_1 + 0x14) != 0) && (iVar8 != *(int *)(param_1 + 0x14))) {
        return 0xffffffea;
      }
      *(int *)(param_1 + 0x14) = iVar8;
    }
  }
  if ((*(long *)(param_1 + 0x5e0) != 0) &&
     (*(long *)(param_1 + 0x38) != *(long *)(param_2 + 4) ||
      *(long *)(param_1 + 0x40) != *(long *)(param_2 + 8))) {
    *(undefined8 *)(param_1 + 0x5e0) = 0;
    *(undefined4 *)(param_1 + 0x5e8) = 0;
    *(undefined4 *)(param_1 + 0x64c) = 0;
  }
  plVar2 = (long *)(param_1 + 0x38);
  uVar10 = *(undefined8 *)(param_2 + 8);
  *plVar2 = *plVar1;
  *(undefined8 *)(param_1 + 0x40) = uVar10;
  *(undefined4 *)(puVar12 + 6) = (undefined4)local_8;
  if (((uVar7 & 0xffff) >> 0xc & 1) != 0) {
    uVar4 = *(undefined2 *)(param_1 + 0x43e);
    if ((param_1 != 0) && (((uint)*(undefined8 *)(param_1 + 0x60) >> 10 & 1) != 0)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087eb660);
    }
    if ((*(byte *)(param_1 + 0x13) >> 5 & 1) != 0) {
      return 0xffffff9b;
    }
    local_5e = param_2[1];
    local_5c = *(undefined4 *)(param_2 + 10);
    *(code **)(param_1 + 0x280) = FUN_ffffff8008552288;
    *(undefined **)(param_1 + 0x428) = &DAT_ffffff800870a890;
    local_60 = 2;
    uVar11 = FUN_ffffff80085515a0(param_1,&local_60,0x10);
    if ((int)uVar11 == 0) {
      uVar10 = *(undefined8 *)(param_1 + 0x50);
      *puVar12 = *(undefined8 *)(param_1 + 0x48);
      puVar12[1] = uVar10;
      return uVar11 & 0xffffffff;
    }
    *(undefined2 *)(param_1 + 0x43e) = uVar4;
    *(undefined ***)(param_1 + 0x428) = &PTR_LAB_ffffff800870a820;
    *(code **)(param_1 + 0x280) = FUN_ffffff80085d00e8;
    goto LAB_ffffff80085cf96c;
  }
  if (*(long *)(param_1 + 0x48) == 0 && *(long *)(param_1 + 0x50) == 0) {
    local_28 = *plVar2;
    local_20 = *(long *)(param_1 + 0x40);
    local_48._0_7_ = CONCAT16(6,(undefined6)local_48);
LAB_ffffff80085cf9cc:
    local_18 = *puVar12;
    local_10 = puVar12[1];
    local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(param_1 + 0x14));
    lVar13 = puVar12[0xe];
    local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_1 + 0x1c0));
    local_8._0_6_ = CONCAT24(param_2[1],(undefined4)local_8);
    local_8 = CONCAT26(*(undefined2 *)(param_1 + 0x2b8),(undefined6)local_8);
    local_30 = CONCAT44(*(undefined4 *)(param_1 + 0x1c4),(undefined4)local_30);
    uVar10 = FUN_ffffff80085d1f50(&local_50,lVar13,&local_60);
    uVar11 = FUN_ffffff80085a2a80(param_1,&local_50,uVar10);
    if (0xfffffffffffff000 < uVar11) {
LAB_ffffff80085cfb30:
      uVar11 = uVar11 & 0xffffffff;
      goto LAB_ffffff80085cf96c;
    }
    puVar14 = &local_18;
    *(undefined8 *)(param_1 + 0x48) = local_18;
    *(undefined8 *)(param_1 + 0x50) = local_10;
  }
  else {
    local_28 = *plVar2;
    local_20 = *(long *)(param_1 + 0x40);
    puVar14 = (undefined8 *)(param_1 + 0x48);
    local_48._0_7_ = CONCAT16(6,(undefined6)local_48);
    if (puVar14 == (undefined8 *)0x0) goto LAB_ffffff80085cf9cc;
    local_18 = *puVar14;
    local_10 = *(undefined8 *)(param_1 + 0x50);
    local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(param_1 + 0x14));
    lVar13 = puVar12[0xe];
    local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_1 + 0x1c0));
    local_8._0_6_ = CONCAT24(param_2[1],(undefined4)local_8);
    local_8 = CONCAT26(*(undefined2 *)(param_1 + 0x2b8),(undefined6)local_8);
    local_30 = CONCAT44(*(undefined4 *)(param_1 + 0x1c4),(undefined4)local_30);
    uVar10 = FUN_ffffff80085d1f50(&local_50,lVar13,&local_60);
    uVar11 = FUN_ffffff80085a2a80(param_1,&local_50,uVar10);
    if (0xfffffffffffff000 < uVar11) goto LAB_ffffff80085cfb30;
  }
  uVar10 = puVar14[1];
  *puVar12 = *puVar14;
  puVar12[1] = uVar10;
  lVar15 = 0;
  *(undefined4 *)(param_1 + 4) = 0x600007f;
  *(undefined4 *)(param_1 + 0x170) = 0x20;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar15 = *(long *)(param_1 + 0x2a8);
  }
  if ((*(uint *)(uVar11 + 0x114) >> 0x1e & 1) == 0) {
    uVar16 = uVar11;
    if (((*(ushort *)(uVar11 + 0x60) >> 4 & 1) != 0) && (*(ulong *)(uVar11 + 0x40) != 0)) {
      uVar16 = *(ulong *)(uVar11 + 0x40);
    }
  }
  else {
    uVar16 = *(ulong *)(uVar11 + 0x40);
  }
  FUN_ffffff8008086b80();
  if (*(long *)(uVar16 + 0xa8) == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)(*(long *)(uVar16 + 0xa8) + 0x24);
  }
  FUN_ffffff8008086d88();
  *(undefined4 *)(lVar15 + 0x50) = uVar9;
  FUN_ffffff80084c4b00(param_1,uVar11);
  *(undefined8 *)(lVar15 + 0x28) = 0;
  if (((DAT_ffffff8008a70a08 != 0) && (*(long *)(param_1 + 0x5e0) == 0)) &&
     (local_28 == *(long *)(param_1 + 0x38) && local_20 == *(long *)(param_1 + 0x40))) {
    FUN_ffffff8008557d20(param_1,uVar11);
  }
  *(undefined2 *)(param_1 + 0x43e) = 0;
  if (lVar13 != 0) {
    *(short *)(param_1 + 0x43e) = *(short *)(lVar13 + 8) + *(short *)(lVar13 + 10);
  }
  *(undefined2 *)(param_1 + 0x5fa) = 0x4c4;
  *(short *)(param_1 + 0xc) = param_2[1];
  FUN_ffffff800853b8e8(param_1,2);
  local_64 = FUN_ffffff80085dff80(&DAT_ffffff8008a70980,param_1);
  if (local_64 == 0) {
    iVar8 = FUN_ffffff800827e210();
    if (iVar8 == 0) {
      iVar8 = 1;
    }
    *(int *)(param_1 + 0xdc) = iVar8;
    if ((*(int *)(param_1 + 0x64c) == 0) && ((*(byte *)(param_1 + 0x58b) >> 6 & 1) == 0)) {
      uVar9 = FUN_ffffff80084d68c8
                        (puVar12,plVar2,*(undefined2 *)(param_1 + 0x2b8),
                         *(undefined2 *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0x64c) = uVar9;
    }
    cVar6 = FUN_ffffff80085598c8(param_1,&local_64);
    if (cVar6 != '\0') {
      return (ulong)local_64;
    }
    if (local_64 == 0) {
      uVar11 = FUN_ffffff800854d888(param_1);
      local_64 = (uint)uVar11;
      if (local_64 == 0) {
        return uVar11;
      }
    }
  }
  FUN_ffffff800853b8e8(param_1,7);
  uVar11 = (ulong)local_64;
LAB_ffffff80085cf96c:
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  return uVar11;
}

