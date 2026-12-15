// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800807e9e0
// address: 0xffffff800807e9e0
// body: available
// range: 0xffffff800807e9e0-0xffffff800807eb6b inclusive
// range: 0xffffff800807eb70-0xffffff800807ecc3 inclusive
// range: 0xffffff800807ecc8-0xffffff800807ed83 inclusive
// range: 0xffffff800807ed88-0xffffff800807ee4b inclusive
// range: 0xffffff800807ee50-0xffffff800807ef73 inclusive
// range: 0xffffff800807ef78-0xffffff800807ef83 inclusive
// range: 0xffffff800807ef88-0xffffff800807efb3 inclusive
// range: 0xffffff800807efb8-0xffffff800807efe3 inclusive
// range: 0xffffff800807efe8-0xffffff800807effb inclusive
// range: 0xffffff800807f000-0xffffff800807f097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800807e9e0(undefined4 param_1,long param_2,long *param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  code *pcVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  int local_8 [2];
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    return 0xffffffea;
  }
  if (*(undefined **)(param_2 + 0x38) == &DAT_ffffff80089d35b8) {
    return 0xffffffda;
  }
  cVar4 = FUN_ffffff80080abf30(*(undefined8 *)(param_2 + 0x158));
  if (cVar4 == '\0') {
    return 0xffffffed;
  }
  *(undefined4 *)(param_3 + 7) = param_1;
  if ((*(uint *)((long)param_3 + 0x3c) & 0xf) == 0) {
    *(uint *)((long)param_3 + 0x3c) =
         **(uint **)(param_2 + 0x30) & 0xf | *(uint *)((long)param_3 + 0x3c);
  }
  if ((*(uint *)(param_2 + 0x70) >> 0xf & 1) == 0) {
    if (((((*(uint *)(param_2 + 0x70) >> 0x10 & 1) == 0) && (DAT_ffffff80089bd980 != '\0')) &&
        ((*(uint *)((long)param_3 + 0x3c) & 0x12400) == 0)) &&
       ((code *)*param_3 != FUN_ffffff800807cd88)) {
      *(uint *)((long)param_3 + 0x3c) = *(uint *)((long)param_3 + 0x3c) | 0x2000;
      if (((code *)*param_3 != (code *)0x0) && (param_3[4] != 0)) {
        puVar8 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x80);
        param_3[6] = (long)puVar8;
        if (puVar8 == (undefined8 *)0x0) {
          uVar15 = 0xfffffff4;
          goto LAB_ffffff800807eb48;
        }
        lVar14 = param_3[7];
        lVar12 = param_3[1];
        lVar13 = param_3[4];
        lVar9 = param_3[10];
        *puVar8 = FUN_ffffff800807d5c8;
        puVar8[1] = lVar12;
        puVar8[4] = lVar13;
        *(int *)(puVar8 + 7) = (int)lVar14;
        puVar8[10] = lVar9;
      }
      FUN_ffffff800826f480(3,param_3 + 8);
      lVar14 = *param_3;
      *param_3 = (long)FUN_ffffff800807cd88;
      param_3[4] = lVar14;
    }
    else {
      lVar14 = param_3[4];
    }
    if (lVar14 == 0) goto LAB_ffffff800807ea74;
    local_8[0] = 0x32;
    uVar11 = FUN_ffffff8008042fb0
                       (FUN_ffffff800807dfd0,param_3,0xffffffff,s_irq__d__s_ffffff800878b028,param_1
                        ,param_3[10]);
    if (uVar11 < 0xfffffffffffff001) {
      FUN_ffffff800804f1a8(uVar11,1,local_8);
      piVar1 = (int *)(uVar11 + 0x28);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      param_3[5] = uVar11;
      FUN_ffffff800826f480(2,param_3 + 8);
    }
    else {
      uVar15 = uVar11 & 0xffffffff;
      if ((int)uVar11 != 0) goto LAB_ffffff800807eb48;
    }
    lVar14 = param_3[6];
    if (lVar14 == 0) goto LAB_ffffff800807ea74;
    local_8[0] = 0x32;
    uVar11 = FUN_ffffff8008042fb0
                       (FUN_ffffff800807dfd0,lVar14,0xffffffff,s_irq__d_s__s_ffffff800878b038,
                        param_1,*(undefined8 *)(lVar14 + 0x50));
    local_8[0] = local_8[0] + -1;
    if (uVar11 < 0xfffffffffffff001) {
      FUN_ffffff800804f1a8(uVar11,1,local_8);
      piVar1 = (int *)(uVar11 + 0x28);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      *(ulong *)(lVar14 + 0x28) = uVar11;
      FUN_ffffff800826f480(2,lVar14 + 0x40);
      goto LAB_ffffff800807ea74;
    }
    uVar15 = uVar11 & 0xffffffff;
    if ((int)uVar11 == 0) goto LAB_ffffff800807ea74;
  }
  else {
    if (param_3[4] == 0) {
      uVar15 = 0xffffffea;
      goto LAB_ffffff800807eb48;
    }
    *param_3 = (long)FUN_ffffff800807d588;
LAB_ffffff800807ea74:
    if (((uint)*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x108) >> 5 & 1) != 0) {
      *(uint *)((long)param_3 + 0x3c) = *(uint *)((long)param_3 + 0x3c) & 0xffffdfff;
    }
    lVar14 = param_2 + 0x9c;
    uVar7 = FUN_ffffff8008683c10(lVar14);
    lVar9 = *(long *)(param_2 + 0x68);
    if (lVar9 == 0) {
      uVar5 = *(uint *)((long)param_3 + 0x3c);
      puVar8 = (undefined8 *)(param_2 + 0x68);
      if ((uVar5 >> 0xd & 1) == 0) {
        if (((code *)*param_3 == FUN_ffffff800807cd88) &&
           (((uint)*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x108) >> 5 & 1) == 0)) {
LAB_ffffff800807ecac:
          uVar15 = 0xffffffea;
          FUN_ffffff80080fcfec(&DAT_ffffff800878b048,param_1);
          goto LAB_ffffff800807eacc;
        }
      }
      else {
        lVar9 = 1;
        bVar3 = false;
LAB_ffffff800807ed9c:
        param_3[9] = lVar9;
        if (bVar3) {
LAB_ffffff800807eda4:
          if (((uVar5 & 0xf) != 0) &&
             (uVar6 = **(uint **)(param_2 + 0x30) & 0xf, (uVar5 & 0xf) != uVar6)) {
            FUN_ffffff80080fcfec(&DAT_ffffff800878b0f8,param_1,uVar6);
          }
          *puVar8 = param_3;
          FUN_ffffff80080866b8(param_2,param_3);
          *(undefined4 *)(param_2 + 0x84) = 0;
          *(undefined4 *)(param_2 + 0x90) = 0;
          if ((*(uint *)(param_2 + 0x74) >> 1 & 1) != 0) {
            *(uint *)(param_2 + 0x74) = *(uint *)(param_2 + 0x74) & 0xfffffffd;
            FUN_ffffff800807e6c8(param_2);
          }
          goto LAB_ffffff800807ede0;
        }
      }
      pcVar10 = *(code **)(*(long *)(param_2 + 0x38) + 0xc0);
      if (pcVar10 != (code *)0x0) {
        uVar5 = (*pcVar10)(param_2 + 0x20);
        uVar15 = (ulong)uVar5;
        if (uVar5 != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800878b098,param_3[10],param_1,
                     *(undefined8 *)(*(long *)(param_2 + 0x38) + 8));
          goto LAB_ffffff800807eacc;
        }
      }
      FUN_ffffff800806d8e8
                (param_2 + 0xd0,s__desc_>wait_for_threads_ffffff800878b0e0,&DAT_ffffff8008aaaab8);
      uVar5 = *(uint *)((long)param_3 + 0x3c) & 0xf;
      if (uVar5 != 0) {
        uVar5 = FUN_ffffff800807e860(param_2,uVar5);
        uVar15 = (ulong)uVar5;
        if (uVar5 != 0) {
          pcVar10 = *(code **)(*(long *)(param_2 + 0x38) + 200);
          if (pcVar10 != (code *)0x0) {
            (*pcVar10)(param_2 + 0x20);
          }
          goto LAB_ffffff800807eacc;
        }
      }
      *(uint *)(param_2 + 0x74) = *(uint *)(param_2 + 0x74) & 0xffffff5c;
      **(uint **)(param_2 + 0x30) = **(uint **)(param_2 + 0x30) & 0xfffbffff;
      uVar5 = *(uint *)((long)param_3 + 0x3c);
      if ((uVar5 >> 10 & 1) == 0) {
        uVar6 = *(uint *)(param_2 + 0x70);
      }
      else {
        **(uint **)(param_2 + 0x30) = **(uint **)(param_2 + 0x30) | 0x800;
        uVar6 = *(uint *)(param_2 + 0x70) | 0x200;
        *(uint *)(param_2 + 0x70) = uVar6;
        uVar5 = *(uint *)((long)param_3 + 0x3c);
      }
      if ((uVar5 >> 0xd & 1) != 0) {
        *(uint *)(param_2 + 0x74) = *(uint *)(param_2 + 0x74) | 0x20;
      }
      if ((uVar6 >> 0xc & 1) == 0) {
        FUN_ffffff8008080dc8(param_2,1);
      }
      else {
        *(undefined4 *)(param_2 + 0x78) = 1;
      }
      if ((*(uint *)((long)param_3 + 0x3c) >> 0xb & 1) != 0) {
        *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) | 0x2000;
        **(uint **)(param_2 + 0x30) = **(uint **)(param_2 + 0x30) | 0x400;
      }
      FUN_ffffff800807e360(param_2,local_8);
      *puVar8 = param_3;
      FUN_ffffff80080866b8(param_2,param_3);
      *(undefined4 *)(param_2 + 0x84) = 0;
      *(undefined4 *)(param_2 + 0x90) = 0;
