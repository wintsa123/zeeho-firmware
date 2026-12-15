// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085a2f00
// address: 0xffffff80085a2f00
// body: available
// range: 0xffffff80085a2f00-0xffffff80085a3213 inclusive
// range: 0xffffff80085a3218-0xffffff80085a3253 inclusive
// range: 0xffffff80085a3258-0xffffff80085a328b inclusive
// range: 0xffffff80085a3290-0xffffff80085a34fb inclusive
// range: 0xffffff80085a3500-0xffffff80085a3523 inclusive
// range: 0xffffff80085a3528-0xffffff80085a354b inclusive
// range: 0xffffff80085a3550-0xffffff80085a35bb inclusive
// range: 0xffffff80085a35c0-0xffffff80085a361b inclusive
// range: 0xffffff80085a3620-0xffffff80085a367b inclusive
// range: 0xffffff80085a3680-0xffffff80085a36a3 inclusive
// range: 0xffffff80085a36a8-0xffffff80085a378b inclusive
// range: 0xffffff80085a3790-0xffffff80085a37a3 inclusive
// range: 0xffffff80085a37a8-0xffffff80085a37eb inclusive
// range: 0xffffff80085a37f0-0xffffff80085a3c27 inclusive
// range: 0xffffff80085a3c2c-0xffffff80085a3c77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff80085a2f00
              (long param_1,long param_2,long *param_3,uint *param_4,long param_5,ulong *param_6,
              code *param_7,undefined8 param_8,uint param_9,int param_10,uint param_11,
              char *param_12,long param_13)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  byte bVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  int iVar25;
  uint uVar26;
  long *plVar27;
  int iVar28;
  long lVar29;
  uint uVar30;
  uint uVar31;
  undefined8 *puVar32;
  uint uVar33;
  undefined8 *local_70;
  byte local_38;
  uint local_34;
  uint local_2c;
  byte local_5;
  int local_4;
  
  FUN_ffffff8008014090();
  puVar32 = (undefined8 *)param_3[1];
  local_5 = 0;
  lVar29 = *(long *)(param_4 + 6);
  if ((param_3 == puVar32) || (puVar32 == (undefined8 *)0x0)) {
    if (param_5 == 0) {
      sVar9 = 0;
    }
    else {
      sVar9 = *(short *)(param_5 + 8);
    }
    puVar32 = (undefined8 *)0x0;
    uVar31 = (uint)*(ushort *)(lVar29 + 0x170);
    iVar15 = *(ushort *)(lVar29 + 0x68) - uVar31;
  }
  else {
    uVar31 = (uint)*(ushort *)(lVar29 + 0x170);
    iVar15 = 0;
    sVar9 = 0;
  }
  lVar22 = *(long *)(lVar29 + 0x18);
  uVar4 = param_4[4];
  iVar1 = ((uint)*(ushort *)(lVar22 + 0x246) + (uint)*(ushort *)(lVar22 + 0x24a) & 0xfffffff0) +
          0x10;
  if (param_5 == 0) {
    uVar30 = uVar31 + 0x28;
    uVar31 = (uVar4 - uVar30 & 0xfffffff8) + uVar31 + 0x20;
    local_34 = uVar30;
  }
  else {
    iVar25 = *(ushort *)(param_5 + 10) + uVar31;
    uVar30 = (uint)*(ushort *)(param_5 + 8) + (uint)*(ushort *)(param_5 + 10) + 0x28 + uVar31;
    local_34 = iVar25 + 0x28;
    uVar31 = (uVar4 - local_34 & 0xfffffff8) + iVar25 + 0x20;
  }
  iVar25 = 0;
  if ((*(uint *)((*(ulong *)(lVar29 + 0x28) & 0xfffffffffffffffc) + 0x2c) & 8) != 0) {
    iVar25 = 8;
  }
  iVar25 = iVar25 + uVar30;
  if (uVar4 < (uint)(iVar25 + param_10)) goto LAB_ffffff80085a3800;
  uVar33 = uVar4 - iVar25;
  uVar30 = param_9 + param_4[5];
  if (((uVar33 < uVar30) && (*param_12 != '\0')) &&
     (*(char *)(param_1 + 0x149) == '\x11' || *(char *)(param_1 + 0x149) == -1)) {
    FUN_ffffff80085d3e48(param_1,param_2,uVar33 + 0x28);
    goto LAB_ffffff80085a3800;
  }
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) == 0) {
    if (1 < (bRam0000000000000046 >> 3 & 7)) goto LAB_ffffff80085a3064;
LAB_ffffff80085a3204:
    uVar10 = 0x10027 - iVar25;
  }
  else {
    if ((*(byte *)(*(long *)(param_1 + 0x2a8) + 0x46) >> 3 & 7) < 2) goto LAB_ffffff80085a3204;
LAB_ffffff80085a3064:
    lVar17 = 0;
    if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
      lVar17 = *(long *)(param_1 + 0x2a8);
    }
    uVar10 = uVar33;
    if ((*(byte *)(lVar17 + 0x46) & 0x38) == 0x28) goto LAB_ffffff80085a3204;
  }
  if (uVar10 < uVar30) {
LAB_ffffff80085a3800:
    iVar25 = (uVar4 + 0x28) - iVar25;
    if (iVar25 < 0) {
      iVar25 = 0;
    }
    FUN_ffffff80085d3ce0(param_1,0x5a,param_2,iVar25);
    return -0x5a;
  }
  local_38 = 0;
  if (((param_10 != 0) && (*(char *)(param_1 + 0x149) == '\x11' && iVar25 == 0x28)) &&
     ((param_9 < uVar33 &&
      (((param_11 >> 0xf & 1) == 0 && (local_38 = 0, (*(ulong *)(lVar22 + 0xf0) & 0x18) != 0)))))) {
    local_38 = 3;
  }
  iVar25 = 0;
  if ((ushort)(*(short *)(param_1 + 0x14a) - 2U) < 2) {
    if (*(short *)(param_13 + 4) == 0) {
      if (((uint)*(undefined8 *)(param_1 + 0x60) >> 0x14 & 1) == 0) goto LAB_ffffff80085a30c0;
      bVar8 = 0;
      local_5 = 0x10;
    }
    else {
      FUN_ffffff80084bda58(*(short *)(param_13 + 4),&local_5);
      if (((uint)*(undefined8 *)(param_1 + 0x60) >> 0x14 & 1) == 0) {
        bVar8 = local_5 & 0x42;
      }
      else {
        bVar8 = local_5 & 0x42;
        local_5 = local_5 | 0x10;
      }
    }
    if ((bVar8 == 0) || ((*(ushort *)(param_1 + 0x220) >> 7 & 1) == 0)) {
      iVar25 = 0;
      uVar30 = param_9 + param_4[5];
    }
    else {
      iVar25 = *(int *)(param_1 + 0x224);
      *(int *)(param_1 + 0x224) = iVar25 + 1;
      uVar30 = param_9 + param_4[5];
    }
  }
