// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008568e3c
// address: 0xffffff8008568e3c
// body: available
// range: 0xffffff8008568e3c-0xffffff8008568f23 inclusive
// range: 0xffffff8008568f28-0xffffff800856903b inclusive
// range: 0xffffff8008569040-0xffffff80085694ef inclusive
// range: 0xffffff80085694f4-0xffffff800856953b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff8008568e3c(long param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  long lVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *local_38;
  undefined8 local_28;
  undefined7 uStack_20;
  undefined1 local_19;
  undefined8 local_18;
  undefined8 uStack_10;
  
  FUN_ffffff8008014090();
  lVar14 = sp_el0;
  bVar8 = 0xffffffffffffffd7 < param_3;
  uVar1 = param_3 + 0x28;
  uVar4 = 0;
  if (!bVar8 || uVar1 == 0) {
    uVar4 = *(ulong *)(lVar14 + 8);
  }
  if (bVar8) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar4) || CARRY8(uVar1 + ~uVar4,(ulong)bVar8)) && uVar1 != uVar4 + !bVar8) ||
     (lVar14 = FUN_ffffff800826f680(&local_28,param_3,0x28), lVar14 != 0))
  goto LAB_ffffff8008568e94;
  local_19 = 0;
  puVar15 = (undefined1 *)FUN_ffffff8008270800(&local_28,0x3a);
  uVar1 = local_18;
  if (puVar15 != (undefined1 *)0x0) {
    *puVar15 = 0;
  }
  uVar13 = 0xffffffea;
  FUN_ffffff80084fe688(param_1,&local_28);
  switch(param_2 - 0x8914) {
  case 0:
    cVar9 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xc);
    if (cVar9 == '\0') {
      return 0xffffffff;
    }
    break;
  case 1:
  case 3:
  case 5:
  case 7:
    bVar8 = (short)uVar1 == 2;
    uStack_10 = 0;
    local_18 = 2;
    goto LAB_ffffff8008568f44;
  case 2:
  case 4:
  case 6:
  case 8:
    cVar9 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xc);
    if (cVar9 == '\0') {
      return 0xffffffff;
    }
    if ((short)local_18 != 2) {
      return 0xffffffea;
    }
    break;
  default:
    goto switchD_ffffff8008568f20_default;
  }
  bVar8 = false;
LAB_ffffff8008568f44:
  FUN_ffffff80084f33e8();
  puVar16 = (undefined8 *)FUN_ffffff80084d9cc8(param_1,&local_28);
  if (puVar16 == (undefined8 *)0x0) {
    FUN_ffffff80084f3410();
    return 0xffffffed;
  }
  if (puVar15 != (undefined1 *)0x0) {
    *puVar15 = 0x3a;
  }
  lVar14 = puVar16[0x5c];
  if (lVar14 == 0) {
    local_38 = (undefined8 *)0x0;
LAB_ffffff800856909c:
    uVar13 = 0xffffff9d;
    if ((param_2 & 0xfffffffd) != 0x8914) goto LAB_ffffff8008568ffc;
    puVar19 = (undefined8 *)0x0;
  }
  else {
    if (!bVar8) {
      puVar19 = *(undefined8 **)(lVar14 + 0x10);
      local_38 = (undefined8 *)(lVar14 + 0x10);
      if (puVar19 != (undefined8 *)0x0) goto LAB_ffffff8008568fd8;
LAB_ffffff8008569090:
      goto LAB_ffffff800856909c;
    }
    puVar18 = *(undefined8 **)(lVar14 + 0x10);
    puVar2 = (undefined8 *)(lVar14 + 0x10);
    local_38 = puVar2;
    if (puVar18 == (undefined8 *)0x0) goto LAB_ffffff800856909c;
    puVar19 = puVar18;
    do {
      iVar10 = FUN_ffffff8008270830(&local_28,puVar19 + 9);
      if ((iVar10 == 0) && ((int)(uVar1 >> 0x20) == *(int *)(puVar19 + 6)))
      goto LAB_ffffff8008568ff0;
      local_38 = puVar19 + 2;
      puVar19 = (undefined8 *)puVar19[2];
    } while (puVar19 != (undefined8 *)0x0);
    iVar10 = FUN_ffffff8008270830(&local_28,puVar18 + 9);
    puVar19 = puVar18;
    local_38 = puVar2;
    while (iVar10 != 0) {
      local_38 = puVar19 + 2;
      puVar19 = (undefined8 *)puVar19[2];
      if (puVar19 == (undefined8 *)0x0) goto LAB_ffffff8008569090;
LAB_ffffff8008568fd8:
      iVar10 = FUN_ffffff8008270830(&local_28,puVar19 + 9);
    }
  }
