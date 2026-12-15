// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800857b908
// address: 0xffffff800857b908
// body: available
// range: 0xffffff800857b908-0xffffff800857b9e3 inclusive
// range: 0xffffff800857b9e8-0xffffff800857bb9b inclusive
// range: 0xffffff800857bba0-0xffffff800857bbeb inclusive
// range: 0xffffff800857bbf0-0xffffff800857bc9b inclusive
// range: 0xffffff800857bca0-0xffffff800857bd0b inclusive
// range: 0xffffff800857bd10-0xffffff800857bd43 inclusive
// range: 0xffffff800857bd48-0xffffff800857bdd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800857b908(uint *param_1,undefined8 *param_2,ulong param_3)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  short *psVar10;
  ushort uVar11;
  long lVar12;
  uint *puVar13;
  ulong uVar14;
  long lVar15;
  undefined1 local_c8;
  undefined1 local_c7;
  undefined2 local_c2;
  ulong local_c0;
  undefined1 local_b8;
  undefined1 uStack_b7;
  ushort uStack_b6;
  undefined2 uStack_b4;
  undefined2 uStack_b2;
  undefined8 *local_b0;
  undefined2 local_a8;
  uint local_a4;
  undefined1 auStack_a0 [4];
  short local_9c;
  uint local_98;
  uint local_94;
  long local_90;
  byte local_88 [2];
  ushort local_86;
  uint local_80 [3];
  byte local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined1 auStack_48 [72];
  
  FUN_ffffff8008014090();
  lVar15 = *(long *)(param_1 + 0xc);
  local_c0 = 0;
  uVar9 = FUN_ffffff800857b3b8(2,param_2,param_3,&local_c8,8);
  uVar14 = uVar9 & 0xffffffff;
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  psVar10 = (short *)*param_2;
  if (psVar10 == (short *)0x0) {
    if (*(char *)((long)param_1 + 0x12) != '\x01') {
      return 0xffffffa7;
    }
    uVar8 = *param_1;
  }
  else {
    if (*(uint *)(param_2 + 1) < 0x10) {
      return 0xffffffea;
    }
    if (*psVar10 != 2) {
      return 0xffffff9f;
    }
    uVar8 = *(uint *)(psVar10 + 2);
  }
  local_98 = param_1[0xac];
  local_94 = param_1[5];
  bVar6 = false;
  local_9c = (short)param_1[0x88];
  local_88[0] = 0;
  local_88[1] = 0;
  local_86 = 0xffff;
  local_90 = 0;
  if (param_2[8] == 0) {
LAB_ffffff800857b9b8:
    FUN_ffffff8008086b80();
    lVar12 = *(long *)(param_1 + 0xb0);
    if (lVar12 != 0) {
      local_90 = FUN_ffffff8008270300(auStack_48,lVar12,(ulong)*(byte *)(lVar12 + 0x18) + 0x20);
    }
    FUN_ffffff8008086d88();
  }
  else {
    uVar7 = FUN_ffffff8008534870(param_1,param_2,auStack_a0,0);
    if (uVar7 != 0) {
      FUN_ffffff8008151e68();
      return (ulong)uVar7;
    }
    bVar6 = local_90 != 0;
    if (local_90 == 0) goto LAB_ffffff800857b9b8;
  }
  if (local_9c != 0) {
    FUN_ffffff80084bda58(local_9c,local_88);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x18) >> 0x14 & 1) != 0) {
    local_88[0] = local_88[0] | 0x10;
  }
  uVar7 = uVar8;
  if ((local_90 == 0) || (*(char *)(local_90 + 0x19) == '\0')) {
joined_r0xffffff800857bbac:
    local_54 = uVar7;
    uVar11 = local_86;
    if (local_86 == 0xffff) {
      uVar11 = (ushort)(byte)param_1[0xb3];
    }
    local_74 = (byte)uVar11 & 0x1e;
    if (((((uint)*(undefined8 *)(param_1 + 0x18) >> 0xd & 1) == 0) &&
        ((*(uint *)(param_2 + 9) >> 2 & 1) == 0)) &&
       ((local_90 == 0 || ((*(byte *)(local_90 + 0x1c) & 1) == 0)))) {
      if ((uVar8 & 0xf0) == 0xe0) goto LAB_ffffff800857bb84;
LAB_ffffff800857bac8:
      if (local_94 == 0) {
        local_94 = param_1[0xb5];
      }
    }
    else {
      local_74 = local_74 | 1;
      if ((uVar8 & 0xf0) != 0xe0) goto LAB_ffffff800857bac8;
LAB_ffffff800857bb84:
      if (local_94 == 0) {
        local_94 = param_1[0xb6];
      }
      if (local_98 == 0) {
        local_98 = param_1[0xb7];
      }
    }
    local_80[1] = 1;
    local_71 = (param_1[0xb4] & 0x28) != 0;
    local_80[2] = param_1[0x70];
    local_73 = 0;
    local_72 = *(undefined1 *)((long)param_1 + 0x149);
    local_5c = param_1[0x71];
    local_50 = 0;
    local_4e = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = local_98;
    local_98 = uVar8;
    local_80[0] = local_94;
    uVar9 = FUN_ffffff8008529bc0(lVar15,local_80,param_1);
    if (uVar9 < 0xfffffffffffff001) {
      local_c0 = uVar9;
      if (((*(uint *)(uVar9 + 0xa4) >> 0x1c & 1) != 0) &&
         (((uint)*(undefined8 *)(param_1 + 0x18) >> 6 & 1) == 0)) {
        uVar14 = 0xfffffff3;
        goto LAB_ffffff800857bb5c;
      }
      if (((*(uint *)(param_2 + 9) >> 0xb & 1) == 0) ||
         (*(undefined2 *)(uVar9 + 0x62) = 1, (*(uint *)(param_2 + 9) & 0x10) == 0 || param_3 != 0))
      {
        if (local_98 == 0) {
          local_98 = local_54;
        }
        FUN_ffffff80084c5920(param_1,0);
        uStack_b6 = 0;
        local_b8 = local_c8;
        uStack_b4 = (undefined2)param_1[0xae];
        uStack_b7 = local_c7;
        uStack_b2 = local_c2;
        local_a8 = 2;
        local_a4 = 0;
        local_b0 = param_2;
        uVar8 = FUN_ffffff8008532c50
                          (param_1,local_80,FUN_ffffff800857b2c8,&local_b8,param_3 & 0xffffffff,0,
                           auStack_a0,&local_c0,*(undefined4 *)(param_2 + 9));
        uVar14 = (ulong)uVar8;
        if (uVar8 == 0) {
          puVar13 = *(uint **)(param_1 + 0x4c);
          if (param_1 + 0x4c != puVar13 && puVar13 != (uint *)0x0) {
            local_a4 = FUN_ffffff8008298de8(&local_b8,8,local_a4);
            uStack_b6 = ~(ushort)((local_a4 >> 0x10 | local_a4 << 0x10) + local_a4 >> 0x10);
            *(ulong *)(*(long *)(puVar13 + 0x30) + (ulong)*(ushort *)((long)puVar13 + 0xb2)) =
                 CONCAT26(uStack_b2,
                          CONCAT24(uStack_b4,CONCAT22(uStack_b6,CONCAT11(uStack_b7,local_b8))));
            *(byte *)((long)puVar13 + 0x89) = *(byte *)((long)puVar13 + 0x89) & 0xfc;
            uVar14 = FUN_ffffff8008533620(param_1,local_80);
            uVar14 = uVar14 & 0xffffffff;
          }
        }
        else {
          FUN_ffffff8008533680(param_1);
        }
        FUN_ffffff80084c63a8(param_1);
        goto LAB_ffffff800857bc8c;
      }
      FUN_ffffff80084ec600();
      if (!bVar6) goto LAB_ffffff800857b9fc;
      goto LAB_ffffff800857b9f0;
    }
    local_c0 = 0;
    uVar14 = uVar9 & 0xffffffff;
    if ((int)uVar9 == -0x65) {
      puVar5 = (undefined8 *)sp_el0;
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      lVar12 = tpidr_el1;
      plVar1 = (long *)(*(long *)(lVar15 + 0x188) + 0x78 + lVar12);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar2 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
LAB_ffffff800857bb5c:
      FUN_ffffff80084ec600(local_c0);
      if (!bVar6) {
        return uVar14;
      }
      goto LAB_ffffff800857b9f0;
    }
LAB_ffffff800857bc8c:
    FUN_ffffff80084ec600(local_c0);
    if (bVar6) goto LAB_ffffff800857b9f0;
  }
  else {
    if (uVar8 != 0) {
      uVar7 = *(uint *)(local_90 + 0x10);
      goto joined_r0xffffff800857bbac;
    }
    if (!bVar6) {
      return 0xffffffea;
    }
    uVar14 = 0xffffffea;
    local_98 = uVar8;
LAB_ffffff800857b9f0:
    FUN_ffffff8008151e68(local_90);
  }
  if ((int)uVar14 != 0) {
    return uVar14;
  }
LAB_ffffff800857b9fc:
  FUN_ffffff80085661f0(*(undefined8 *)(param_1 + 0xc),local_c8);
  return param_3 & 0xffffffff;
}