LAB_ffffff80085a30c0:
  param_4[5] = uVar30;
  local_70 = puVar32;
  local_2c = uVar4;
  if (puVar32 == (undefined8 *)0x0) {
    if (param_9 + local_34 <= uVar4) {
      iVar28 = 0;
      uVar33 = 0;
      bVar5 = true;
      goto LAB_ffffff80085a36c8;
    }
    if (1 < *(uint *)(param_3 + 2)) {
      iVar28 = 0;
      uVar33 = 0;
      bVar5 = true;
      goto LAB_ffffff80085a36c8;
    }
LAB_ffffff80085a3628:
    if ((((*(char *)(param_1 + 0x149) != '\x11') ||
         (((uint)*(undefined8 *)(*(long *)(lVar29 + 0x18) + 0xf0) >> 0x11 & 1) == 0)) ||
        (*(short *)(lVar29 + 0x68) != 0)) ||
       ((*(short *)(param_1 + 0x14a) != 2 || ((*(byte *)(param_1 + 0x369) & 1) != 0)))) {
      iVar28 = 0;
      if (puVar32 == (undefined8 *)0x0) {
        uVar33 = 0;
        bVar5 = true;
        goto LAB_ffffff80085a36c8;
      }
LAB_ffffff80085a3270:
      iVar28 = 0;
      local_70 = (undefined8 *)0x0;
LAB_ffffff80085a3274:
      do {
        if ((int)param_9 < 1) {
          return 0;
        }
        while( true ) {
          uVar30 = param_4[5];
          uVar33 = uVar31;
          if ((uVar30 <= local_2c) && ((*param_4 & 2) == 0)) {
            uVar33 = local_2c;
          }
          iVar12 = *(int *)(puVar32 + 0xf);
          uVar33 = uVar33 - iVar12;
          if (((int)uVar33 < (int)param_9) && (uVar33 = uVar31 - iVar12, (int)uVar33 < 1)) break;
          uVar30 = param_9;
          if ((int)uVar33 < (int)param_9) {
            uVar30 = uVar33;
          }
          if (((*(ulong *)(*(long *)(lVar29 + 0x18) + 0xf0) & 1) == 0) &&
             (*(int *)((long)puVar32 + 0x7c) == 0)) {
            uVar33 = *(uint *)((long)puVar32 + 0xbc);
            if ((int)(uVar33 - *(int *)(puVar32 + 0x17)) < (int)uVar30) goto LAB_ffffff80085a3348;
            uVar18 = FUN_ffffff80084cdec8(puVar32,uVar30);
            iVar11 = (*param_7)(param_8,uVar18,iVar28,uVar30,iVar12,puVar32);
            if (iVar11 < 0) {
              if (*(int *)((long)puVar32 + 0x7c) != 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a3c28);
                (*pcVar6)();
              }
              *(int *)(puVar32 + 0xf) = iVar12;
              *(int *)(puVar32 + 0x17) = iVar12 + ((int)puVar32[0x19] - (int)puVar32[0x18]);
              goto LAB_ffffff80085a3794;
            }
          }
          else {
            uVar33 = *(uint *)((long)puVar32 + 0xbc);
LAB_ffffff80085a3348:
            bVar8 = *(byte *)(puVar32[0x18] + (ulong)uVar33);
            uVar33 = (uint)bVar8;
            local_4 = -0xc;
            cVar7 = FUN_ffffff80084c61c8(param_1,param_6);
            if (cVar7 == '\0') goto LAB_ffffff80085a3124;
            uVar24 = param_6[1];
            uVar23 = *param_6;
            if (bVar8 == 0) {
              uVar19 = 0;
              lVar22 = puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc);
LAB_ffffff80085a33ac:
              local_4 = -0x5a;
              lVar22 = lVar22 + uVar19 * 0x10;
              *(ulong *)(lVar22 + 0x30) = uVar23;
              *(uint *)(lVar22 + 0x38) = (uint)uVar24;
              *(undefined4 *)(lVar22 + 0x3c) = 0;
              if ((*(ulong *)(uVar23 + 0x20) & 1) != 0) {
                uVar23 = *(ulong *)(uVar23 + 0x20) - 1;
              }
              if (*(long *)(uVar23 + 0x10) == -1) {
                *(byte *)((long)puVar32 + 0x86) = *(byte *)((long)puVar32 + 0x86) | 0x80;
              }
              uVar33 = bVar8 + 1;
              *(char *)(puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc)) = (char)uVar33;
              uVar24 = *(ulong *)(*param_6 + 0x20);
              uVar23 = *param_6;
              if ((uVar24 & 1) != 0) {
                uVar23 = uVar24 - 1;
              }
              piVar2 = (int *)(uVar23 + 0x1c);
              Hint_Prefetch(piVar2,2,0,1);
              do {
                cVar7 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar5) {
                  *piVar2 = *piVar2 + 1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              uVar10 = (uint)param_6[1];
              uVar23 = *param_6;
            }
            else {
              lVar22 = puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc);
              uVar19 = (ulong)(uint)bVar8;
              lVar17 = lVar22 + uVar19 * 0x10;
              if ((uVar23 != *(ulong *)(lVar17 + 0x20)) ||
                 (uVar10 = *(int *)(lVar17 + 0x28) + *(int *)(lVar17 + 0x2c), (uint)uVar24 != uVar10
                 )) {
                local_4 = -0x5a;
                if (bVar8 != 0x11) goto LAB_ffffff80085a33ac;
                goto LAB_ffffff80085a3124;
              }
            }
            uVar16 = *(int *)((long)param_6 + 0xc) - uVar10;
            if ((int)uVar16 < (int)uVar30) {
              uVar30 = uVar16;
            }
            iVar12 = (*param_7)(param_8,((uVar23 & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                                        (ulong)uVar10,iVar28,uVar30,*(undefined4 *)(puVar32 + 0xf),
                                puVar32);
            if (iVar12 < 0) {
LAB_ffffff80085a3794:
              uVar30 = param_4[5];
              local_4 = -0xe;
              goto LAB_ffffff80085a3128;
            }
            piVar2 = (int *)(param_1 + 0x120);
            *(uint *)(param_6 + 1) = (int)param_6[1] + uVar30;
            lVar22 = puVar32[0x18] +
                     (ulong)*(uint *)((long)puVar32 + 0xbc) + (long)(int)uVar33 * 0x10;
            *(uint *)(lVar22 + 0x2c) = *(int *)(lVar22 + 0x2c) + uVar30;
            *(uint *)(puVar32 + 0xf) = *(int *)(puVar32 + 0xf) + uVar30;
            *(uint *)((long)puVar32 + 0x7c) = *(int *)((long)puVar32 + 0x7c) + uVar30;
            *(uint *)(puVar32 + 0x1a) = *(int *)(puVar32 + 0x1a) + uVar30;
            Hint_Prefetch(piVar2,2,0,1);
            do {
              cVar7 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = *piVar2 + uVar30;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
          param_9 = param_9 - uVar30;
          iVar28 = iVar28 + uVar30;
          if ((int)param_9 < 1) {
            return 0;
          }
        }
        uVar33 = iVar12 - uVar31;
        bVar5 = local_70 == (undefined8 *)0x0;
        local_70 = puVar32;
        if (bVar5) {
          bVar5 = false;
LAB_ffffff80085a36c8:
          if ((*(ushort *)(lVar29 + 0x60) >> 7 & 1) == 0) {
            local_2c = uVar4;
            if (bVar5) {
              local_2c = uVar4 - *(ushort *)(lVar29 + 0x68);
            }
            uVar31 = (local_2c - local_34 & 0xfffffff8) + (local_34 - 8);
          }
        }
        uVar10 = param_9 + uVar33;
        uVar16 = uVar31;
        if ((uVar30 <= local_2c) && ((*param_4 & 2) == 0)) {
          uVar16 = local_2c;
        }
        uVar14 = (uint)*(ushort *)(lVar29 + 0x6a);
        uVar26 = uVar10;
        if (uVar16 - local_34 < uVar10) {
          uVar26 = (uVar31 - local_34) - uVar14;
        }
        if (((param_11 >> 0xf & 1) == 0) ||
           (uVar16 = local_2c, (*(ulong *)(*(long *)(lVar29 + 0x18) + 0xf0) & 1) != 0)) {
          uVar16 = uVar26 + local_34;
        }
        uVar3 = uVar26 + uVar14;
        if (uVar10 == uVar26) {
          uVar3 = uVar26;
        }
        iVar12 = (uVar3 - param_10) - uVar33;
        if (iVar12 < 0) {
          local_4 = -0x16;
          goto LAB_ffffff80085a3128;
        }
        iVar11 = iVar15 + 8 + uVar16 + uVar14;
        if (param_10 == 0) {
          if (*(int *)(param_1 + 0x120) <= *(int *)(param_1 + 0x128) * 2) {
            puVar32 = (undefined8 *)
                      FUN_ffffff80084c50f0
                                (param_1,iVar11 + iVar1,1,*(undefined4 *)(param_1 + 0x150));
            if (puVar32 != (undefined8 *)0x0) goto LAB_ffffff80085a3888;
            uVar30 = param_4[5];
          }
          local_4 = -0x69;
          goto LAB_ffffff80085a3128;
        }
        puVar32 = (undefined8 *)
                  FUN_ffffff80084c5400(param_1,iVar11 + iVar1,param_11 & 0x40,&local_4);
        if (puVar32 == (undefined8 *)0x0) goto LAB_ffffff80085a3124;
LAB_ffffff80085a3888:
        bVar8 = local_5;
        iVar15 = iVar15 + 8 + iVar1;
        *(undefined4 *)((long)puVar32 + 0x8c) = 0;
        *(byte *)((long)puVar32 + 0x89) = *(byte *)((long)puVar32 + 0x89) & 0xfc | local_38;
        puVar32[0x19] = puVar32[0x19] + (long)iVar15;
        *(int *)(puVar32 + 0x17) = *(int *)(puVar32 + 0x17) + iVar15;
        *(undefined2 *)(puVar32 + 0x16) = 0xdd86;
        local_5 = 0;
        *(byte *)(puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc) + 1) = bVar8;
        *(int *)(puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc) + 0x18) = iVar25;
        lVar22 = FUN_ffffff80084cdec8(puVar32,uVar3 + local_34);
        lVar22 = lVar22 + (ulong)local_34;
        sVar9 = sVar9 + ((short)puVar32[0x19] - (short)puVar32[0x18]);
        *(short *)((long)puVar32 + 0xb4) = sVar9;
        *(short *)((long)puVar32 + 0xb2) = sVar9 + (short)local_34;
        if (uVar33 != 0) {
          lVar17 = lVar22 + param_10;
          lVar22 = lVar22 + (ulong)uVar33;
          uVar16 = FUN_ffffff80084cbfc8(local_70,uVar31,lVar17,uVar33,0);
          *(uint *)((long)puVar32 + 0x8c) = uVar16;
          uVar30 = ~uVar16 + *(int *)((long)local_70 + 0x8c);
          if (uVar30 < ~uVar16) {
            uVar30 = uVar30 + 1;
          }
          *(uint *)((long)local_70 + 0x8c) = uVar30;
          if (uVar31 < *(uint *)(local_70 + 0xf)) {
            if (*(int *)((long)local_70 + 0x7c) == 0) {
              *(uint *)(local_70 + 0xf) = uVar31;
              *(uint *)(local_70 + 0x17) = uVar31 + ((int)local_70[0x19] - (int)local_70[0x18]);
            }
            else {
              iVar15 = FUN_ffffff80084ccdf0(local_70,uVar31);
              if (iVar15 != 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a3c60);
                (*pcVar6)();
              }
            }
          }
        }
        if ((iVar12 != 0) &&
           (iVar15 = (*param_7)(param_8,lVar22 + param_10,iVar28,iVar12,uVar33,puVar32), iVar15 < 0)
           ) {
          local_4 = -0xe;
          FUN_ffffff80084c9b70(puVar32);
          goto LAB_ffffff80085a3124;
        }
        iVar28 = iVar28 + iVar12;
        param_9 = uVar10 - uVar3;
        iVar15 = 0;
        sVar9 = 0;
        puVar20 = (undefined8 *)param_3[1];
        iVar25 = 0;
        *puVar32 = param_3;
        puVar32[1] = puVar20;
        param_10 = 0;
        *puVar20 = puVar32;
        param_3[1] = (long)puVar32;
        *(int *)(param_3 + 2) = (int)param_3[2] + 1;
      } while( true );
    }
  }
  else if (*(short *)(puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc) + 2) == 0) {
    if (uVar4 < param_9 + local_34) {
      if (1 < *(uint *)(param_3 + 2)) {
        iVar28 = 0;
        local_70 = (undefined8 *)0x0;
        goto LAB_ffffff80085a3274;
      }
      goto LAB_ffffff80085a3628;
    }
    goto LAB_ffffff80085a3270;
  }
  plVar27 = (long *)param_3[1];
  if (plVar27 == (long *)0x0 || param_3 == plVar27) {
    plVar27 = (long *)FUN_ffffff80084c5400
                                (param_1,(long)(int)(iVar1 + local_34 + param_10 + 0x14),
                                 param_11 & 0x40,&local_4);
    if (plVar27 == (long *)0x0) goto LAB_ffffff80085a311c;
    plVar27[0x19] = plVar27[0x19] + (long)iVar1;
    *(int *)(plVar27 + 0x17) = (int)plVar27[0x17] + iVar1;
    FUN_ffffff80084cdec8(plVar27,param_10 + local_34);
    *(undefined4 *)((long)plVar27 + 0x8c) = 0;
    sVar9 = sVar9 + ((short)plVar27[0x19] - (short)plVar27[0x18]);
    *(short *)((long)plVar27 + 0xb4) = sVar9;
    *(short *)((long)plVar27 + 0xb2) = sVar9 + (short)local_34;
    *(undefined2 *)(plVar27 + 0x16) = 0xdd86;
    plVar21 = (long *)param_3[1];
    *plVar27 = (long)param_3;
    plVar27[1] = (long)plVar21;
    *plVar21 = (long)plVar27;
    param_3[1] = (long)plVar27;
    *(int *)(param_3 + 2) = (int)param_3[2] + 1;
    lVar22 = plVar27[0x18] + (ulong)*(uint *)((long)plVar27 + 0xbc);
LAB_ffffff80085a35c4:
    *(byte *)((long)plVar27 + 0x89) = *(byte *)((long)plVar27 + 0x89) | 3;
    *(ushort *)(lVar22 + 2) = ((short)uVar4 + -8) - (short)local_34 & 0xfff8;
    *(undefined2 *)(plVar27[0x18] + (ulong)*(uint *)((long)plVar27 + 0xbc) + 6) = 2;
    lVar22 = plVar27[0x18];
    uVar31 = *(uint *)((long)plVar27 + 0xbc);
    uVar13 = FUN_ffffff80085ded38(*(undefined8 *)(param_1 + 0x30),param_2 + 0x28,param_2 + 0x38);
    *(undefined4 *)(lVar22 + (ulong)uVar31 + 0x1c) = uVar13;
  }
  else {
    lVar22 = plVar27[0x18] + (ulong)*(uint *)((long)plVar27 + 0xbc);
    if (*(short *)(lVar22 + 2) == 0) goto LAB_ffffff80085a35c4;
  }
  local_4 = FUN_ffffff80084cbcd0(param_1,plVar27,param_7,param_8,param_9 - param_10);
