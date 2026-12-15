// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270300、FUN_ffffff80086531c8。
// rea decompile_all
// name: FUN_ffffff8008653c58
// address: 0xffffff8008653c58
// body: available
// range: 0xffffff8008653c58-0xffffff8008653fa3 inclusive
// range: 0xffffff8008653fa8-0xffffff8008653fcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008653c58(undefined8 param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  short *psVar10;
  ushort *puVar11;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined1 auStack_100 [8];
  long local_f8;
  long local_f0;
  ushort *local_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  uint *local_b8 [3];
  short *local_a0;
  char local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined1 local_94;
  ushort *local_90;
  char local_88;
  undefined1 local_87;
  undefined1 local_86;
  bool local_85;
  char local_84;
  undefined2 local_82;
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [112];
  
  FUN_ffffff8008014090();
  local_148 = DAT_ffffff8008712560;
  uStack_140 = DAT_ffffff8008712568;
  local_108 = DAT_ffffff80087125a0;
  local_138 = DAT_ffffff8008712570;
  uStack_130 = DAT_ffffff8008712578;
  local_128 = DAT_ffffff8008712580;
  uStack_120 = DAT_ffffff8008712588;
  lVar1 = *(long *)(param_2 + 0x30);
  uVar8 = *(undefined8 *)(param_2 + 0x38);
  local_118 = DAT_ffffff8008712590;
  uStack_110 = DAT_ffffff8008712598;
  FUN_ffffff8008270300(local_b8,&DAT_ffffff80087124a8,0xb8);
  lVar6 = *(long *)(param_2 + 0x20);
  if (*(long *)(lVar6 + 0x118) != 0) {
    uVar7 = FUN_ffffff80086531c8(lVar6,&local_148,0);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    lVar6 = *(long *)(param_2 + 0x20);
  }
  psVar10 = *(short **)(lVar6 + 0xc0);
  if (psVar10 == (short *)0x0) {
    return 0xffffffea;
  }
  if (*psVar10 == 4) {
    return 0xffffffea;
  }
  local_a0 = psVar10 + 2;
  local_98 = (char)*psVar10 + -4;
  if (*(long *)(lVar6 + 0x358) != 0) {
    cVar4 = FUN_ffffff800863b058(lVar1,auStack_80,*(undefined4 *)(*(long *)(lVar6 + 0x358) + 4));
    if (cVar4 == '\0') {
      return 0xffffffea;
    }
    lVar6 = *(long *)(param_2 + 0x20);
  }
  if (*(long *)(lVar6 + 0x60) != 0) {
    local_82 = (undefined2)*(undefined4 *)(*(long *)(lVar6 + 0x60) + 4);
    uVar7 = FUN_ffffff8008634cc0(lVar1,local_82);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    lVar6 = *(long *)(param_2 + 0x20);
  }
  if ((*(long *)(lVar6 + 0x68) != 0) &&
     (local_84 = *(char *)(*(long *)(lVar6 + 0x68) + 4), 99 < (byte)(local_84 - 1U))) {
    return 0xffffffea;
  }
  puVar11 = *(ushort **)(lVar6 + 0x380);
  if (puVar11 == (ushort *)0x0) {
    cVar4 = local_85;
    goto LAB_ffffff8008653ec8;
  }
  lVar6 = *(long *)(param_2 + 0x30);
  iVar5 = FUN_ffffff8008298710(auStack_100,8,puVar11 + 2,*puVar11 - 4,&DAT_ffffff8008711220);
  if (iVar5 != 0) {
    return 0xffffffea;
  }
  if ((local_d0 != 0) && (local_97 = 0xff, *(char *)(local_d0 + 4) == '\0')) {
    local_97 = 1;
  }
  if ((local_f8 != 0) && (local_96 = 0xff, *(char *)(local_f8 + 4) == '\0')) {
    local_96 = 1;
  }
  if ((local_f0 != 0) && (local_95 = 0xff, *(char *)(local_f0 + 4) == '\0')) {
    local_95 = 1;
  }
  if (local_e8 != (ushort *)0x0) {
    local_90 = local_e8 + 2;
    uVar9 = (uint)*local_e8;
    if (uVar9 != 4) {
      if ((int)(uVar9 - 4) < 2) {
        return 0xffffffea;
      }
      bVar2 = *(byte *)((long)local_e8 + 5);
      iVar5 = uVar9 - 6;
      if (iVar5 < (int)(uint)bVar2) {
        return 0xffffffea;
      }
      puVar11 = local_90;
      while( true ) {
        iVar3 = iVar5 - (uint)bVar2;
        iVar5 = iVar3 + -2;
        puVar11 = (ushort *)((long)puVar11 + (long)(int)(bVar2 + 2));
        if (iVar3 == 0) break;
        if (iVar3 < 2) {
          return 0xffffffea;
        }
        bVar2 = *(byte *)((long)puVar11 + 1);
        if (iVar5 < (int)(uint)bVar2) {
          return 0xffffffea;
        }
      }
    }
    local_88 = (char)*local_e8 + -4;
  }
  if ((local_c8 != 0) && ((*(uint *)(lVar6 + 0x2dc) >> 0x10 & 1) == 0)) {
    return 0xffffffea;
  }
  local_85 = local_c8 != 0;
  local_87 = local_e0 != 0;
  local_86 = lStack_d8 != 0;
  if (lStack_d8 == 0) {
    cVar4 = local_85;
    if (local_c0 != 0) {
      if (local_c8 == 0) {
        return 0xffffffea;
      }
      goto LAB_ffffff8008653eb8;
    }
  }
  else {
    local_85 = true;
    if (local_c0 == 0) {
      lVar6 = *(long *)(param_2 + 0x20);
      cVar4 = '\x01';
      goto LAB_ffffff8008653ec8;
    }
LAB_ffffff8008653eb8:
    local_94 = *(undefined1 *)(local_c0 + 4);
    cVar4 = true;
  }
  lVar6 = *(long *)(param_2 + 0x20);
LAB_ffffff8008653ec8:
  if (cVar4 != '\0') {
    uStack_140._0_4_ = (uint)(uint3)uStack_140;
  }
  if (*(long *)(lVar6 + 0x130) == 0) {
    local_b8[0] = (uint *)0x0;
    if (*(long *)(lVar6 + 0x120) != 0) {
      return 0xffffffea;
    }
  }
  else {
    uVar7 = FUN_ffffff800864f670(lVar1,param_2 + 0x20,local_b8);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    lVar6 = *(long *)(param_2 + 0x20);
    puVar11 = *(ushort **)(lVar6 + 0x120);
    if (puVar11 != (ushort *)0x0) {
      if (local_b8[0] == (uint *)0x0) {
        return 0xffffffea;
      }
      uVar7 = FUN_ffffff8008634d40
                        (*(undefined8 *)(lVar1 + (ulong)*local_b8[0] * 8 + 0x398),puVar11 + 2,
                         *puVar11 - 4,auStack_74);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      lVar6 = *(long *)(param_2 + 0x20);
    }
  }
  if (*(long *)(lVar6 + 0x2d0) != 0) {
    uVar7 = FUN_ffffff8008653798(param_2 + 0x20,*(undefined8 *)(param_2 + 0x30),auStack_70);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    if (local_b8[0] == (uint *)0x0) {
      return 0xffffffea;
    }
    uVar7 = FUN_ffffff80086441c0(lVar1,*local_b8[0],auStack_70);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  uVar8 = FUN_ffffff80086616f8(lVar1,uVar8,local_b8,&local_148);
  return uVar8;
}

