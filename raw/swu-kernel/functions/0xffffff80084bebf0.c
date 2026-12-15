// 功能：功能未能确认；可见检测 64 位加法进位、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80084bebf0
// address: 0xffffff80084bebf0
// body: available
// range: 0xffffff80084bebf0-0xffffff80084bef53 inclusive
// range: 0xffffff80084bef58-0xffffff80084bef73 inclusive
// range: 0xffffff80084bef78-0xffffff80084bef83 inclusive
// range: 0xffffff80084bef88-0xffffff80084bef93 inclusive
// range: 0xffffff80084bef98-0xffffff80084befa3 inclusive
// range: 0xffffff80084befa8-0xffffff80084bf253 inclusive
// range: 0xffffff80084bf258-0xffffff80084bf2c3 inclusive
// range: 0xffffff80084bf2c8-0xffffff80084bf2d3 inclusive
// range: 0xffffff80084bf2d8-0xffffff80084bf2e3 inclusive
// range: 0xffffff80084bf2e8-0xffffff80084bf2f3 inclusive
// range: 0xffffff80084bf2f8-0xffffff80084bf303 inclusive
// range: 0xffffff80084bf308-0xffffff80084bf313 inclusive
// range: 0xffffff80084bf318-0xffffff80084bf323 inclusive
// range: 0xffffff80084bf328-0xffffff80084bf333 inclusive
// range: 0xffffff80084bf338-0xffffff80084bf33f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084bebf0(undefined8 param_1,long param_2,undefined4 param_3,ulong param_4)

