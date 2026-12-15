// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008489a98
// address: 0xffffff8008489a98
// body: available
// range: 0xffffff8008489a98-0xffffff8008489c33 inclusive
// range: 0xffffff8008489c38-0xffffff8008489d03 inclusive
// range: 0xffffff8008489d08-0xffffff8008489da3 inclusive
// range: 0xffffff8008489da8-0xffffff8008489e8b inclusive
// range: 0xffffff8008489e90-0xffffff8008489f93 inclusive
// range: 0xffffff8008489f98-0xffffff800848a143 inclusive
// range: 0xffffff800848a148-0xffffff800848a15b inclusive
// range: 0xffffff800848a160-0xffffff800848a173 inclusive
// range: 0xffffff800848a178-0xffffff800848a1cb inclusive
// range: 0xffffff800848a1d0-0xffffff800848a22b inclusive
// range: 0xffffff800848a230-0xffffff800848a23b inclusive
// range: 0xffffff800848a240-0xffffff800848a24b inclusive
// range: 0xffffff800848a250-0xffffff800848a25b inclusive
// range: 0xffffff800848a260-0xffffff800848a283 inclusive
// range: 0xffffff800848a288-0xffffff800848a307 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008489a98(long param_1,uint param_2,int *param_3)

{
  ulong uVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  int local_40 [15];
  int local_4;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 200);
  puVar9 = *(undefined4 **)(lVar11 + 0x10);
  if (puVar9 == (undefined4 *)0x0) {
    return -6;
  }
  if (param_2 == 0xc008551b) {
    iVar4 = FUN_ffffff8008487c60(lVar11,param_3,1);
    return (long)iVar4;
  }
  if (0xc008551b < param_2) {
    if (param_2 == 0xc1105511) {
      iVar4 = FUN_ffffff80084897e8(lVar11,param_3);
      return (long)iVar4;
    }
    if (param_2 < 0xc1105512) {
      if (param_2 == 0xc0405519) {
        lVar8 = sp_el0;
        bVar3 = (int *)0xffffffffffffffbf < param_3;
        piVar2 = param_3 + 0x10;
        uVar5 = 0;
        if (!bVar3 || piVar2 == (int *)0x0) {
          uVar5 = *(ulong *)(lVar8 + 8);
        }
        if (bVar3) {
          piVar2 = (int *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)piVar2,~uVar5) || CARRY8((long)piVar2 + ~uVar5,(ulong)bVar3)) &&
            piVar2 != (int *)(uVar5 + !bVar3)) {
          return -0xe;
        }
        lVar8 = FUN_ffffff800826f680(local_40,param_3,0x40);
        if (lVar8 == 0) {
          iVar4 = FUN_ffffff8008488678(lVar11,local_40);
          return (long)iVar4;
        }
        return -0xe;
      }
      if (param_2 == 0xc0505510) {
        iVar4 = FUN_ffffff8008486e00(puVar9,param_3);
        return (long)iVar4;
      }
      if (param_2 == 0xc008551c) {
        iVar4 = FUN_ffffff8008487c60(lVar11,param_3,0xffffffff);
        return (long)iVar4;
      }