LAB_ffffff80085a311c:
  if (local_4 == 0) {
    return 0;
  }
LAB_ffffff80085a3124:
  uVar30 = param_4[5];
LAB_ffffff80085a3128:
  param_4[5] = uVar30 - param_9;
  lVar29 = *(long *)(lVar29 + 0x158);
  if (lVar29 != 0) {
    puVar32 = (undefined8 *)sp_el0;
    *(int *)(puVar32 + 2) = *(int *)(puVar32 + 2) + 1;
    lVar22 = tpidr_el1;
    plVar27 = (long *)(*(long *)(lVar29 + 0x1f0) + 0x70 + lVar22);
    do {
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar27,0x10);
      if (bVar5) {
        *plVar27 = *plVar27 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar15 = *(int *)(puVar32 + 2);
    *(int *)(puVar32 + 2) = iVar15 + -1;
    if ((iVar15 + -1 == 0) && (((uint)*puVar32 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  puVar32 = (undefined8 *)sp_el0;
  *(int *)(puVar32 + 2) = *(int *)(puVar32 + 2) + 1;
  lVar29 = tpidr_el1;
  plVar27 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x1d0) + 0x70 + lVar29);
  do {
    cVar7 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar27,0x10);
    if (bVar5) {
      *plVar27 = *plVar27 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  iVar15 = *(int *)(puVar32 + 2);
  *(int *)(puVar32 + 2) = iVar15 + -1;
  if ((iVar15 + -1 == 0) && (((uint)*puVar32 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return local_4;
}