LAB_ffffff8008568ff0:
  uVar6 = local_18._4_4_;
  switch(param_2 - 0x8914) {
  case 0:
    if (puVar15 == (undefined1 *)0x0) {
      uVar13 = FUN_ffffff80084e4eb8(puVar16,(long)(short)local_18);
      FUN_ffffff80084f3410();
      return uVar13;
    }
    if (puVar19 != (undefined8 *)0x0) {
      uVar13 = 0;
      if ((local_18 & 1) == 0) {
        FUN_ffffff8008567020(lVar14,local_38,1,0,0);
        FUN_ffffff80084f3410();
        return 0;
      }
      goto LAB_ffffff8008568ffc;
    }
  default:
    uVar13 = 0xffffff9d;
LAB_ffffff8008568ffc:
    FUN_ffffff80084f3410();
    return uVar13;
  case 1:
    local_18 = CONCAT44(*(undefined4 *)(puVar19 + 6),(undefined4)local_18);
    break;
  case 2:
    if ((local_18 & 0xff00000000) != 0) {
      uVar13 = 0xffffffea;
      iVar10 = FUN_ffffff8008568018(local_18._4_4_);
      if (iVar10 < 0) goto LAB_ffffff8008568ffc;
    }
    if (puVar19 == (undefined8 *)0x0) {
      puVar19 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x70);
      if (puVar19 == (undefined8 *)0x0) {
        FUN_ffffff80084f3410();
        return 0xffffff97;
      }
      *puVar19 = 0;
      puVar19[1] = 0;
      if (puVar15 == (undefined1 *)0x0) {
        uVar5 = puVar16[1];
        puVar19[9] = *puVar16;
        puVar19[10] = uVar5;
      }
      else {
        puVar19[9] = local_28;
        puVar19[10] = CONCAT17(local_19,uStack_20);
      }
    }
    else {
      uVar13 = 0;
      if (uVar6 == *(uint *)(puVar19 + 6)) goto LAB_ffffff8008568ffc;
      FUN_ffffff8008567020(lVar14,local_38,0,0,0);
      *(undefined1 *)(puVar19 + 8) = 0;
      *(undefined4 *)((long)puVar19 + 0x3c) = 0;
    }
    uVar6 = local_18._4_4_;
    *(uint *)(puVar19 + 6) = local_18._4_4_;
    *(uint *)((long)puVar19 + 0x34) = local_18._4_4_;
    if ((*(uint *)(puVar16 + 0x46) >> 4 & 1) == 0) {
      uVar12 = local_18._4_4_ & 0xff;
      if ((local_18 & 0xff00000000) == 0) {
        *(undefined1 *)((long)puVar19 + 0x41) = 0;
        uVar17 = 1;
      }
      else {
        uVar11 = FUN_ffffff8008568018(local_18._4_4_);
        *(char *)((long)puVar19 + 0x41) = (char)uVar11;
        if ((uVar11 & 0xff) == 0) {
          uVar12 = 0;
          uVar17 = (uint)((uVar11 & 0xff) < 0x1f);
        }
        else {
          uVar17 = (uint)((uVar11 & 0xff) < 0x1f);
          uVar12 = -1 << (ulong)(0x20 - (uVar11 & 0xff) & 0x1f);
          uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
          uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
        }
      }
      *(uint *)(puVar19 + 7) = uVar12;
      if ((uVar17 & *(uint *)(puVar16 + 0x46) >> 1 & 1) != 0) {
        *(uint *)((long)puVar19 + 0x3c) = uVar6 | uVar12 ^ 0xffffffff;
      }
    }
    else {
      *(undefined1 *)((long)puVar19 + 0x41) = 0x20;
      *(undefined4 *)(puVar19 + 7) = 0xffffffff;
    }
    uVar5 = DAT_ffffff80089b6a80;
    *(uint *)((long)puVar19 + 0x44) = *(uint *)((long)puVar19 + 0x44) & 0xffffff5f | 0x80;
    puVar19[0xd] = uVar5;
    if (puVar19[0xc] == 0) {
      puVar19[0xc] = uVar5;
    }
    lVar14 = puVar16[0x5c];
    iVar10 = FUN_ffffff80084f3220();
    if (iVar10 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv4_devinet_c_ffffff80087e79b8,0x1fa);
      FUN_ffffff8008271810();
    }
    if (lVar14 == 0) {
      FUN_ffffff800808c3d0(puVar19 + 4,FUN_ffffff8008566b58);
      FUN_ffffff80084f3410();
      return 0xffffff97;
    }
    *(undefined8 *)(lVar14 + 0x148) = 0x7fffffff;
    *(undefined8 *)(*(long *)(lVar14 + 0xb8) + 0x90) = 0x1fff;
    if (lVar14 != puVar19[3]) {
      if (puVar19[3] != 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80085694f0);
        (*pcVar7)();
      }
      piVar3 = (int *)(lVar14 + 8);
      Hint_Prefetch(piVar3,2,0,1);
      do {
        cVar9 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar8) {
          *piVar3 = *piVar3 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      puVar19[3] = lVar14;
    }
    if (*(char *)(puVar19 + 6) == '\x7f') {
      *(undefined1 *)(puVar19 + 8) = 0xfe;
    }
    uVar13 = FUN_ffffff80085674d0(puVar19,0,0);
    FUN_ffffff80084f3410();
    return uVar13;
  case 3:
    local_18 = CONCAT44(*(undefined4 *)((long)puVar19 + 0x34),(undefined4)local_18);
    break;
  case 4:
    if (*(uint *)((long)puVar19 + 0x34) != local_18._4_4_) {
      if ((local_18 & 0xff00000000) != 0) {
        uVar13 = 0xffffffea;
        iVar10 = FUN_ffffff8008568018();
        if (iVar10 < 0) goto LAB_ffffff8008568ffc;
      }
      FUN_ffffff8008567020(lVar14,local_38,0,0,0);
      *(uint *)((long)puVar19 + 0x34) = local_18._4_4_;
      FUN_ffffff80085674d0(puVar19,0,0);
      FUN_ffffff80084f3410();
      return 0;
    }
