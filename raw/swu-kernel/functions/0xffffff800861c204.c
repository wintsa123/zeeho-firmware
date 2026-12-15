// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800861c204
// address: 0xffffff800861c204
// body: available
// range: 0xffffff800861c204-0xffffff800861c28b inclusive
// range: 0xffffff800861c290-0xffffff800861c323 inclusive
// range: 0xffffff800861c328-0xffffff800861c343 inclusive
// range: 0xffffff800861c348-0xffffff800861c3db inclusive
// range: 0xffffff800861c3e0-0xffffff800861c7f3 inclusive
// range: 0xffffff800861c7f8-0xffffff800861c9ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800861c204(long param_1,int param_2,int param_3,uint *param_4,uint param_5)

{
  byte bVar1;
  ulong uVar2;
  uint *puVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  ushort *puVar10;
  long lVar11;
  char cVar12;
  long *plVar13;
  byte *pbVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  byte local_18 [8];
  ushort local_10 [3];
  byte local_a;
  undefined1 local_9;
  undefined1 local_8;
  ushort local_6;
  
  FUN_ffffff8008014090();
  lVar15 = *(long *)(param_1 + 0x20);
  plVar16 = *(long **)(lVar15 + 0x2d0);
  if (param_2 == 6) {
    FUN_ffffff80084c5920(lVar15,0);
    if (param_3 == 1) {
      if ((1 < *(byte *)((long)plVar16 + 0x2e) - 1) && (*(char *)(lVar15 + 0x12) != '\x01')) {
        local_10[1] = *(ushort *)(plVar16 + 7);
        if (0xc < param_5) {
          param_5 = 0xc;
        }
        uVar17 = (ulong)param_5;
        lVar11 = sp_el0;
        local_10[0] = *(ushort *)((long)plVar16 + 0x3a);
        local_10[2] = *(undefined2 *)((long)plVar16 + 0x3c);
        local_a = *(byte *)((long)plVar16 + 0x3e);
        local_9 = *(undefined1 *)((long)plVar16 + 0x86);
        local_8 = *(undefined1 *)((long)plVar16 + 0x8e);
        local_6 = *(ushort *)(plVar16 + 0x11);
        bVar4 = CARRY8((ulong)param_4,uVar17);
        uVar9 = (long)param_4 + uVar17;
        uVar2 = 0;
        if (!bVar4 || uVar9 == 0) {
          uVar2 = *(ulong *)(lVar11 + 8);
        }
        if (bVar4) {
          uVar9 = 0xffffffffffffffff;
        }
        uVar8 = uVar17;
        if (!CARRY8(uVar9,~uVar2) && !CARRY8(uVar9 + ~uVar2,(ulong)bVar4) || uVar9 == uVar2 + !bVar4
           ) {
          uVar8 = FUN_ffffff800826f680(local_10,param_4,uVar17);
        }
        if (uVar8 != 0) {
          uVar6 = 0xfffffff2;
          FUN_ffffff8008270600((long)local_10 + (uVar17 - uVar8),0,uVar8);
          goto LAB_ffffff800861c26c;
        }
        if (local_6 < 0x4000) {
          if (*(short *)((long)plVar16 + 0x36) == 4) {
            if (local_10[1] < 0x17) goto LAB_ffffff800861c4c8;
          }
          else if (local_10[1] < 0x30) {
            uVar6 = 0xffffffea;
            goto LAB_ffffff800861c26c;
          }
          *(byte *)((long)plVar16 + 0x3e) = local_a;
          if (local_a < 5) {
            if (local_a < 3) {
              if (local_a != 0) goto LAB_ffffff800861c8d8;
              uVar6 = 0;
              FUN_ffffff800826f450(7,plVar16 + 0x14);
            }
            else {
              uVar6 = 0;
              if (DAT_ffffff8008adcc50 != '\0') {
                uVar6 = 0xffffffea;
              }
            }
          }
          else {
            uVar6 = 0;
            if (local_a != 0x80) {
LAB_ffffff800861c8d8:
              uVar6 = 0xffffffea;
            }
          }
          *(ushort *)(plVar16 + 7) = local_10[1];
          *(ushort *)((long)plVar16 + 0x3a) = local_10[0];
          *(undefined1 *)((long)plVar16 + 0x86) = local_9;
          *(ushort *)(plVar16 + 0x11) = local_6;
          *(undefined1 *)((long)plVar16 + 0x8e) = local_8;
          *(ushort *)((long)plVar16 + 0x3c) = local_10[2];
          goto LAB_ffffff800861c26c;
        }
      }
      goto LAB_ffffff800861c4c8;
    }
    if (param_3 != 3) goto switchD_ffffff800861c2a4_caseD_5;
    lVar11 = sp_el0;
    bVar4 = (uint *)0xfffffffffffffffb < param_4;
    puVar3 = param_4 + 1;
    uVar9 = 0;
    if (!bVar4 || puVar3 == (uint *)0x0) {
      uVar9 = *(ulong *)(lVar11 + 8);
    }
    if (bVar4) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar9) || CARRY8((long)puVar3 + ~uVar9,(ulong)bVar4)) &&
        puVar3 != (uint *)(uVar9 + !bVar4)) goto LAB_ffffff800861c588;
    if (((ulong)param_4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    uVar6 = *param_4;
    if ((uVar6 >> 6 & 1) != 0) goto LAB_ffffff800861c4c8;
    if ((uVar6 >> 1 & 1) != 0) {
      *(undefined1 *)((long)plVar16 + 0x41) = 1;
    }
    if ((uVar6 >> 2 & 1) != 0) {
      *(undefined1 *)((long)plVar16 + 0x41) = 2;
    }
    if ((uVar6 >> 5 & 1) != 0) {
      *(undefined1 *)((long)plVar16 + 0x41) = 3;
    }
    plVar13 = plVar16 + 0x16;
    if ((uVar6 & 1) == 0) {
      FUN_ffffff800826f450(0,plVar13);
    }
    else {
      FUN_ffffff800826f480();
    }
    uVar7 = 2;
    if ((uVar6 >> 4 & 1) == 0) goto LAB_ffffff800861c654;
LAB_ffffff800861c57c:
    uVar6 = 0;
    FUN_ffffff800826f480(uVar7,plVar13);
    goto LAB_ffffff800861c26c;
  }
  if (param_2 != 0x112) {
    return 0xffffffa4;
  }
  FUN_ffffff80084c5920(lVar15,0);
  switch(param_3) {
  case 4:
    if ((byte)(*(char *)((long)plVar16 + 0x3f) - 3U) < 2 ||
        *(char *)((long)plVar16 + 0x3f) == '\x01') {
      if (2 < param_5) {
        param_5 = 2;
      }
      local_10[0] = CONCAT11(local_10[0]._1_1_,1);
      lVar11 = sp_el0;
      uVar17 = (ulong)param_5;
      bVar4 = CARRY8((ulong)param_4,uVar17);
      uVar9 = (long)param_4 + uVar17;
      uVar2 = 0;
      if (!bVar4 || uVar9 == 0) {
        uVar2 = *(ulong *)(lVar11 + 8);
      }
      if (bVar4) {
        uVar9 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar9,~uVar2) || CARRY8(uVar9 + ~uVar2,(ulong)bVar4)) && uVar9 != uVar2 + !bVar4)
      {
        if (param_5 != 0) {
          puVar10 = local_10;
          uVar9 = uVar17;
          goto LAB_ffffff800861c87c;
        }
        cVar12 = '\x01';
      }
      else {
        uVar9 = FUN_ffffff800826f680(local_10,param_4,uVar17);
        if (uVar9 != 0) {
          puVar10 = (ushort *)((long)local_10 + (uVar17 - uVar9));
LAB_ffffff800861c87c:
          uVar6 = 0xfffffff2;
          FUN_ffffff8008270600(puVar10,0,uVar9);
          goto LAB_ffffff800861c26c;
        }
        cVar12 = (char)local_10[0];
        if (3 < (byte)((char)local_10[0] - 1U)) {
          uVar6 = 0xffffffea;
          goto LAB_ffffff800861c26c;
        }
      }
      *(char *)((long)plVar16 + 0x41) = cVar12;
      if ((undefined8 *)*plVar16 != (undefined8 *)0x0) {
        if (*(short *)((long)plVar16 + 0x36) != 4) {
          if (((*(char *)(lVar15 + 0x12) == '\x06') && ((*(ulong *)(lVar15 + 0x2c0) & 1) != 0)) ||
             (*(char *)(lVar15 + 0x12) == '\x01')) {
            iVar5 = FUN_ffffff8008615a88(plVar16,1);
            if (iVar5 != 0) {
              uVar6 = 0;
              (**(code **)(lVar15 + 0x260))(lVar15);
              goto LAB_ffffff800861c26c;
            }
            plVar13 = (long *)(lVar15 + 0x2c0);
            uVar7 = 1;
            goto LAB_ffffff800861c57c;
          }
          break;
        }
        iVar5 = FUN_ffffff8008621728(*(undefined8 *)*plVar16);
        if (iVar5 == 0) {
          uVar6 = 0;
          FUN_ffffff800826f480(8,plVar16 + 0x16);
          *(undefined1 *)(lVar15 + 0x12) = 7;
          *(undefined1 *)(plVar16 + 4) = 7;
          goto LAB_ffffff800861c26c;
        }
      }
      goto LAB_ffffff800861c31c;
    }
    break;
  default:
switchD_ffffff800861c2a4_caseD_5:
    uVar6 = 0xffffffa4;
    goto LAB_ffffff800861c26c;
  case 7:
    if ((*(char *)(lVar15 + 0x12) == '\x03') || (*(char *)(lVar15 + 0x12) == '\x04')) {
      lVar11 = sp_el0;
      bVar4 = (uint *)0xfffffffffffffffb < param_4;
      puVar3 = param_4 + 1;
      uVar9 = 0;
      if (!bVar4 || puVar3 == (uint *)0x0) {
        uVar9 = *(ulong *)(lVar11 + 8);
      }
      if (bVar4) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar3,~uVar9) && !CARRY8((long)puVar3 + ~uVar9,(ulong)bVar4) ||
          puVar3 == (uint *)(uVar9 + !bVar4)) {
        if (((ulong)param_4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_4 = (uint *)0x0;
        }
        if (*param_4 == 0) {
          uVar6 = 0;
          FUN_ffffff800826f450(0,lVar15 + 0x2c0);
          FUN_ffffff800826f450(6,plVar16 + 0x16);
        }
        else {
          FUN_ffffff800826f480();
          uVar6 = 0;
          FUN_ffffff800826f480(6,plVar16 + 0x16);
        }
        goto LAB_ffffff800861c26c;
      }
LAB_ffffff800861c588:
      uVar6 = 0xfffffff2;
      goto LAB_ffffff800861c26c;
    }
    break;
  case 8:
    lVar11 = sp_el0;
    bVar4 = (uint *)0xfffffffffffffffb < param_4;
    puVar3 = param_4 + 1;
    uVar9 = 0;
    if (!bVar4 || puVar3 == (uint *)0x0) {
      uVar9 = *(ulong *)(lVar11 + 8);
    }
    if (bVar4) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar9) || CARRY8((long)puVar3 + ~uVar9,(ulong)bVar4)) &&
        puVar3 != (uint *)(uVar9 + !bVar4)) goto LAB_ffffff800861c588;
    if (((ulong)param_4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    if (*param_4 < 2) {
      if (*param_4 != 0) {
        uVar6 = 0;
        FUN_ffffff800826f480(3,plVar16 + 0x16);
        goto LAB_ffffff800861c26c;
      }
      if (((long *)*plVar16 != (long *)0x0) &&
         ((*(byte *)(*(long *)(*(long *)*plVar16 + 0x540) + 0x26c) >> 6 & 1) != 0)) {
        uVar7 = 3;
LAB_ffffff800861c654:
        uVar6 = 0;
        FUN_ffffff800826f450(uVar7,plVar16 + 0x16);
        goto LAB_ffffff800861c26c;
      }
    }
    break;
  case 9:
    bVar1 = *(byte *)((long)plVar16 + 0x3f) & 0xfd;
    if (bVar1 == 1) {
      lVar11 = sp_el0;
      uVar17 = (ulong)(uint)(param_5 != 0);
      bVar4 = CARRY8((ulong)param_4,uVar17);
      uVar9 = (long)param_4 + uVar17;
      uVar2 = 0;
      if (!bVar4 || uVar9 == 0) {
        uVar2 = *(ulong *)(lVar11 + 8);
      }
      if (bVar4) {
        uVar9 = 0xffffffffffffffff;
      }
      local_18[0] = bVar1;
      if ((CARRY8(uVar9,~uVar2) || CARRY8(uVar9 + ~uVar2,(ulong)bVar4)) && uVar9 != uVar2 + !bVar4)
      {
        if ((param_5 != 0) != 0) {
          pbVar14 = local_18;
          lVar11 = 1;
          goto LAB_ffffff800861c898;
        }
      }
      else {
        lVar11 = FUN_ffffff800826f680(local_18,param_4,uVar17);
        if (lVar11 != 0) {
          pbVar14 = local_18 + (uVar17 - lVar11);
LAB_ffffff800861c898:
          uVar6 = 0xfffffff2;
          FUN_ffffff8008270600(pbVar14,0,lVar11);
          goto LAB_ffffff800861c26c;
        }
        if (local_18[0] == 0) {
          uVar6 = 0;
          FUN_ffffff800826f450(1,plVar16 + 0x16);
          goto LAB_ffffff800861c26c;
        }
      }
      uVar6 = 0;
      FUN_ffffff800826f480(1,plVar16 + 0x16);
      goto LAB_ffffff800861c26c;
    }
    break;
  case 10:
    lVar11 = sp_el0;
    bVar4 = (uint *)0xfffffffffffffffb < param_4;
    puVar3 = param_4 + 1;
    uVar9 = 0;
    if (!bVar4 || puVar3 == (uint *)0x0) {
      uVar9 = *(ulong *)(lVar11 + 8);
    }
    if (bVar4) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar9) || CARRY8((long)puVar3 + ~uVar9,(ulong)bVar4)) &&
        puVar3 != (uint *)(uVar9 + !bVar4)) goto LAB_ffffff800861c588;
    if (((ulong)param_4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    if (*param_4 < 3) {
      uVar6 = 0xffffffa1;
      if ((byte)(*(char *)((long)plVar16 + 0x3e) - 3U) < 2) {
        *(char *)(plVar16 + 8) = (char)*param_4;
        uVar6 = 0;
        if ((*(char *)(lVar15 + 0x12) == '\x01') && (*(char *)((long)plVar16 + 0xbc) == '\0')) {
          FUN_ffffff800861a470(plVar16);
        }
      }
      goto LAB_ffffff800861c26c;
    }
    break;
  case 0xc:
    uVar6 = -(uint)(*(byte *)((long)plVar16 + 0x2e) - 1 < 2) | 0xffffffea;
    goto LAB_ffffff800861c26c;
  case 0xd:
    uVar6 = 0xffffffea;
    if (1 < *(byte *)((long)plVar16 + 0x2e) - 1) goto LAB_ffffff800861c26c;
    if (*(char *)(lVar15 + 0x12) == '\x01') {
      uVar6 = 0xffffff96;
      goto LAB_ffffff800861c26c;
    }
    lVar11 = sp_el0;
    bVar4 = (uint *)0xfffffffffffffffd < param_4;
    uVar9 = (long)param_4 + 2;
    uVar2 = 0;
    if (!bVar4 || uVar9 == 0) {
      uVar2 = *(ulong *)(lVar11 + 8);
    }
    if (bVar4) {
      uVar9 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar9,~uVar2) || CARRY8(uVar9 + ~uVar2,(ulong)bVar4)) && uVar9 != uVar2 + !bVar4)
    goto LAB_ffffff800861c588;
    if (((ulong)param_4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    *(short *)(plVar16 + 7) = (short)*param_4;
LAB_ffffff800861c31c:
    uVar6 = 0;
    goto LAB_ffffff800861c26c;
  }
LAB_ffffff800861c4c8:
  uVar6 = 0xffffffea;
LAB_ffffff800861c26c:
  FUN_ffffff80084c63a8(lVar15);
  return uVar6;
}

