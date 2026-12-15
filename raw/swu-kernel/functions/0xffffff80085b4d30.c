// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085b4d30
// address: 0xffffff80085b4d30
// body: available
// range: 0xffffff80085b4d30-0xffffff80085b4f03 inclusive
// range: 0xffffff80085b4f08-0xffffff80085b4f13 inclusive
// range: 0xffffff80085b4f18-0xffffff80085b5123 inclusive
// range: 0xffffff80085b5128-0xffffff80085b5183 inclusive
// range: 0xffffff80085b5188-0xffffff80085b54c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085b4d30(int *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined1 uVar8;
  ushort uVar9;
  undefined2 uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong local_50 [6];
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (((((uint)param_1[5] >> 0x1e & 1) != 0) || (0x80 < param_1[2])) || (param_1[3] != 0)) {
    return -0x16;
  }
  lVar19 = *(long *)(param_1 + 0x22);
  if (param_1[4] == 0) {
    lVar16 = 0;
    lVar18 = 0;
LAB_ffffff80085b4dac:
    if (param_1[1] == 0) {
      param_1[1] = 0x400;
    }
    if ((*(long *)(param_1 + 0x20) == 0) ||
       ((*(ushort *)(*(long *)(param_1 + 0x20) + 6) >> 10 & 1) != 0)) {
      lVar14 = FUN_ffffff80085b9200(lVar19,*param_1);
LAB_ffffff80085b4ddc:
      if (lVar14 != 0) goto LAB_ffffff80085b4de0;
      lVar17 = -0x69;
      lVar15 = 0;
LAB_ffffff80085b4e64:
      if (lVar18 != 0) goto LAB_ffffff80085b4e68;
      goto LAB_ffffff80085b4eb4;
    }
    lVar14 = FUN_ffffff80085b9228(lVar19,*param_1);
    if (lVar14 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087eacb8);
      lVar14 = FUN_ffffff80085b9200(lVar19,*param_1);
      goto LAB_ffffff80085b4ddc;
    }