LAB_ffffff800856942c:
    FUN_ffffff80084f3410();
    return 0;
  case 5:
    local_18 = CONCAT44(*(undefined4 *)((long)puVar19 + 0x3c),(undefined4)local_18);
    break;
  case 6:
    uVar13 = 0;
    if (*(uint *)((long)puVar19 + 0x3c) != local_18._4_4_) {
      FUN_ffffff8008567020(lVar14,local_38,0,0,0);
      *(uint *)((long)puVar19 + 0x3c) = local_18._4_4_;
      FUN_ffffff80085674d0(puVar19,0,0);
      FUN_ffffff80084f3410();
      return 0;
    }
    goto LAB_ffffff8008568ffc;
  case 7:
    local_18 = CONCAT44(*(undefined4 *)(puVar19 + 7),(undefined4)local_18);
    break;
  case 8:
    uVar13 = 0xffffffea;
    uVar6 = (~local_18._4_4_ & 0xff00ff00) >> 8 | (~local_18._4_4_ & 0xff00ff) << 8;
    uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    if ((uVar6 + 1 & uVar6) != 0) goto LAB_ffffff8008568ffc;
    uVar6 = *(uint *)(puVar19 + 7);
    if (local_18._4_4_ == uVar6) goto LAB_ffffff800856942c;
    FUN_ffffff8008567020(lVar14,local_38,0,0,0);
    uVar12 = (local_18._4_4_ & 0xff00ff00) >> 8 | (local_18._4_4_ & 0xff00ff) << 8;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    *(uint *)(puVar19 + 7) = local_18._4_4_;
    if (uVar12 == 0) {
      *(undefined1 *)((long)puVar19 + 0x41) = 0;
      if ((*(uint *)(puVar16 + 0x46) >> 1 & 1) == 0) goto LAB_ffffff80085691b0;
    }
    else {
      uVar1 = ((ulong)uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar12 & 0x5555555555555555) << 1;
      uVar1 = (uVar1 & 0xcccccccccccccccc) >> 2 | (uVar1 & 0x3333333333333333) << 2;
      uVar1 = (uVar1 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar1 = (uVar1 & 0xff00ff00ff00ff00) >> 8 | (uVar1 & 0xff00ff00ff00ff) << 8;
      iVar10 = 0x20 - (int)LZCOUNT((uVar1 >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10) << 0x20);
      *(char *)((long)puVar19 + 0x41) = (char)iVar10;
      if ((*(uint *)(puVar16 + 0x46) & 2) == 0 || 0x1e < iVar10) goto LAB_ffffff80085691b0;
    }
    if (*(uint *)((long)puVar19 + 0x3c) == (*(uint *)(puVar19 + 6) | uVar6 ^ 0xffffffff)) {
      *(uint *)((long)puVar19 + 0x3c) = *(uint *)(puVar19 + 6) | local_18._4_4_ ^ 0xffffffff;
    }
LAB_ffffff80085691b0:
    FUN_ffffff80085674d0(puVar19,0,0);
    FUN_ffffff80084f3410();
    return 0;
  }
  FUN_ffffff80084f3410();
  lVar14 = sp_el0;
  bVar8 = 0xffffffffffffffd7 < param_3;
  uVar1 = param_3 + 0x28;
  uVar4 = 0;
  if (!bVar8 || uVar1 == 0) {
    uVar4 = *(ulong *)(lVar14 + 8);
  }
  if (bVar8) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar4) || CARRY8(uVar1 + ~uVar4,(ulong)bVar8)) && uVar1 != uVar4 + !bVar8) ||
     (lVar14 = FUN_ffffff800826fd00(param_3,&local_28,0x28), lVar14 != 0)) {
LAB_ffffff8008568e94:
    uVar13 = 0xfffffff2;
  }
  else {
    uVar13 = 0;
  }
switchD_ffffff8008568f20_default:
  return uVar13;
}

