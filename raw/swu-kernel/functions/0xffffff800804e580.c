// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800804e580
// address: 0xffffff800804e580
// body: available
// range: 0xffffff800804e580-0xffffff800804e8a3 inclusive
// range: 0xffffff800804e8a8-0xffffff800804e8d3 inclusive
// range: 0xffffff800804e8d8-0xffffff800804e903 inclusive
// range: 0xffffff800804e908-0xffffff800804e93b inclusive
// range: 0xffffff800804e940-0xffffff800804e983 inclusive
// range: 0xffffff800804e988-0xffffff800804e9a3 inclusive
// range: 0xffffff800804e9a8-0xffffff800804eb3b inclusive
// range: 0xffffff800804eb40-0xffffff800804eb63 inclusive
// range: 0xffffff800804eb68-0xffffff800804ec0b inclusive
// range: 0xffffff800804ec10-0xffffff800804ec1b inclusive
// range: 0xffffff800804ec20-0xffffff800804ecfb inclusive
// range: 0xffffff800804ed00-0xffffff800804edc3 inclusive
// range: 0xffffff800804edc8-0xffffff800804edd3 inclusive
// range: 0xffffff800804edd8-0xffffff800804edeb inclusive
// range: 0xffffff800804edf0-0xffffff800804ee63 inclusive
// range: 0xffffff800804ee68-0xffffff800804efc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff800804e580(long param_1,long param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  ulong local_20;
  int local_14;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  iVar16 = *(int *)(param_2 + 4);
  if (iVar16 == 6) {
    local_14 = -1;
    lVar11 = sp_el0;
    uVar7 = *(uint *)(lVar11 + 0x10);
  }
  else {
    local_14 = 99 - *(int *)(param_2 + 0x14);
    lVar11 = sp_el0;
    uVar7 = *(uint *)(lVar11 + 0x10);
  }
  if ((uVar7 & 0x1fff00) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800804e9a4);
    (*pcVar5)();
  }
  if (iVar16 < 0) goto LAB_ffffff800804e924;
  uVar10 = *(ulong *)(param_2 + 8);
  uVar7 = (uint)uVar10;
  if (((iVar16 != 5) && (3 < iVar16)) && (iVar16 != 6)) {
    return 0xffffffea;
  }
  iVar19 = -1;
  do {
    if ((uVar10 & 0xfffffffffffffffe) != 0) {
      return 0xffffffea;
    }
    if (99 < *(uint *)(param_2 + 0x14)) {
      return 0xffffffea;
    }
    if (iVar16 == 6) {
      uVar10 = *(ulong *)(param_2 + 0x20);
      if (((uVar10 == 0) || (*(ulong *)(param_2 + 0x18) < 0x400)) || ((long)uVar10 < 0)) {
        return 0xffffffea;
      }
      uVar15 = *(ulong *)(param_2 + 0x28);
      if ((long)uVar15 < 0) {
        return 0xffffffea;
      }
      if ((uVar15 != 0 && uVar15 <= uVar10) && (uVar15 == 0 || uVar10 != uVar15)) {
        return 0xffffffea;
      }
      if (uVar10 < *(ulong *)(param_2 + 0x18)) {
        return 0xffffffea;
      }
    }
    uVar2 = iVar16 - 1;
    if (uVar2 < 2 != (*(uint *)(param_2 + 0x14) != 0)) {
      return 0xffffffea;
    }
    if (param_3 == '\0') {
      lVar11 = FUN_ffffff800804d7a0(param_1,&local_8);
      uVar9 = *(uint *)(lVar11 + 0x890);
    }
    else {
      cVar6 = FUN_ffffff800802b418(0x17);
      if (cVar6 == '\0') {
        if (((iVar16 == 0 || iVar16 == 3) &&
            (*(int *)(param_2 + 0x10) < *(int *)(param_1 + 0x6c) + -0x78)) &&
           ((*(ulong *)(*(long *)(param_1 + 0x610) + 0x328) <
             (ulong)(long)(0x14 - *(int *)(param_2 + 0x10)) &&
            (iVar8 = FUN_ffffff800804d188(), iVar8 == 0)))) {
          return 0xffffffff;
        }
        if (uVar2 < 2) {
          uVar10 = *(ulong *)(*(long *)(param_1 + 0x610) + 0x338);
          iVar8 = *(int *)(param_1 + 0x2d8);
          if (iVar16 != iVar8 && uVar10 == 0) {
            return 0xffffffff;
          }
          if ((*(uint *)(param_1 + 0x74) < *(uint *)(param_2 + 0x14)) &&
             (uVar10 < *(uint *)(param_2 + 0x14))) {
            return 0xffffffff;
          }
        }
        else {
          if (iVar16 == 6) {
            return 0xffffffff;
          }
          iVar8 = *(int *)(param_1 + 0x2d8);
        }
        if (((iVar8 == 5 && iVar16 != 5) &&
            (*(ulong *)(*(long *)(param_1 + 0x610) + 0x328) <
             (ulong)(long)(0x14 - (*(int *)(param_1 + 0x6c) + -0x78)))) &&
           (iVar8 = FUN_ffffff800804d188(), iVar8 == 0)) {
          return 0xffffffff;
        }
        cVar6 = FUN_ffffff800804c818(param_1);
        if (cVar6 == '\0') {
          return 0xffffffff;
        }
        if (((uVar7 & 1 ^ 1) & (uint)*(byte *)(param_1 + 0x3c4)) != 0) {
          return 0xffffffff;
        }
      }
      uVar9 = FUN_ffffff8008232e80(param_1);
      if (uVar9 != 0) {
        return (ulong)uVar9;
      }
      lVar11 = FUN_ffffff800804d7a0(param_1,&local_8);
      uVar9 = *(uint *)(lVar11 + 0x890);
    }
    if ((uVar9 >> 1 & 1) == 0) {
      FUN_ffffff800804d098();
    }
    if (param_1 == *(long *)(lVar11 + 0x878)) {
      FUN_ffffff8008683fb8(lVar11);
      FUN_ffffff8008684008(param_1 + 0x684,local_8);
      return 0xffffffea;
    }
    iVar8 = *(int *)(param_1 + 0x2d8);
    if ((iVar16 == iVar8) &&
       ((iVar16 != 0 && iVar16 != 3 ||
        (*(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x6c) + -0x78)))) {
      if (uVar2 < 2) {
        if (*(int *)(param_2 + 0x14) == *(int *)(param_1 + 0x74)) goto LAB_ffffff800804ebd8;
      }
      else if ((iVar16 != 6) ||
              (((*(long *)(param_1 + 0x250) == *(long *)(param_2 + 0x18) &&
                (*(long *)(param_1 + 600) == *(long *)(param_2 + 0x20))) &&
               ((*(long *)(param_1 + 0x260) == *(long *)(param_2 + 0x28) &&
                ((ulong)*(uint *)(param_1 + 0x288) == *(ulong *)(param_2 + 8))))))) {
LAB_ffffff800804ebd8:
        *(byte *)(param_1 + 0x3c4) = *(byte *)(param_1 + 0x3c4) & 0xfe | (byte)uVar7 & 1;
        FUN_ffffff8008683fb8(lVar11);
        FUN_ffffff8008684008(param_1 + 0x684,local_8);
        return 0;
      }
    }
    if (((param_3 != '\0') && (-1 < DAT_ffffff80089cf404 && iVar16 == 6)) &&
       (((*(ulong *)(*(long *)(lVar11 + 0x8b0) + 0x18) & 0xf &
         (*(ulong *)(param_1 + 0x2e0) ^ 0xffffffffffffffff)) != 0 ||
        (*(long *)(*(long *)(lVar11 + 0x8b0) + 0x48) == 0)))) {
      FUN_ffffff8008683fb8(lVar11);
      FUN_ffffff8008684008(param_1 + 0x684,local_8);
      return 0xffffffff;
    }
    if ((iVar19 == -1) || (iVar8 == iVar19)) {
      if (iVar16 == 6) {
        uVar10 = *(ulong *)(param_2 + 0x28);
        lVar17 = *(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[*(int *)(param_1 + 0x44)]
                          );
        if (uVar10 == 0) {
          lVar18 = *(long *)(param_2 + 0x18);
          uVar10 = *(ulong *)(param_2 + 0x20);
          local_20 = 0x100000;
          if ((lVar18 != -1) && (local_20 = 0, uVar10 != 0)) goto LAB_ffffff800804ee9c;
        }
        else {
          lVar18 = *(long *)(param_2 + 0x18);
          local_20 = 0x100000;
          if (lVar18 != -1) {
LAB_ffffff800804ee9c:
            local_20 = 0;
            if (uVar10 != 0) {
              local_20 = (ulong)(lVar18 << 0x14) / uVar10;
            }
          }
        }
      }
      else {
        iVar19 = *(int *)(param_1 + 0x68);
        if (-1 < iVar19) goto LAB_ffffff800804e68c;
        local_20 = 0;
        lVar17 = *(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[*(int *)(param_1 + 0x44)]
                          );
      }
      if (*(ulong *)(param_1 + 0x268) != local_20 || iVar8 != 6) {
        lVar18 = lVar17 + 0x40;
        iVar19 = 0;
        FUN_ffffff8008683b40(lVar18);
        uVar12 = 0xffffffff;
        lVar14 = *(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[*(int *)(param_1 + 0x44)]
                          );
        while (uVar12 = FUN_ffffff80082714a8(uVar12,lVar14 + 0x18,&DAT_ffffff80089bd8e0),
              (int)uVar12 < DAT_ffffff80089bda00) {
          iVar19 = iVar19 + 1;
        }
        if (iVar16 == 6) {
          if (*(int *)(param_1 + 0x2d8) == 6) {
            if (*(long *)(lVar17 + 0x48) == -1) {
              *(ulong *)(lVar17 + 0x50) =
                   (*(long *)(lVar17 + 0x50) - *(long *)(param_1 + 0x268)) + local_20;
            }
            else {
              local_20 = (*(long *)(lVar17 + 0x50) - *(long *)(param_1 + 0x268)) + local_20;
              if ((ulong)((long)iVar19 * *(long *)(lVar17 + 0x48)) < local_20)
              goto LAB_ffffff800804ed30;
              *(ulong *)(lVar17 + 0x50) = local_20;
            }
          }
          else {
            if (*(long *)(lVar17 + 0x48) == -1) {
              local_20 = local_20 + *(long *)(lVar17 + 0x50);
            }
            else {
              local_20 = local_20 + *(long *)(lVar17 + 0x50);
              if ((ulong)((long)iVar19 * *(long *)(lVar17 + 0x48)) < local_20)
              goto LAB_ffffff800804ed30;
            }
            *(ulong *)(lVar17 + 0x50) = local_20;
          }
        }
        else {
          if (*(int *)(param_1 + 0x2d8) != 6) {
LAB_ffffff800804ed30:
            FUN_ffffff8008683fb8(lVar18);
            FUN_ffffff8008683fb8(lVar11);
            FUN_ffffff8008684008(param_1 + 0x684,local_8);
            return 0xfffffff0;
          }
          *(long *)(lVar17 + 0x50) = *(long *)(lVar17 + 0x50) - *(long *)(param_1 + 0x268);
        }
        FUN_ffffff8008683fb8(lVar18);
      }
      iVar19 = *(int *)(param_1 + 0x68);
LAB_ffffff800804e68c:
      *(byte *)(param_1 + 0x3c4) = *(byte *)(param_1 + 0x3c4) & 0xfe | (byte)uVar7 & 1;
      iVar8 = FUN_ffffff8008072ff0(param_1,local_14);
      iVar16 = *(int *)(param_1 + 100);
      uVar7 = 2;
      if (iVar8 != iVar19) {
        uVar7 = 6;
      }
      lVar17 = *(long *)(lVar11 + 0x868);
      if (iVar16 == 1) {
        if ((*(uint *)(lVar11 + 0x890) >> 1 & 1) == 0) {
          FUN_ffffff800804d098(lVar11);
        }
        (**(code **)(*(long *)(param_1 + 0x78) + 0x10))(lVar11,param_1,uVar7);
      }
      if (param_1 == lVar17) {
        (**(code **)(*(long *)(param_1 + 0x78) + 0x38))(lVar11,param_1);
      }
      iVar8 = *(int *)(param_2 + 4);
      lVar18 = *(long *)(param_1 + 0x78);
      if (iVar8 == -1) {
        iVar8 = *(int *)(param_1 + 0x2d8);
        *(int *)(param_1 + 0x2d8) = iVar8;
        if (iVar8 != 6) goto LAB_ffffff800804e6e8;
LAB_ffffff800804ead8:
        lVar14 = *(long *)(param_2 + 0x18);
        *(long *)(param_1 + 0x250) = lVar14;
        uVar15 = *(ulong *)(param_2 + 0x20);
        *(ulong *)(param_1 + 600) = uVar15;
        uVar10 = *(ulong *)(param_2 + 0x28);
        if (uVar10 == 0) {
          *(ulong *)(param_1 + 0x260) = uVar15;
          *(int *)(param_1 + 0x288) = (int)*(undefined8 *)(param_2 + 8);
          if (lVar14 == -1) goto LAB_ffffff800804eedc;
          if (uVar15 == 0) {
            uVar10 = 0;
            *(undefined8 *)(param_1 + 0x268) = 0;
          }
          else {
            uVar10 = 0;
            if (uVar15 != 0) {
              uVar10 = (ulong)(lVar14 << 0x14) / uVar15;
            }
            *(ulong *)(param_1 + 0x268) = uVar10;
          }
        }
        else {
          *(ulong *)(param_1 + 0x260) = uVar10;
          *(int *)(param_1 + 0x288) = (int)*(undefined8 *)(param_2 + 8);
          if (lVar14 == -1) {
LAB_ffffff800804eedc:
            uVar10 = 0x100000;
            *(undefined8 *)(param_1 + 0x268) = 0x100000;
          }
          else {
            uVar3 = 0;
            if (uVar10 != 0) {
              uVar3 = (ulong)(lVar14 << 0x14) / uVar10;
            }
            *(ulong *)(param_1 + 0x268) = uVar3;
            uVar10 = 0;
            if ((uVar15 != 0) && (uVar10 = 0, uVar15 != 0)) {
              uVar10 = (ulong)(lVar14 << 0x14) / uVar15;
            }
          }
        }
        *(ulong *)(param_1 + 0x270) = uVar10;
        iVar13 = *(int *)(param_1 + 0x6c);
LAB_ffffff800804e6f8:
        iVar1 = *(int *)(param_2 + 0x14);
        *(int *)(param_1 + 0x74) = iVar1;
        if (iVar8 != 6) goto LAB_ffffff800804e708;
LAB_ffffff800804e8c4:
        *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
      }
      else {
        *(int *)(param_1 + 0x2d8) = iVar8;
        if (iVar8 == 6) goto LAB_ffffff800804ead8;
LAB_ffffff800804e6e8:
        if (iVar8 != 0 && iVar8 != 3) {
          iVar13 = *(int *)(param_1 + 0x6c);
          goto LAB_ffffff800804e6f8;
        }
        iVar13 = *(int *)(param_2 + 0x10) + 0x78;
        *(int *)(param_1 + 0x6c) = iVar13;
        iVar1 = *(int *)(param_2 + 0x14);
        *(int *)(param_1 + 0x74) = iVar1;
        if (iVar8 == 6) goto LAB_ffffff800804e8c4;
LAB_ffffff800804e708:
        if (iVar8 - 1U < 2) {
          *(int *)(param_1 + 0x70) = 99 - iVar1;
        }
        else {
          *(int *)(param_1 + 0x70) = iVar13;
          if (iVar8 == 5) {
            *(undefined8 *)(param_1 + 0x80) = 0xc00;
            *(undefined4 *)(param_1 + 0x88) = 0x55555555;
            goto LAB_ffffff800804e750;
          }
        }
      }
      iVar8 = *(int *)(&DAT_ffffff8008699200 + (long)(iVar13 + -100) * 4);
      *(undefined4 *)(param_1 + 0x88) =
           *(undefined4 *)(&DAT_ffffff80086992a0 + (long)(iVar13 + -100) * 4);
      *(long *)(param_1 + 0x80) = (long)(iVar8 << 10);
LAB_ffffff800804e750:
      if (*(int *)(param_1 + 0x2d8) == 6) {
        iVar8 = -1;
      }
      else if (*(int *)(param_1 + 0x2d8) - 1U < 2) {
        iVar8 = 99 - *(int *)(param_1 + 0x74);
      }
      else {
        iVar8 = *(int *)(param_1 + 0x6c);
      }
      iVar8 = FUN_ffffff8008072ff0(param_1,iVar8);
      *(int *)(param_1 + 0x68) = iVar8;
      if (iVar8 < 0) {
        *(undefined ***)(param_1 + 0x78) = &PTR_DAT_ffffff8008699718;
      }
      else if (iVar8 < 100) {
        *(undefined ***)(param_1 + 0x78) = &PTR_DAT_ffffff8008699658;
      }
      else {
        *(undefined ***)(param_1 + 0x78) = &PTR_DAT_ffffff8008699560;
      }
      if (iVar16 == 1) {
        uVar2 = uVar7 | 8;
        if (iVar8 <= iVar19) {
          uVar2 = uVar7;
        }
        if ((*(uint *)(lVar11 + 0x890) >> 1 & 1) == 0) {
          FUN_ffffff800804d098(lVar11);
        }
        (**(code **)(*(long *)(param_1 + 0x78) + 8))(lVar11,param_1,uVar2);
      }
      if (param_1 == lVar17) {
        (**(code **)(*(long *)(param_1 + 0x78) + 0x70))(lVar11);
      }
      lVar17 = *(long *)(param_1 + 0x78);
      if (lVar18 == lVar17) {
        if (*(int *)(param_1 + 0x68) < 0 || *(int *)(param_1 + 0x68) != iVar19) {
          (**(code **)(lVar18 + 0xa0))(lVar11,param_1,iVar19);
        }
      }
      else {
        if (*(code **)(lVar18 + 0x90) != (code *)0x0) {
          (**(code **)(lVar18 + 0x90))(lVar11,param_1);
          lVar17 = *(long *)(param_1 + 0x78);
        }
        (**(code **)(lVar17 + 0x98))(lVar11,param_1);
      }
      lVar17 = sp_el0;
      *(int *)(lVar17 + 0x10) = *(int *)(lVar17 + 0x10) + 1;
      FUN_ffffff8008683fb8(lVar11);
      FUN_ffffff8008684008(param_1 + 0x684,local_8);
      FUN_ffffff8008073098(param_1);
      if (*(long *)(lVar11 + 0x8d0) != 0) {
        FUN_ffffff8008048f40(lVar11);
      }
      puVar4 = (ulong *)sp_el0;
      uVar10 = 0;
      iVar16 = (int)puVar4[2] + -1;
      *(int *)(puVar4 + 2) = iVar16;
      if (((iVar16 == 0) && (uVar10 = *puVar4 >> 1 & 1, (int)uVar10 != 0)) &&
         (uVar10 = 0, (int)puVar4[2] == 0)) {
        FUN_ffffff800867ff40();
      }
      return uVar10;
    }
    FUN_ffffff8008683fb8(lVar11);
    FUN_ffffff8008684008(param_1 + 0x684,local_8);
LAB_ffffff800804e924:
    iVar16 = *(int *)(param_1 + 0x2d8);
    uVar7 = (uint)*(byte *)(param_1 + 0x3c4);
    uVar10 = *(ulong *)(param_2 + 8);
    iVar19 = iVar16;
  } while( true );
}