LAB_ffffff80085b4de0:
    uVar13 = 0x20;
    if ((param_1[5] & 0x40000U) != 0) {
      uVar13 = 0;
    }
    lVar15 = FUN_ffffff80085b1f58(lVar19,0,uVar13);
    if (lVar15 == 0) {
      lVar17 = -0xc;
      goto LAB_ffffff80085b4e64;
    }
    if (((uint)param_1[5] >> 0x16 & 1) == 0) {
      *(undefined8 *)(lVar15 + 0x30) = 0;
      *(uint *)(lVar15 + 0x114) = *(uint *)(lVar15 + 0x114) & 0xffbfffff;
    }
    else {
      lVar20 = FUN_ffffff800808f4d0(*(undefined8 *)(param_1 + 0x18));
      lVar17 = DAT_ffffff80089b6a80;
      *(uint *)(lVar15 + 0x114) = *(uint *)(lVar15 + 0x114) | 0x400000;
      *(long *)(lVar15 + 0x30) = lVar20 + lVar17;
    }
    if (param_1[6] == 0) {
      uVar8 = 3;
      param_1[6] = 3;
    }
    else {
      uVar8 = (undefined1)param_1[6];
    }
    *(undefined1 *)(lVar15 + 0x172) = uVar8;
    uVar11 = FUN_ffffff80085ddc70(param_1 + 8);
    if ((uVar11 >> 1 & 1) == 0) {
      if (param_1[5] < 0) {
        *(code **)(lVar15 + 0x50) = FUN_ffffff80085a6ed8;
      }
      else {
        *(code **)(lVar15 + 0x50) = FUN_ffffff80085a4768;
      }
    }
    else {
      *(code **)(lVar15 + 0x50) = FUN_ffffff80085a7468;
    }
    lVar17 = -0x5f;
    *(code **)(lVar15 + 0x58) = FUN_ffffff80085a5e10;
    if (*(long *)(param_1 + 0x26) != 0) goto LAB_ffffff80085b4e64;
    uVar4 = param_1[2];
    uVar2 = uVar4 & 7;
    *(undefined8 *)(lVar15 + 0x100) = 0;
    *(undefined8 *)(lVar15 + 0x108) = 0;
    iVar12 = (int)uVar4 >> 3;
    lVar17 = FUN_ffffff8008270300((undefined8 *)(lVar15 + 0x100),param_1 + 8,(long)iVar12);
    if (uVar2 != 0) {
      *(byte *)(lVar17 + iVar12) =
           (byte)(0xff00 >> uVar2) & *(byte *)((long)param_1 + (long)iVar12 + 0x20);
    }
    iVar12 = param_1[2];
    *(int *)(lVar15 + 0x110) = iVar12;
    if (iVar12 == 0x80) {
      *(ushort *)(lVar15 + 0x60) = *(ushort *)(lVar15 + 0x60) | 1;
    }
    *(int *)(lVar15 + 0x168) = param_1[1];
    uVar2 = param_1[5];
    if ((uVar2 >> 9 & 1) != 0) {
      lVar20 = *(long *)(lVar19 + 0x160);
      if (lVar18 != lVar20) {
        if (lVar18 != 0) {
LAB_ffffff80085b4fdc:
          puVar7 = (undefined8 *)sp_el0;
          *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
          lVar17 = tpidr_el1;
          piVar1 = (int *)(*(long *)(lVar18 + 0x460) + lVar17);
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = *piVar1 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          iVar12 = *(int *)(puVar7 + 2);
          *(int *)(puVar7 + 2) = iVar12 + -1;
          if ((iVar12 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          piVar1 = (int *)(lVar16 + 0xec);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar12 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar12 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar12 + -1 == 0) {
            FUN_ffffff80085ddb90(lVar16);
          }
          lVar20 = *(long *)(lVar19 + 0x160);
        }
        puVar7 = (undefined8 *)sp_el0;
        *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
        lVar19 = tpidr_el1;
        piVar1 = (int *)(*(long *)(lVar20 + 0x460) + lVar19);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        iVar12 = *(int *)(puVar7 + 2);
        *(int *)(puVar7 + 2) = iVar12 + -1;
        if ((iVar12 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        FUN_ffffff8008086b80();
        lVar16 = *(long *)(lVar20 + 0x2f0);
        if (lVar16 == 0) {
          FUN_ffffff8008086d88();
          lVar17 = -0x13;
          lVar16 = 0;
          lVar18 = lVar20;
          if (lVar20 == 0) goto LAB_ffffff80085b4edc;
          goto LAB_ffffff80085b4e68;
        }
        piVar1 = (int *)(lVar16 + 0xec);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        FUN_ffffff8008086d88();
      }
LAB_ffffff80085b50c0:
      *(undefined4 *)(lVar15 + 0x114) = 0x200200;
      iVar12 = param_1[7];
      lVar18 = lVar20;
      if (iVar12 == 6) {
        *(undefined2 *)(lVar15 + 100) = 0xffea;
        *(code **)(lVar15 + 0x50) = FUN_ffffff80085b1bb0;
        *(code **)(lVar15 + 0x58) = FUN_ffffff80084ebfc8;
      }
      else if (iVar12 == 8) {
        *(undefined2 *)(lVar15 + 100) = 0xfff3;
        *(code **)(lVar15 + 0x50) = FUN_ffffff80085b32a0;
        *(code **)(lVar15 + 0x58) = FUN_ffffff80085b32d8;
      }
      else {
        if (iVar12 == 9) {
          uVar10 = 0xfff5;
        }
        else {
          uVar10 = 0xff9b;
          if (iVar12 == 7) {
            uVar10 = 0xff8f;
          }
        }
        *(undefined2 *)(lVar15 + 100) = uVar10;
        *(code **)(lVar15 + 0x50) = FUN_ffffff80085b3220;
        *(code **)(lVar15 + 0x58) = FUN_ffffff80085b3258;
      }
      goto LAB_ffffff80085b50fc;
    }
    if (lVar18 != 0) {
      if ((((*(uint *)(lVar18 + 0x230) >> 3 & 1) != 0) && (((uVar11 & 0xffff) >> 4 & 1) == 0)) &&
         (-1 < (int)uVar2)) {
        lVar20 = *(long *)(lVar19 + 0x160);
        if (lVar18 != lVar20) goto LAB_ffffff80085b4fdc;
        goto LAB_ffffff80085b50c0;
      }
      if ((uVar2 >> 1 & 1) != 0) goto LAB_ffffff80085b5294;
LAB_ffffff80085b5208:
      if (*(long *)(param_1 + 0x10) == 0 && *(long *)(param_1 + 0x12) == 0) {
        *(undefined4 *)(lVar15 + 0x13c) = 0;
      }
      else {
        iVar12 = FUN_ffffff80085a7ee0(lVar19,param_1 + 0x10,lVar18,0);
        if (iVar12 == 0) {
LAB_ffffff80085b540c:
          lVar17 = -0x16;
          goto LAB_ffffff80085b4e68;
        }
        uVar3 = *(undefined8 *)(param_1 + 0x12);
        *(undefined8 *)(lVar15 + 300) = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(lVar15 + 0x134) = uVar3;
        *(undefined4 *)(lVar15 + 0x13c) = 0x80;
      }
      *(int *)(lVar15 + 0x114) = param_1[5];
LAB_ffffff80085b50fc:
      *(long *)(lVar15 + 0x18) = lVar18;
      *(long *)(lVar15 + 0xa0) = lVar14;
      *(long *)(lVar15 + 0x158) = lVar16;
      *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(lVar18 + 0x498);
      return lVar15;
    }
    lVar17 = -0x13;
    if ((uVar2 >> 1 & 1) != 0) {
LAB_ffffff80085b5294:
      piVar1 = param_1 + 0x14;
      uVar9 = FUN_ffffff80085ddc70(piVar1);
      lVar17 = lVar18;
      if ((uVar9 & 0x20) == 0) {
        lVar17 = 0;
      }
      iVar12 = FUN_ffffff80085a7db0(lVar19,piVar1,lVar17,0,0);
      if (iVar12 != 0) {
LAB_ffffff80085b5320:
        lVar17 = -0x16;
        goto LAB_ffffff80085b4e64;
      }
      uVar3 = *(undefined8 *)(param_1 + 0x16);
      *(undefined8 *)(lVar15 + 0xb0) = *(undefined8 *)(param_1 + 0x14);
      *(undefined8 *)(lVar15 + 0xb8) = uVar3;
      if (uVar9 != 0x21) {
        if ((uVar9 & 1) == 0) goto LAB_ffffff80085b5320;
        if (*param_1 == 0) {
LAB_ffffff80085b52e4:
          lVar17 = -0x71;
          lVar20 = FUN_ffffff80085b26b0(lVar19,piVar1,0,param_1[4],1);
          if (lVar20 == 0) goto LAB_ffffff80085b4e64;
          if (lVar18 == 0) {
LAB_ffffff80085b5380:
            puVar7 = (undefined8 *)sp_el0;
            lVar21 = *(long *)(lVar20 + 0x18);
            lVar16 = *(long *)(lVar20 + 0x158);
            *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
            lVar18 = tpidr_el1;
            piVar1 = (int *)(*(long *)(lVar21 + 0x460) + lVar18);
            do {
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar6) {
                *piVar1 = *piVar1 + 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            iVar12 = *(int *)(puVar7 + 2);
            *(int *)(puVar7 + 2) = iVar12 + -1;
            if ((iVar12 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            piVar1 = (int *)(*(long *)(lVar20 + 0x158) + 0xec);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar6) {
                *piVar1 = *piVar1 + 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
          }
          else {
            lVar21 = *(long *)(lVar20 + 0x18);
            if (lVar18 != *(long *)(lVar20 + 0x18)) {
              FUN_ffffff80084ec600();
              goto LAB_ffffff80085b4e68;
            }
          }
          lVar18 = lVar21;
          if ((*(uint *)(lVar20 + 0x114) >> 1 & 1) != 0) {
            lVar17 = -0x71;
            FUN_ffffff80084ec600(lVar20);
            goto LAB_ffffff80085b4e64;
          }
        }
        else {
          local_50[1] = 0;
          local_50[0] = (ulong)(uint)param_1[4];
          local_50[5] = *(ulong *)(param_1 + 0x14);
          uStack_20 = *(undefined8 *)(param_1 + 0x16);
          local_50[4] = 0;
          local_18 = *(undefined8 *)(param_1 + 0x10);
          local_10 = *(undefined8 *)(param_1 + 0x12);
          uStack_8 = 0;
          local_50[2] = 0;
          local_50[3] = 0;
          lVar17 = FUN_ffffff80085b9228(lVar19);
          if (lVar17 == 0) goto LAB_ffffff80085b52e4;
          uVar13 = 0x45;
          if (*(long *)(param_1 + 0x10) == 0 && *(long *)(param_1 + 0x12) == 0) {
            uVar13 = 0x41;
          }
          lVar20 = FUN_ffffff80085b44d8(lVar19,lVar17,param_1[4],local_50,uVar13);
          if (lVar20 == *(long *)(lVar19 + 0x9a0)) {
LAB_ffffff80085b54ac:
            FUN_ffffff80084ec600(lVar20);
            goto LAB_ffffff80085b52e4;
          }
          if (lVar20 == 0) goto LAB_ffffff80085b52e4;
          if ((*(uint *)(lVar20 + 0x114) >> 1 & 1) != 0) goto LAB_ffffff80085b54ac;
          if (lVar18 == 0) goto LAB_ffffff80085b5380;
          if (lVar18 != *(long *)(lVar20 + 0x18)) goto LAB_ffffff80085b54ac;
        }
        FUN_ffffff80084ec600(lVar20);
      }
      if (lVar18 != 0) {
        if ((*(uint *)(lVar18 + 0x230) >> 3 & 1) == 0) goto LAB_ffffff80085b5208;
        goto LAB_ffffff80085b540c;
      }
      lVar17 = -0x16;
    }
    if (lVar16 == 0) goto LAB_ffffff80085b4edc;
LAB_ffffff80085b4eb8:
    piVar1 = (int *)(lVar16 + 0xec);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar12 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar12 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar12 + -1 == 0) {
      FUN_ffffff80085ddb90(lVar16);
    }
  }
  else {
    lVar18 = FUN_ffffff80084d9e08(lVar19);
    if (lVar18 == 0) {
      return -0x13;
    }
    FUN_ffffff8008086b80();
    lVar16 = *(long *)(lVar18 + 0x2f0);
    if (lVar16 != 0) {
      piVar1 = (int *)(lVar16 + 0xec);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      FUN_ffffff8008086d88();
      goto LAB_ffffff80085b4dac;
    }
    FUN_ffffff8008086d88();
    lVar17 = -0x13;
    lVar15 = 0;
LAB_ffffff80085b4e68:
    puVar7 = (undefined8 *)sp_el0;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar19 = tpidr_el1;
    piVar1 = (int *)(*(long *)(lVar18 + 0x460) + lVar19);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    iVar12 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar12 + -1;
    if ((iVar12 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
LAB_ffffff80085b4eb4:
    if (lVar16 != 0) goto LAB_ffffff80085b4eb8;
  }
  if (lVar15 == 0) {
    return lVar17;
  }
LAB_ffffff80085b4edc:
  if ((*(short *)(lVar15 + 0x66) < 1) &&
     ((*(int *)(lVar15 + 0x80) != 0 || (lVar19 = FUN_ffffff80084ec8e8(lVar15), lVar19 != 0)))) {
    FUN_ffffff80084ec300();
  }
  return lVar17;
}

