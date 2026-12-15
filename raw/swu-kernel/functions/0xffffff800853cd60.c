// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800853cd60
// address: 0xffffff800853cd60
// body: available
// range: 0xffffff800853cd60-0xffffff800853ce83 inclusive
// range: 0xffffff800853ce88-0xffffff800853d183 inclusive
// range: 0xffffff800853d188-0xffffff800853d443 inclusive
// range: 0xffffff800853d448-0xffffff800853d627 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800853cd60(long param_1,int param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  byte bVar2;
  ulong uVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  undefined1 uVar7;
  uint uVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  long lVar15;
  int *piVar16;
  int iVar17;
  uint *puVar18;
  long lVar19;
  int local_18;
  uint local_14;
  uint auStack_10 [4];
  
  FUN_ffffff8008014090();
  if (param_2 == 0xd) {
    if (param_4 == 0) {
      return 0xffffffea;
    }
    if (0xf < param_4) {
      param_4 = 0xf;
    }
    iVar11 = FUN_ffffff8008299688(&local_18,param_3,param_4);
    if (iVar11 < 0) {
      return 0xfffffff2;
    }
    *(undefined1 *)((long)auStack_10 + (long)iVar11 + -8) = 0;
    FUN_ffffff80084c5920(param_1,0);
    uVar12 = FUN_ffffff8008557020(param_1,&local_18);
    FUN_ffffff80084c63a8(param_1);
    return uVar12;
  }
  if (param_4 < 4) {
    return 0xffffffea;
  }
  lVar15 = sp_el0;
  bVar9 = (uint *)0xfffffffffffffffb < param_3;
  puVar18 = param_3 + 1;
  uVar3 = 0;
  if (!bVar9 || puVar18 == (uint *)0x0) {
    uVar3 = *(ulong *)(lVar15 + 8);
  }
  if (bVar9) {
    puVar18 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar18,~uVar3) || CARRY8((long)puVar18 + ~uVar3,(ulong)bVar9)) &&
      puVar18 != (uint *)(uVar3 + !bVar9)) {
    return 0xfffffff2;
  }
  lVar19 = *(long *)(param_1 + 0x30);
  puVar18 = param_3;
  if (((ulong)param_3 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar18 = (uint *)0x0;
  }
  uVar14 = *puVar18;
  FUN_ffffff80084c5920(param_1,0);
  uVar7 = (undefined1)uVar14;
  switch(param_2) {
  case 1:
    if (uVar14 == 0) {
      uVar12 = 0;
      *(byte *)(param_1 + 0x58b) = *(byte *)(param_1 + 0x58b) & 0xfe;
      goto LAB_ffffff800853ce2c;
    }
    *(byte *)(param_1 + 0x58b) = *(byte *)(param_1 + 0x58b) | 5;
    if (*(long *)(param_1 + 0x248) == 0) goto LAB_ffffff800853d3e8;
    goto LAB_ffffff800853d108;
  case 2:
    if (uVar14 - 0x58 < 0x7fa8) {
      *(short *)(param_1 + 0x5f8) = (short)uVar14;
      uVar12 = 0;
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 3:
    bVar6 = *(byte *)(param_1 + 0x58b);
    if (uVar14 != 0) {
      uVar12 = 0;
      *(byte *)(param_1 + 0x58b) = bVar6 | 2;
      goto LAB_ffffff800853ce2c;
    }
    bVar2 = bVar6 & 0xd;
    if ((bVar6 & 1) != 0) {
      bVar2 = bVar2 | 4;
    }
    *(byte *)(param_1 + 0x58b) = bVar6 & 0xf0 | bVar2;
    if (*(long *)(param_1 + 0x248) == 0) {
      uVar12 = 0;
      goto LAB_ffffff800853ce2c;
    }
LAB_ffffff800853d108:
    uVar12 = 0;
    uVar13 = FUN_ffffff800854ba08(param_1);
    FUN_ffffff800854d760(param_1,uVar13,*(byte *)(param_1 + 0x58b) & 0xf);
    goto LAB_ffffff800853ce2c;
  case 4:
    if (uVar14 - 1 < 0x7fff) {
      uVar14 = uVar14 * 0xfa;
      *(uint *)(param_1 + 0x6fc) = uVar14;
      if ((((uint)*(undefined8 *)(param_1 + 0x60) >> 3 & 1) != 0) &&
         ((0x480 >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) == 0)) {
        uVar12 = 0;
        uVar5 = (int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x450);
        uVar8 = (int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x508);
        if (uVar8 < uVar5) {
          uVar5 = uVar8;
        }
        iVar11 = uVar14 - uVar5;
        if (uVar14 <= uVar5) {
          iVar11 = 0;
        }
        FUN_ffffff8008539278(param_1,iVar11);
        goto LAB_ffffff800853ce2c;
      }
LAB_ffffff800853d3e8:
      uVar12 = 0;
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 5:
    if (uVar14 - 1 < 0x7fff) {
      uVar12 = 0;
      *(uint *)(param_1 + 0x700) = uVar14 * 0xfa;
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 6:
    if (uVar14 - 1 < 0x7f) {
      *(undefined1 *)(param_1 + 0x5d3) = uVar7;
      uVar12 = 0;
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 7:
    if (uVar14 - 1 < 0x7f) {
      *(undefined1 *)(param_1 + 0x43c) = uVar7;
      uVar12 = 0;
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 8:
    if ((int)uVar14 < 0) {
      uVar12 = 0;
      *(undefined4 *)(param_1 + 0x704) = 0xffffffff;
    }
    else if (*(int *)(lVar19 + 0x634) / 0xfa < (int)uVar14) {
      uVar12 = 0;
      *(undefined4 *)(param_1 + 0x704) = 0;
    }
    else {
      uVar12 = 0;
      *(uint *)(param_1 + 0x704) = uVar14 * 0xfa;
    }
    goto LAB_ffffff800853ce2c;
  case 9:
    if ((int)uVar14 < 1) {
      cVar10 = '\0';
    }
    else {
      cVar10 = '\x01';
      if (uVar14 != 1) {
        iVar11 = 1;
        iVar17 = 1;
        cVar10 = '\x01';
        do {
          iVar17 = iVar17 * 2;
          cVar10 = cVar10 + '\x01';
          if (0x78 < iVar17) {
            iVar17 = 0x78;
          }
          iVar11 = iVar11 + iVar17;
        } while (iVar11 < (int)uVar14 && cVar10 != -1);
      }
    }
    *(char *)(param_1 + 0x364) = cVar10;
    uVar12 = 0;
    goto LAB_ffffff800853ce2c;
  case 10:
    if (uVar14 != 0) {
      uVar12 = 0;
      if (uVar14 < 0x480) {
        uVar14 = 0x480;
      }
      *(uint *)(param_1 + 0x570) = uVar14;
      goto LAB_ffffff800853ce2c;
    }
    if (*(char *)(param_1 + 0x12) == '\a') {
      uVar12 = 0;
      *(undefined4 *)(param_1 + 0x570) = 0;
      goto LAB_ffffff800853ce2c;
    }
    break;
  default:
    uVar12 = 0xffffffa4;
    goto LAB_ffffff800853ce2c;
  case 0xc:
    if (uVar14 != 0) {
      *(undefined1 *)(param_1 + 0x442) = 0;
      if (((0x102 >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) == 0) ||
         ((*(byte *)(param_1 + 0x440) & 1) == 0)) goto LAB_ffffff800853d3e8;
      *(byte *)(param_1 + 0x440) = *(byte *)(param_1 + 0x440) | 4;
      FUN_ffffff800853b228(param_1,1);
      if ((uVar14 & 1) != 0) {
        uVar12 = 0;
        goto LAB_ffffff800853ce2c;
      }
    }
    uVar12 = 0;
    *(undefined1 *)(param_1 + 0x442) = 1;
    goto LAB_ffffff800853ce2c;
  case 0x10:
    if (uVar14 < 2) {
      uVar12 = 0;
      *(byte *)(param_1 + 0x58b) =
           *(byte *)(param_1 + 0x58b) & 0xe0 |
           *(byte *)(param_1 + 0x58b) & 0xf | (byte)((uVar14 & 1) << 4);
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 0x11:
    if (uVar14 < 2) {
      *(byte *)(param_1 + 0x58b) =
           *(byte *)(param_1 + 0x58b) & 0xc0 |
           *(byte *)(param_1 + 0x58b) & 0x1f | (byte)((uVar14 & 1) << 5);
      if ((uVar14 & 1) != 0) {
        uVar12 = 0;
        *(byte *)(param_1 + 0x58d) = *(byte *)(param_1 + 0x58d) & 0xfe;
        goto LAB_ffffff800853ce2c;
      }
      goto LAB_ffffff800853d3e8;
    }
    break;
  case 0x12:
    if (-1 < (int)uVar14) {
      uVar12 = 0;
      uVar13 = FUN_ffffff800808f218(uVar14);
      *(undefined4 *)(param_1 + 0x46c) = uVar13;
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 0x13:
    cVar10 = FUN_ffffff800802b3e0(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x48),0xc);
    if ((cVar10 == '\0') || ((0x82 >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) == 0)) {
LAB_ffffff800853d2c4:
      uVar12 = 0xffffffff;
      goto LAB_ffffff800853ce2c;
    }
    if (uVar14 == 1) {
      uVar12 = 0;
      *(undefined1 *)(param_1 + 0x58c) = 0;
      *(byte *)(param_1 + 0x58b) = *(byte *)(param_1 + 0x58b) | 0x40;
      *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xf0 | 2;
      goto LAB_ffffff800853ce2c;
    }
    if (uVar14 == 0) {
      uVar12 = 0;
      *(byte *)(param_1 + 0x58b) = *(byte *)(param_1 + 0x58b) & 0xbf;
      *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xf0;
      FUN_ffffff800854fc80(param_1);
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 0x14:
    if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) == 0) goto LAB_ffffff800853d2c4;
    if (uVar14 < 3) {
      *(undefined1 *)(param_1 + 0x58c) = uVar7;
      uVar12 = 0;
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 0x15:
    if (*(char *)(param_1 + 0x12) != '\a') goto LAB_ffffff800853d2c4;
    if (*(char *)(param_1 + 0x58c) == '\x02') {
      uVar12 = 0;
      *(uint *)(param_1 + 0x64c) = uVar14;
      goto LAB_ffffff800853ce2c;
    }
    if (*(char *)(param_1 + 0x58c) == '\x01') {
      uVar12 = 0;
      *(uint *)(param_1 + 0x4e0) = uVar14;
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 0x16:
    if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) != 0) {
      if (*(char *)(param_1 + 0x12) != '\x01') goto LAB_ffffff800853d2c4;
      if (7 < param_4) {
        lVar15 = sp_el0;
        bVar9 = (uint *)0xfffffffffffffff7 < param_3;
        puVar18 = param_3 + 2;
        uVar3 = 0;
        if (!bVar9 || puVar18 == (uint *)0x0) {
          uVar3 = *(ulong *)(lVar15 + 8);
        }
        if (bVar9) {
          puVar18 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar18,~uVar3) && !CARRY8((long)puVar18 + ~uVar3,(ulong)bVar9) ||
            puVar18 == (uint *)(uVar3 + !bVar9)) {
          puVar18 = param_3;
          do {
            lVar15 = FUN_ffffff800826f680(&local_18,puVar18,8);
            iVar11 = DAT_ffffff80089c2c2c;
            if (lVar15 != 0) {
              piVar16 = (int *)((long)auStack_10 - lVar15);
              goto LAB_ffffff800853d374;
            }
            puVar1 = puVar18 + 2;
            switch(local_18) {
            case 2:
              *(short *)(param_1 + 0x5fa) = (short)local_14;
              break;
            case 3:
              if (0xe < (local_14 & 0xffff) || 0xe < local_14 >> 0x10) {
                uVar12 = 0xffffffe5;
                goto LAB_ffffff800853ce2c;
              }
              *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) | 8;
              *(byte *)(param_1 + 0x5f5) =
                   (byte)local_14 & 0xf | (byte)((local_14 >> 0x10 & 0xf) << 4);
              break;
            case 4:
              if (local_14 != 0) goto LAB_ffffff800853cf90;
              bVar6 = *(byte *)(param_1 + 0x5f4);
              *(byte *)(param_1 + 0x5f4) = bVar6 & 0xf | (byte)((bVar6 >> 4 | 1) << 4);
              if (iVar11 != 0) {
                *(byte *)(param_1 + 0x5f4) = bVar6 & 0xf | (byte)((bVar6 >> 4 | 3) << 4);
              }
              break;
            case 8:
              if (local_14 != 0) goto LAB_ffffff800853cf90;
              *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) | 2;
            }
            if ((uint *)((long)param_3 + ((ulong)(param_4 - 8) & 0xfffffff8) + 8) == puVar1)
            goto LAB_ffffff800853d3e8;
            lVar15 = sp_el0;
            bVar9 = (uint *)0xfffffffffffffff7 < puVar1;
            puVar4 = puVar18 + 4;
            uVar3 = 0;
            if (!bVar9 || puVar4 == (uint *)0x0) {
              uVar3 = *(ulong *)(lVar15 + 8);
            }
            if (bVar9) {
              puVar4 = (uint *)0xffffffffffffffff;
            }
            puVar18 = puVar1;
          } while (!CARRY8((ulong)puVar4,~uVar3) && !CARRY8((long)puVar4 + ~uVar3,(ulong)bVar9) ||
                   puVar4 == (uint *)(uVar3 + !bVar9));
        }
        piVar16 = &local_18;
        lVar15 = 8;
LAB_ffffff800853d374:
        uVar12 = 0xfffffff2;
        FUN_ffffff8008270600(piVar16,0,lVar15);
        goto LAB_ffffff800853ce2c;
      }
      goto LAB_ffffff800853d3e8;
    }
    break;
  case 0x17:
    if ((-1 < (int)uVar14) && ((0x480 >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) != 0)) {
      uVar12 = 0;
      FUN_ffffff80085591b0(1);
      uVar5 = *(uint *)(*(long *)(param_1 + 0x30) + 0x170);
      if (uVar14 <= uVar5) {
        uVar5 = uVar14;
      }
      *(uint *)(param_1 + 0x3a0) = uVar5;
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 0x18:
    uVar12 = 0xffffffff;
    if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) != 0) {
      uVar12 = 0;
      *(uint *)(param_1 + 0x514) = uVar14 - (int)DAT_ffffff80089b6a80;
    }
    goto LAB_ffffff800853ce2c;
  case 0x19:
    *(uint *)(param_1 + 0x650) = uVar14;
    uVar12 = 0;
    (**(code **)(param_1 + 0x270))(param_1);
    goto LAB_ffffff800853ce2c;
  case 0x1b:
    if (uVar14 < 2) {
      uVar12 = 0;
      *(byte *)(param_1 + 0x58d) =
           *(byte *)(param_1 + 0x58d) & 0xc0 |
           *(byte *)(param_1 + 0x58d) & 0x1f | (byte)((uVar14 & 1) << 5);
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 0x1d:
    if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) == 0) goto LAB_ffffff800853d2c4;
    if (param_4 == 0x14) {
      lVar15 = sp_el0;
      bVar9 = (uint *)0xffffffffffffffeb < param_3;
      puVar18 = param_3 + 5;
      uVar3 = 0;
      if (!bVar9 || puVar18 == (uint *)0x0) {
        uVar3 = *(ulong *)(lVar15 + 8);
      }
      if (bVar9) {
        puVar18 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar18,~uVar3) || CARRY8((long)puVar18 + ~uVar3,(ulong)bVar9)) &&
          puVar18 != (uint *)(uVar3 + !bVar9)) {
        piVar16 = &local_18;
        lVar15 = 0x14;
      }
      else {
        lVar15 = FUN_ffffff800826f680(&local_18,param_3,0x14);
        if (lVar15 == 0) {
          if (((local_14 <= auStack_10[0]) &&
              (-1 < (int)((*(int *)(param_1 + 0x4e0) + auStack_10[1]) - local_18))) &&
             (-1 < (int)(*(int *)(param_1 + 0x4e0) - auStack_10[2]))) {
            *(uint *)(param_1 + 0x4e8) = auStack_10[2];
            *(int *)(param_1 + 0x560) = local_18;
            *(uint *)(param_1 + 0x564) = local_14;
            *(uint *)(param_1 + 0x568) = auStack_10[0];
            *(uint *)(param_1 + 0x648) = auStack_10[1];
            goto LAB_ffffff800853d3e8;
          }
          break;
        }
        piVar16 = (int *)((long)auStack_10 + (0xc - lVar15));
      }
      uVar12 = 0xfffffff2;
      FUN_ffffff8008270600(piVar16,0,lVar15);
      goto LAB_ffffff800853ce2c;
    }
    break;
  case 0x1e:
    if (uVar14 < 2) {
      uVar12 = 0xffffffa1;
      if ((DAT_ffffff80089c2cb8 & 1) == 0) goto LAB_ffffff800853ce2c;
      if (*(char *)(param_1 + 0x12) == '\a') {
        uVar12 = 0;
        *(byte *)(param_1 + 0x58a) =
             *(byte *)(param_1 + 0x58a) & 0xfc |
             *(byte *)(param_1 + 0x58a) & 1 | (byte)((uVar14 & 1) << 1);
        goto LAB_ffffff800853ce2c;
      }
    }
  }
LAB_ffffff800853cf90:
  uVar12 = 0xffffffea;
LAB_ffffff800853ce2c:
  FUN_ffffff80084c63a8(param_1);
  return uVar12;
}