LAB_ffffff8008489d38:
      FUN_ffffff8008681d60(&DAT_ffffff8008a66a60);
      puVar12 = DAT_ffffff8008a66a98;
      while( true ) {
        if ((undefined8 **)puVar12 == &DAT_ffffff8008a66a98) {
          FUN_ffffff8008071a08(&DAT_ffffff8008a66a60);
          return -0x19;
        }
        iVar4 = (*(code *)puVar12[2])(puVar9,lVar11,param_2,param_3);
        if (iVar4 != -0x203) break;
        puVar12 = (undefined8 *)*puVar12;
      }
      FUN_ffffff8008071a08(&DAT_ffffff8008a66a60);
      return (long)iVar4;
    }
    if (param_2 == 0xc1105518) {
      iVar4 = FUN_ffffff8008488fa0(lVar11,param_3,1);
      return (long)iVar4;
    }
    if (param_2 < 0xc1105519) {
      if (param_2 == 0xc1105517) {
        iVar4 = FUN_ffffff8008488fa0(lVar11,param_3,0);
        return (long)iVar4;
      }
      goto LAB_ffffff8008489d38;
    }
    if (param_2 == 0xc4c85512) {
      uVar5 = FUN_ffffff800811eb50(param_3,0x4c8);
      if (0xfffffffffffff000 < uVar5) {
LAB_ffffff800848a210:
        return (long)(int)uVar5;
      }
      puVar6 = puVar9 + 0x202;
      FUN_ffffff8008681820(puVar6);
      iVar4 = FUN_ffffff8008485310(puVar9,0);
      lVar8 = (long)iVar4;
      if (iVar4 < 0) {
        FUN_ffffff8008681908(puVar6);
        goto LAB_ffffff8008489bac;
      }
      iVar4 = FUN_ffffff80084893f0(puVar9,uVar5);
      FUN_ffffff8008681908(puVar6);
    }
    else {
      if (param_2 != 0xc4c85513) goto LAB_ffffff8008489d38;
      uVar5 = FUN_ffffff800811eb50(param_3,0x4c8);
      if (0xfffffffffffff000 < uVar5) goto LAB_ffffff800848a210;
      lVar10 = *(long *)(lVar11 + 0x10);
      lVar7 = lVar10 + 0x808;
      FUN_ffffff8008681820(lVar7);
      iVar4 = FUN_ffffff8008485310(lVar10,0);
      lVar8 = (long)iVar4;
      if (iVar4 < 0) {
        FUN_ffffff8008681908(lVar7);
        goto LAB_ffffff8008489bac;
      }
      iVar4 = FUN_ffffff80084894f8(lVar10,lVar11,uVar5);
      FUN_ffffff8008681908(lVar7);
    }
    lVar8 = (long)iVar4;
    if (-1 < iVar4) {
      lVar11 = sp_el0;
      bVar3 = (int *)0xfffffffffffffb37 < param_3;
      piVar2 = param_3 + 0x132;
      uVar1 = 0;
      if (!bVar3 || piVar2 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar11 + 8);
      }
      if (bVar3) {
        piVar2 = (int *)0xffffffffffffffff;
      }
      if (((CARRY8((ulong)piVar2,~uVar1) || CARRY8((long)piVar2 + ~uVar1,(ulong)bVar3)) &&
           piVar2 != (int *)(uVar1 + !bVar3)) ||
         (lVar11 = FUN_ffffff800826fd00(param_3,uVar5,0x4c8), lVar11 != 0)) {
        lVar8 = -0xe;
      }
    }