{
  ulong uVar1;
  undefined2 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  bool bVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  undefined1 *puVar20;
  undefined1 auStack_d8 [15];
  undefined1 local_c9 [49];
  undefined4 local_98;
  undefined2 local_94;
  undefined2 local_92;
  undefined4 local_90;
  ulong local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [48];
  undefined2 local_40 [12];
  undefined2 local_28;
  undefined1 *local_20;
  ulong local_18;
  ulong local_10;
  undefined2 local_8;
  
  FUN_ffffff8008014090();
  lVar10 = sp_el0;
  uVar19 = *(ulong *)(lVar10 + 8);
  if (((param_2 != 0) && (*(long *)(param_2 + 0x20) != 0)) &&
     (*(short *)(*(long *)(param_2 + 0x20) + 0x10) == 10)) {
    bVar6 = 0xffffffffffffffcf < param_4;
    uVar1 = param_4 + 0x30;
    uVar5 = 0;
    if (!bVar6 || uVar1 == 0) {
      uVar5 = uVar19;
    }
    if (bVar6) {
      uVar1 = 0xffffffffffffffff;
    }
    puVar20 = local_c9 + 1;
    if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
      uVar17 = 0x30;
      lVar10 = 0x30;
      puVar13 = puVar20;
LAB_ffffff80084bf000:
      FUN_ffffff8008270600(puVar13,0,lVar10);
    }
    else {
      uVar17 = 0;
      lVar10 = FUN_ffffff800826f680(puVar20,param_4,0x30);
      if (lVar10 != 0) {
        uVar17 = (uint)lVar10;
        puVar13 = local_c9 + (0x31 - lVar10);
        goto LAB_ffffff80084bf000;
      }
    }
    lVar10 = sp_el0;
    puVar4 = (undefined4 *)(param_4 + 0x30);
    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar4;
    uVar1 = param_4 + 0x34;
    uVar5 = 0;
    if (!bVar6 || uVar1 == 0) {
      uVar5 = *(ulong *)(lVar10 + 8);
    }
    if (bVar6) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
      uVar14 = 0xfffffff2;
      local_98 = 0;
    }
    else {
      if (((ulong)puVar4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar4 = (undefined4 *)0x0;
      }
      uVar14 = 0;
      local_98 = *puVar4;
    }
    lVar10 = sp_el0;
    puVar2 = (undefined2 *)(param_4 + 0x34);
    bVar6 = (undefined2 *)0xfffffffffffffffd < puVar2;
    uVar1 = param_4 + 0x36;
    uVar5 = 0;
    if (!bVar6 || uVar1 == 0) {
      uVar5 = *(ulong *)(lVar10 + 8);
    }
    if (bVar6) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
      local_94 = 0;
      uVar15 = 0xfffffff2;
    }
    else {
      if (((ulong)puVar2 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (undefined2 *)0x0;
      }
      local_94 = *puVar2;
      uVar15 = 0;
    }
    lVar10 = sp_el0;
    puVar2 = (undefined2 *)(param_4 + 0x36);
    bVar6 = (undefined2 *)0xfffffffffffffffd < puVar2;
    uVar1 = param_4 + 0x38;
    uVar5 = 0;
    if (!bVar6 || uVar1 == 0) {
      uVar5 = *(ulong *)(lVar10 + 8);
    }
    if (bVar6) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
      local_92 = 0;
      uVar11 = 0xfffffff2;
    }
    else {
      if (((ulong)puVar2 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (undefined2 *)0x0;
      }
      uVar11 = 0;
      local_92 = *puVar2;
    }
    lVar10 = sp_el0;
    puVar4 = (undefined4 *)(param_4 + 0x38);
    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar4;
    uVar1 = param_4 + 0x3c;
    uVar5 = 0;
    if (!bVar6 || uVar1 == 0) {
      uVar5 = *(ulong *)(lVar10 + 8);
    }
    if (bVar6) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
      uVar7 = 0xfffffff2;
      local_90 = 0;
    }
    else {
      if (((ulong)puVar4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar4 = (undefined4 *)0x0;
      }
      local_90 = *puVar4;
      uVar7 = 0;
    }
    lVar10 = sp_el0;
    puVar3 = (uint *)(param_4 + 0x3c);
    bVar6 = (uint *)0xfffffffffffffffb < puVar3;
    uVar1 = param_4 + 0x40;
    uVar5 = 0;
    if (!bVar6 || uVar1 == 0) {
      uVar5 = *(ulong *)(lVar10 + 8);
    }
    if (bVar6) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
      uVar16 = 0xfffffff2;
      local_88 = 0;
    }
    else {
      if (((ulong)puVar3 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (uint *)0x0;
      }
      uVar16 = 0;
      local_88 = (ulong)*puVar3;
    }
    lVar10 = sp_el0;
    puVar4 = (undefined4 *)(param_4 + 0x40);
    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar4;
    uVar1 = param_4 + 0x44;
    uVar5 = 0;
    if (!bVar6 || uVar1 == 0) {
      uVar5 = *(ulong *)(lVar10 + 8);
    }
    if (bVar6) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
      uVar9 = 0xfffffff2;
      local_80 = 0;
    }
    else {
      if (((ulong)puVar4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar4 = (undefined4 *)0x0;
      }
      local_80 = *puVar4;
      uVar9 = 0;
    }
    lVar10 = sp_el0;
    puVar4 = (undefined4 *)(param_4 + 0x44);
    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar4;
    param_4 = param_4 + 0x48;
    uVar1 = 0;
    if (!bVar6 || param_4 == 0) {
      uVar1 = *(ulong *)(lVar10 + 8);
    }
    if (bVar6) {
      param_4 = 0xffffffffffffffff;
    }
    if ((CARRY8(param_4,~uVar1) || CARRY8(param_4 + ~uVar1,(ulong)bVar6)) &&
        param_4 != uVar1 + !bVar6) {
      uVar18 = 0xfffffff2;
      local_7c = 0;
    }
    else {
      if (((ulong)puVar4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar4 = (undefined4 *)0x0;
      }
      uVar18 = 0;
      local_7c = *puVar4;
    }
    uVar17 = uVar9 | uVar18 | uVar7 | uVar16 | uVar15 | uVar11 | uVar14 | uVar17;
    goto LAB_ffffff80084beeb0;
  }
  lVar10 = sp_el0;
  bVar6 = 0xffffffffffffffcf < param_4 + 4;
  uVar1 = param_4 + 0x34;
  uVar5 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar5 = *(ulong *)(lVar10 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  puVar20 = auStack_78;
  if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
    puVar13 = auStack_70;
    uVar17 = 0x30;
    lVar10 = 0x30;
LAB_ffffff80084bec78:
    FUN_ffffff8008270600(puVar13,0,lVar10);
  }
  else {
    uVar17 = 0;
    lVar10 = FUN_ffffff800826f680(auStack_70,param_4 + 4,0x30);
    if (lVar10 != 0) {
      uVar17 = (uint)lVar10;
      puVar13 = (undefined1 *)((long)local_40 - lVar10);
      goto LAB_ffffff80084bec78;
    }
  }
  lVar10 = sp_el0;
  puVar2 = (undefined2 *)(param_4 + 0x34);
  bVar6 = (undefined2 *)0xfffffffffffffffd < puVar2;
  uVar1 = param_4 + 0x36;
  uVar5 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar5 = *(ulong *)(lVar10 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
    local_40[0] = 0;
    uVar14 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (undefined2 *)0x0;
    }
    uVar14 = 0;
    local_40[0] = *puVar2;
  }
  lVar10 = sp_el0;
  puVar2 = (undefined2 *)(param_4 + 0x40);
  bVar6 = (undefined2 *)0xfffffffffffffffd < puVar2;
  uVar1 = param_4 + 0x42;
  uVar5 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar5 = *(ulong *)(lVar10 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
    local_28 = 0;
    uVar15 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (undefined2 *)0x0;
    }
    local_28 = *puVar2;
    uVar15 = 0;
  }
  lVar10 = sp_el0;
  puVar3 = (uint *)(param_4 + 0x48);
  bVar6 = (uint *)0xfffffffffffffffb < puVar3;
  uVar1 = param_4 + 0x4c;
  uVar5 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar5 = *(ulong *)(lVar10 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
    uVar11 = 0xfffffff2;
    local_18 = 0;
  }
  else {
    if (((ulong)puVar3 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar11 = 0;
    local_18 = (ulong)*puVar3;
  }
  lVar10 = sp_el0;
  puVar3 = (uint *)(param_4 + 0x4c);
  bVar6 = (uint *)0xfffffffffffffffb < puVar3;
  uVar1 = param_4 + 0x50;
  uVar5 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar5 = *(ulong *)(lVar10 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
    uVar7 = 0xfffffff2;
    local_10 = 0;
  }
  else {
    if (((ulong)puVar3 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    local_10 = (ulong)*puVar3;
    uVar7 = 0;
  }
  lVar10 = sp_el0;
  puVar2 = (undefined2 *)(param_4 + 0x50);
  bVar6 = (undefined2 *)0xfffffffffffffffd < puVar2;
  uVar1 = param_4 + 0x52;
  uVar5 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar5 = *(ulong *)(lVar10 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6) {
    local_8 = 0;
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (undefined2 *)0x0;
    }
    uVar16 = 0;
    local_8 = *puVar2;
  }
  lVar10 = sp_el0;
  puVar3 = (uint *)(param_4 + 0x44);
  uVar17 = uVar7 | uVar16 | uVar15 | uVar11 | uVar14 | uVar17;
  bVar6 = (uint *)0xfffffffffffffffb < puVar3;
  param_4 = param_4 + 0x48;
  uVar1 = 0;
  if (!bVar6 || param_4 == 0) {
    uVar1 = *(ulong *)(lVar10 + 8);
  }
  if (bVar6) {
    param_4 = 0xffffffffffffffff;
  }
  if ((CARRY8(param_4,~uVar1) || CARRY8(param_4 + ~uVar1,(ulong)bVar6)) && param_4 != uVar1 + !bVar6
     ) {
    uVar17 = uVar17 | 0xfffffff2;
  }
  else {
    if (((ulong)puVar3 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    if (*puVar3 != 0) {
      uVar12 = (ulong)*puVar3;
      bVar6 = 0xfffffffffffffff0 < uVar12;
      uVar1 = uVar12 + 0xf;
      uVar5 = 0;
      if (!bVar6 || uVar1 == 0) {
        uVar5 = *(ulong *)(lVar10 + 8);
      }
      if (bVar6) {
        uVar1 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar6)) && uVar1 != uVar5 + !bVar6)
      {
        uVar14 = 0xf;
        lVar10 = 0xf;
        puVar13 = auStack_d8;
LAB_ffffff80084bee94:
        FUN_ffffff8008270600(puVar13,0,lVar10);
      }
      else {
        uVar14 = 0;
        lVar10 = FUN_ffffff800826f680(auStack_d8,uVar12,0xf);
        if (lVar10 != 0) {
          uVar14 = (uint)lVar10;
          puVar13 = local_c9 + -lVar10;
          goto LAB_ffffff80084bee94;
        }
      }
      uVar17 = uVar17 | uVar14;
      local_c9[0] = 0;
      local_20 = auStack_d8;
      goto LAB_ffffff80084beeb0;
    }
  }
  local_20 = (undefined1 *)0x0;
LAB_ffffff80084beeb0:
  if (uVar17 == 0) {
    lVar10 = sp_el0;
    *(undefined8 *)(lVar10 + 8) = 0xffffffffffffffff;
    FUN_ffffff800826f480(4,lVar10);
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
    uVar8 = FUN_ffffff80084be288(param_1,param_2,param_3,puVar20);
    *(ulong *)(lVar10 + 8) = uVar19;
    FUN_ffffff800826f480(4,lVar10);
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
    if (uVar19 == 0xffffffffffffffff) {
      return uVar8;
    }
  }
  else {
    uVar8 = 0xfffffff2;
  }
  return uVar8;
}