LAB_ffffff800807ede0:
      FUN_ffffff8008684008(lVar14,uVar7);
      if (param_3[5] != 0) {
        FUN_ffffff8008050330();
      }
      if (param_3[6] != 0) {
        FUN_ffffff8008050330(*(undefined8 *)(param_3[6] + 0x28));
      }
      FUN_ffffff8008085bb8(param_1,param_2);
      param_3[0xb] = 0;
      FUN_ffffff8008085ac0(param_1,param_3);
      return 0;
    }
    uVar6 = *(uint *)(lVar9 + 0x3c);
    uVar5 = *(uint *)((long)param_3 + 0x3c);
    if ((((uVar6 & uVar5) >> 7 & 1) == 0) || (((uVar6 ^ uVar5) & 0x240f) != 0)) {
      uVar15 = 0xfffffff0;
      if ((uVar5 >> 8 & 1) == 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800878b130,param_1,uVar5,param_3[10],uVar6,
                   *(undefined8 *)(lVar9 + 0x50));
      }
    }
    else {
      uVar11 = 0;
      while( true ) {
        uVar11 = uVar11 | *(ulong *)(lVar9 + 0x48);
        if (*(long *)(lVar9 + 0x18) == 0) break;
        lVar9 = *(long *)(lVar9 + 0x18);
      }
      puVar8 = (undefined8 *)(lVar9 + 0x18);
      if ((uVar5 >> 0xd & 1) == 0) {
        if (((code *)*param_3 == FUN_ffffff800807cd88) &&
           (((uint)*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x108) >> 5 & 1) == 0))
        goto LAB_ffffff800807ecac;
        goto LAB_ffffff800807eda4;
      }
      uVar15 = 0xfffffff0;
      if (uVar11 != 0xffffffffffffffff) {
        uVar15 = (~uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (~uVar11 & 0x5555555555555555) << 1;
        uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
        uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
        uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
        bVar3 = true;
        lVar9 = (long)(1 << (ulong)((uint)LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) & 0x1f));
        goto LAB_ffffff800807ed9c;
      }
    }
LAB_ffffff800807eacc:
    FUN_ffffff8008684008(lVar14,uVar7);
  }
  lVar14 = param_3[5];
  if (lVar14 != 0) {
    param_3[5] = 0;
    FUN_ffffff8008043b78(lVar14);
    piVar1 = (int *)(lVar14 + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      FUN_ffffff800801d080(lVar14);
    }
  }
  lVar14 = param_3[6];
  if ((lVar14 != 0) && (lVar9 = *(long *)(lVar14 + 0x28), lVar9 != 0)) {
    *(undefined8 *)(lVar14 + 0x28) = 0;
    FUN_ffffff8008043b78(lVar9);
    piVar1 = (int *)(lVar9 + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      FUN_ffffff800801d080(lVar9);
    }
  }
LAB_ffffff800807eb48:
  FUN_ffffff80080ac0f8(*(undefined8 *)(param_2 + 0x158));
  return uVar15;
}