LAB_ffffff8008489bac:
    FUN_ffffff8008151e68(uVar5);
    return lVar8;
  }
  if (param_2 == 0x800455d1) {
    lVar11 = sp_el0;
    bVar3 = (int *)0xfffffffffffffffb < param_3;
    piVar2 = param_3 + 1;
    uVar5 = 0;
    if (!bVar3 || piVar2 == (int *)0x0) {
      uVar5 = *(ulong *)(lVar11 + 8);
    }
    if (bVar3) {
      piVar2 = (int *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)piVar2,~uVar5) || CARRY8((long)piVar2 + ~uVar5,(ulong)bVar3)) &&
        piVar2 != (int *)(uVar5 + !bVar3)) {
      return -0xe;
    }
    if (((ulong)param_3 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_3 = (int *)0x0;
    }
    *param_3 = puVar9[0x201];
    return 0;
  }
  if (0x800455d1 < param_2) {
    if (param_2 == 0xc0045516) {
      lVar8 = sp_el0;
      bVar3 = (int *)0xfffffffffffffffb < param_3;
      piVar2 = param_3 + 1;
      uVar5 = 0;
      if (!bVar3 || piVar2 == (int *)0x0) {
        uVar5 = *(ulong *)(lVar8 + 8);
      }
      if (bVar3) {
        piVar2 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar2,~uVar5) || CARRY8((long)piVar2 + ~uVar5,(ulong)bVar3)) &&
          piVar2 != (int *)(uVar5 + !bVar3)) {
        return -0xe;
      }
      piVar2 = param_3;
      if (((ulong)param_3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      if (-1 < *piVar2) {
        if (*piVar2 != 0) {
          *(undefined4 *)(lVar11 + 0x50) = 1;
          return 0;
        }
        if (*(int *)(lVar11 + 0x50) == 0) {
          return 0;
        }
        FUN_ffffff8008486890(lVar11);
        *(undefined4 *)(lVar11 + 0x50) = 0;
        return 0;
      }
      bVar3 = (int *)0xfffffffffffffffb < param_3;
      piVar2 = param_3 + 1;
      uVar5 = 0;
      if (!bVar3 || piVar2 == (int *)0x0) {
        uVar5 = *(ulong *)(lVar8 + 8);
      }
      if (bVar3) {
        piVar2 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar2,~uVar5) || CARRY8((long)piVar2 + ~uVar5,(ulong)bVar3)) &&
          piVar2 != (int *)(uVar5 + !bVar3)) {
        return -0xe;
      }
      lVar8 = sp_el0;
      if (((ulong)param_3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_3 = (int *)0x0;
      }
      *param_3 = *(int *)(lVar11 + 0x50);
      return 0;
    }
    if (param_2 < 0xc0045517) {
      if (param_2 == 0x81785501) {
        puVar6 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x178);
        if (puVar6 == (undefined4 *)0x0) {
          return -0xc;
        }
        FUN_ffffff8008681d60(&DAT_ffffff8008a66a60);
        *puVar6 = *puVar9;
        FUN_ffffff8008278a58(puVar6 + 2,puVar9 + 1,0x10);
        FUN_ffffff8008278a58(puVar6 + 6,puVar9 + 5,0x10);
        FUN_ffffff8008278a58(puVar6 + 10,puVar9 + 9,0x20);
        FUN_ffffff8008278a58(puVar6 + 0x12,puVar9 + 0x11,0x50);
        FUN_ffffff8008278a58(puVar6 + 0x2a,puVar9 + 0x2d,0x50);
        FUN_ffffff8008278a58(puVar6 + 0x3e,puVar9 + 0x41,0x80);
        FUN_ffffff8008071a08(&DAT_ffffff8008a66a60);
        lVar11 = sp_el0;
        bVar3 = (int *)0xfffffffffffffe87 < param_3;
        piVar2 = param_3 + 0x5e;
        uVar5 = 0;
        if (!bVar3 || piVar2 == (int *)0x0) {
          uVar5 = *(ulong *)(lVar11 + 8);
        }
        if (bVar3) {
          piVar2 = (int *)0xffffffffffffffff;
        }
        if (((CARRY8((ulong)piVar2,~uVar5) || CARRY8((long)piVar2 + ~uVar5,(ulong)bVar3)) &&
             piVar2 != (int *)(uVar5 + !bVar3)) ||
           (lVar11 = FUN_ffffff800826fd00(param_3,puVar6,0x178), lVar11 != 0)) {
          FUN_ffffff8008151e68(puVar6);
          return -0xe;
        }
        FUN_ffffff8008151e68(puVar6);
        return 0;
      }
    }
    else {
      if (param_2 == 0xc00455d0) {
        return -0x5c;
      }
      if (param_2 == 0xc008551a) {
        iVar4 = FUN_ffffff8008487c60(lVar11,param_3,0);
        return (long)iVar4;
      }
    }
    goto LAB_ffffff8008489d38;
  }
  if (param_2 == 0x40405515) {
    lVar8 = sp_el0;
    bVar3 = (int *)0xffffffffffffffbf < param_3;
    piVar2 = param_3 + 0x10;
    uVar5 = 0;
    if (!bVar3 || piVar2 == (int *)0x0) {
      uVar5 = *(ulong *)(lVar8 + 8);
    }
    if (bVar3) {
      piVar2 = (int *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)piVar2,~uVar5) || CARRY8((long)piVar2 + ~uVar5,(ulong)bVar3)) &&
        piVar2 != (int *)(uVar5 + !bVar3)) {
      return -0xe;
    }
    lVar8 = FUN_ffffff800826f680(local_40,param_3,0x40);
    if (lVar8 != 0) {
      return -0xe;
    }
    FUN_ffffff8008681dc8(puVar9 + 0x11a);
    lVar8 = FUN_ffffff8008487ee0(puVar9,local_40);
    if (lVar8 != 0) {
      if (local_40[0] == 0) {
        iVar4 = *(int *)(lVar8 + 0x4c);
        local_40[0] = local_4;
      }
      else {
        iVar4 = *(int *)(lVar8 + 0x10);
      }
      lVar8 = lVar8 + (ulong)(local_40[0] - iVar4 &
                             -(uint)((uint)(local_40[0] - iVar4) < *(uint *)(lVar8 + 0x50))) * 0x10;
      lVar7 = *(long *)(lVar8 + 0x90);
      if (lVar7 == 0) {
        lVar10 = -0x16;
      }
      else {
        lVar10 = -1;
        if (lVar11 == lVar7) {
          lVar10 = 0;
          *(undefined8 *)(lVar8 + 0x90) = 0;
        }
      }
      goto LAB_ffffff800848a138;
    }
  }
  else {
    if (param_2 == 0x80045500) {
      lVar11 = sp_el0;
      bVar3 = (int *)0xfffffffffffffffb < param_3;
      piVar2 = param_3 + 1;
      uVar5 = 0;
      if (!bVar3 || piVar2 == (int *)0x0) {
        uVar5 = *(ulong *)(lVar11 + 8);
      }
      if (bVar3) {
        piVar2 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar2,~uVar5) || CARRY8((long)piVar2 + ~uVar5,(ulong)bVar3)) &&
          piVar2 != (int *)(uVar5 + !bVar3)) {
        return -0xe;
      }
      if (((ulong)param_3 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_3 = (int *)0x0;
      }
      *param_3 = 0x20007;
      return 0;
    }
    if (param_2 != 0x40405514) goto LAB_ffffff8008489d38;
    lVar8 = sp_el0;
    bVar3 = (int *)0xffffffffffffffbf < param_3;
    piVar2 = param_3 + 0x10;
    uVar5 = 0;
    if (!bVar3 || piVar2 == (int *)0x0) {
      uVar5 = *(ulong *)(lVar8 + 8);
    }
    if (bVar3) {
      piVar2 = (int *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)piVar2,~uVar5) || CARRY8((long)piVar2 + ~uVar5,(ulong)bVar3)) &&
        piVar2 != (int *)(uVar5 + !bVar3)) {
      return -0xe;
    }
    lVar8 = FUN_ffffff800826f680(local_40,param_3,0x40);
    if (lVar8 != 0) {
      return -0xe;
    }
    FUN_ffffff8008681dc8(puVar9 + 0x11a);
    lVar8 = FUN_ffffff8008487ee0(puVar9,local_40);
    if (lVar8 != 0) {
      if (local_40[0] == 0) {
        iVar4 = *(int *)(lVar8 + 0x4c);
        local_40[0] = local_4;
      }
      else {
        iVar4 = *(int *)(lVar8 + 0x10);
      }
      lVar10 = -0x10;
      lVar8 = lVar8 + (ulong)(local_40[0] - iVar4 &
                             -(uint)((uint)(local_40[0] - iVar4) < *(uint *)(lVar8 + 0x50))) * 0x10;
      if (*(long *)(lVar8 + 0x90) == 0) {
        lVar10 = 0;
        *(long *)(lVar8 + 0x90) = lVar11;
      }
      goto LAB_ffffff800848a138;
    }
  }
  lVar10 = -2;
LAB_ffffff800848a138:
  FUN_ffffff8008071a58(puVar9 + 0x11a);
  return lVar10;
}

