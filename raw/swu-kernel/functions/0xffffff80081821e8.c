// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081821e8
// address: 0xffffff80081821e8
// body: available
// range: 0xffffff80081821e8-0xffffff800818227b inclusive
// range: 0xffffff8008182280-0xffffff80081823e3 inclusive
// range: 0xffffff80081823e8-0xffffff8008182423 inclusive
// range: 0xffffff8008182428-0xffffff800818260b inclusive
// range: 0xffffff8008182610-0xffffff8008182633 inclusive
// range: 0xffffff8008182638-0xffffff800818278b inclusive
// range: 0xffffff8008182790-0xffffff8008182863 inclusive
// range: 0xffffff8008182868-0xffffff8008182a8b inclusive
// range: 0xffffff8008182a90-0xffffff8008182abb inclusive
// range: 0xffffff8008182ac0-0xffffff8008182b3b inclusive
// range: 0xffffff8008182b40-0xffffff8008182db7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081821e8(char *param_1,undefined8 param_2,long param_3,uint param_4,long param_5)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  uint uVar17;
  long lVar18;
  long *plVar19;
  undefined8 *puVar20;
  uint uVar21;
  long *plVar22;
  undefined8 *local_30;
  uint *local_28;
  undefined8 *local_20;
  uint *local_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  uVar12 = param_4 & 0xffff;
  if ((param_4 & 0xffff0000) != 0xc0ed0000) {
    uVar12 = param_4;
  }
  if (param_5 != 0) {
    *(undefined1 *)(param_5 + 0xfff) = 0;
  }
  iVar4 = FUN_ffffff800816c7f0(0xffffff9c,param_2,1,&local_30,0);
  if (iVar4 != 0) {
    return (long)iVar4;
  }
  lVar6 = sp_el0;
  uVar5 = FUN_ffffff800802b3e0
                    (*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x608) + 0x18) + 0x38),0x15);
  uVar21 = uVar5 & 0xff;
  if (((uVar5 & 0xff) == 0) ||
     (((uVar12 >> 6 & 1) != 0 && (cVar3 = FUN_ffffff800802b418(0x15), cVar3 == '\0')))) {
LAB_ffffff80081823f8:
    lVar15 = -1;
    goto LAB_ffffff80081823fc;
  }
  puVar20 = local_30;
  uVar17 = (uint)((uVar12 & 0x400) == 0) << 5;
  uVar5 = uVar17 | 1;
  if ((uVar12 & 2) == 0) {
    uVar5 = uVar17;
  }
  uVar17 = uVar5 | 2;
  if ((uVar12 & 4) == 0) {
    uVar17 = uVar5;
  }
  uVar5 = uVar17 | 4;
  if ((uVar12 & 8) == 0) {
    uVar5 = uVar17;
  }
  uVar17 = uVar5 | 8;
  if ((uVar12 & 0x400) == 0) {
    uVar17 = uVar5;
  }
  uVar5 = uVar17 | 0x10;
  if ((uVar12 & 0x800) == 0) {
    uVar5 = uVar17;
  }
  if ((uVar12 >> 0x18 & 1) != 0) {
    uVar5 = uVar5 & 0xffffffd7;
  }
  uVar17 = uVar5 | 0x40;
  if ((uVar12 & 1) == 0) {
    uVar17 = uVar5;
  }
  if ((uVar12 & 0x1200c20) == 0x20) {
    uVar17 = *(uint *)(local_30 + 2) & 0x38 | uVar17 & 0xffffffc7;
  }
  if ((uVar12 >> 5 & 1) != 0) {
    lVar6 = sp_el0;
    puVar13 = local_30 + -4;
    if ((local_30[0x19] != *(long *)(*(long *)(lVar6 + 0x608) + 0x18)) ||
       (local_28 != (uint *)*local_30)) goto LAB_ffffff8008182610;
    uVar5 = *(uint *)(local_30 + 2);
    if ((((((uVar5 >> 0x16 & 1) != 0) && (uVar17 >> 6 == 0)) ||
         (((uVar5 >> 0x15 & 1) != 0 && ((uVar17 >> 1 & 1) == 0)))) ||
        (((uVar5 >> 0x14 & 1) != 0 && ((uVar17 & 1) == 0)))) ||
       ((((uVar5 >> 0x13 & 1) != 0 && ((uVar17 >> 2 & 1) == 0)) ||
        (((uVar5 >> 0x12 & 1) != 0 && (((uVar17 ^ uVar5) & 0x38) != 0))))))
    goto LAB_ffffff80081823f8;
    lVar18 = local_30[1];
    lVar6 = lVar18 + 0x70;
    FUN_ffffff8008681dc8(lVar6);
    if (((uVar12 & 0x929ff3f1) >> 0xc & 1) == 0) {
      lVar15 = -1;
      cVar3 = FUN_ffffff800802b418(0x15);
      if (cVar3 != '\0') {
        iVar4 = FUN_ffffff800815fae8(local_30,lVar18,uVar12 & 0x929ff3d1,param_5,0);
        lVar15 = (long)iVar4;
        FUN_ffffff8008681dc8(&DAT_ffffff80089e7690);
        FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
        DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
        DataMemoryBarrier(2,2);
        FUN_ffffff800818ff70(puVar13);
        DataMemoryBarrier(2,2);
        DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
        FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
        FUN_ffffff800817e958();
        if (iVar4 == 0) goto LAB_ffffff8008182510;
      }
    }
    else {
      if ((*(uint *)(local_30 + 2) >> 6 & 1) == 0) {
        uVar21 = (uint)*(undefined8 *)(local_30[1] + 0x50) & 1;
      }
      if (uVar21 != (uVar12 & 1)) {
        if ((uVar12 & 1) == 0) {
          FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
          DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
          DataMemoryBarrier(2,2);
          *(uint *)(local_30 + 2) = *(uint *)(local_30 + 2) & 0xffffffbf;
          DataMemoryBarrier(2,2);
          DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
          FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
        }
        else {
          FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
          DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
          DataMemoryBarrier(2,2);
          *(uint *)(local_30 + 2) = *(uint *)(local_30 + 2) | 0x200;
          DataMemoryBarrier(2,3);
          iVar4 = FUN_ffffff800817ec60(local_30 + 6);
          if (iVar4 == 0) {
            lVar15 = 0;
            *(uint *)(local_30 + 2) = *(uint *)(local_30 + 2) | 0x40;
          }
          else {
            lVar15 = -0x10;
          }
          DataMemoryBarrier(2,2);
          *(uint *)(local_30 + 2) = *(uint *)(local_30 + 2) & 0xfffffdff;
          DataMemoryBarrier(2,2);
          DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
          FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
          if ((int)lVar15 != 0) goto LAB_ffffff8008182564;
        }
      }
LAB_ffffff8008182510:
      FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
      DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
      DataMemoryBarrier(2,2);
      *(uint *)(puVar20 + 2) = *(uint *)(puVar20 + 2) & 0xffffff80 | uVar17;
      FUN_ffffff800817e840(puVar20[0x19]);
      DataMemoryBarrier(2,2);
      lVar15 = 0;
      DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
      FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
    }
LAB_ffffff8008182564:
    FUN_ffffff8008071a58(lVar6);
    goto LAB_ffffff80081823fc;
  }
  if ((uVar12 >> 0xc & 1) == 0) {
    if ((uVar12 & 0x1e0000) != 0) {
      if (local_28 == (uint *)*local_30) {
        lVar15 = -0x16;
        if ((uVar12 & 0x928133f1) == 0) {
          uVar21 = uVar12 & 0x929f33f1;
          if ((((long)(int)uVar21 - 1U & (long)(int)uVar21) == 0) && ((uVar12 & 0x929f33f1) != 0)) {
            puVar20 = local_30 + -4;
            FUN_ffffff8008681dc8(&DAT_ffffff80089e7690);
            if (uVar21 == 0x100000) {
              iVar4 = FUN_ffffff800817e490(puVar20,(uVar12 & 0x4000) != 0);
              lVar15 = (long)iVar4;
              if (iVar4 != 0) {
                FUN_ffffff800817e958();
                goto LAB_ffffff80081823fc;
              }
            }
            FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
            DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
            DataMemoryBarrier(2,2);
            puVar13 = puVar20;
            do {
              if ((puVar13 == (undefined8 *)0x0) ||
                 (FUN_ffffff800818f610(puVar13,uVar21), (uVar12 & 0x4000) == 0))
              goto LAB_ffffff800818283c;
              puVar14 = (undefined8 *)puVar13[0xb];
              if (puVar14 == puVar13 + 0xb) {
                if (puVar20 == puVar13) goto LAB_ffffff800818283c;
                puVar9 = (undefined8 *)puVar13[2];
                puVar14 = (undefined8 *)puVar13[0xd];
                if (puVar14 == puVar9 + 0xb) {
                  do {
                    if (puVar20 == puVar9) goto LAB_ffffff800818283c;
                    puVar14 = (undefined8 *)puVar9[0xd];
                    puVar9 = (undefined8 *)puVar9[2];
                  } while (puVar14 == puVar9 + 0xb);
                }
              }
              puVar13 = puVar14 + -0xd;
            } while( true );
          }
        }
        goto LAB_ffffff80081823fc;
      }
      goto LAB_ffffff8008182610;
    }
    if ((uVar12 >> 0xd & 1) == 0) {
      if (param_3 == 0) goto LAB_ffffff8008182610;
      lVar6 = FUN_ffffff800817db08(param_3);
      if (lVar6 == 0) {
        lVar15 = -0x13;
        goto LAB_ffffff80081823fc;
      }
      uVar7 = FUN_ffffff800817f588(lVar6,uVar12 & 0x929ff3f1,param_1,param_5);
      if (0xfffffffffffff000 < uVar7) {
        lVar15 = (long)(int)uVar7;
        FUN_ffffff800817dcd0(lVar6);
        goto LAB_ffffff80081823fc;
      }
      if (((*(uint *)(lVar6 + 8) >> 2 & 1) != 0) &&
         (lVar18 = *(long *)(uVar7 + 8), *(long *)(lVar18 + 0x498) == 0)) {
        lVar15 = FUN_ffffff8008270800(param_3,0x2e);
        if (lVar15 == 0) {
          puVar11 = &DAT_ffffff800879ae00;
LAB_ffffff8008182c4c:
          uVar10 = FUN_ffffff800811e7f0(puVar11,0x24000c0);
          *(undefined8 *)(lVar18 + 0x498) = uVar10;
          if (*(long *)(*(long *)(uVar7 + 8) + 0x498) != 0) goto LAB_ffffff800818237c;
          iVar4 = -0xc;
        }
        else {
          puVar11 = (undefined1 *)(lVar15 + 1);
          if (*(char *)(lVar15 + 1) != '\0') goto LAB_ffffff8008182c4c;
          iVar4 = -0x16;
        }
        if (uVar7 != 0) {
          if (*(int *)(uVar7 + 0x10c) != 0) {
            *(undefined4 *)(uVar7 + 0x10c) = 0;
          }
          FUN_ffffff800817fdd0();
        }
        lVar15 = (long)iVar4;
        FUN_ffffff800817dcd0(lVar6);
        goto LAB_ffffff80081823fc;
      }
LAB_ffffff800818237c:
      FUN_ffffff800817dcd0(lVar6);
      lVar6 = sp_el0;
      lVar6 = *(long *)(*(long *)(lVar6 + 0x608) + 0x18);
      if ((*(undefined **)(lVar6 + 0x38) == &DAT_ffffff80089cd650) ||
         (uVar8 = *(ulong *)(*(long *)(uVar7 + 8) + 0x58), ((uint)uVar8 >> 4 & 1) == 0)) {
LAB_ffffff8008182950:
        lVar15 = 0;
        iVar4 = FUN_ffffff8008181df8(uVar7 - 0x20,&local_30,uVar17);
        if ((iVar4 != 0) && (lVar15 = (long)iVar4, uVar7 != 0)) {
          if (*(int *)(uVar7 + 0x10c) != 0) {
            *(undefined4 *)(uVar7 + 0x10c) = 0;
          }
          lVar15 = (long)iVar4;
          FUN_ffffff800817fdd0(uVar7 - 0x20);
        }
        goto LAB_ffffff80081823fc;
      }
      if ((uVar8 & 6) == 6) {
        FUN_ffffff8008681d60(&DAT_ffffff80089e7690);
        plVar19 = (long *)(lVar6 + 0x28);
        plVar16 = (long *)*plVar19;
        if (plVar19 != plVar16) {
          do {
            lVar6 = plVar16[-0xd];
            if ((*(long *)(lVar6 + 0x28) == *(long *)(*(long *)(uVar7 + 8) + 0x28)) &&
               (plVar16[-0xe] == *(long *)(lVar6 + 0x68))) {
              uVar12 = *(uint *)(plVar16 + -0xc) | 0x400000;
              if ((*(ulong *)(lVar6 + 0x50) & 1) == 0) {
                uVar12 = *(uint *)(plVar16 + -0xc);
              }
              if ((((uVar12 >> 0x16 & 1) == 0) || ((uVar17 & 0x40) != 0)) &&
                 (((uVar12 >> 0x12 & 1) == 0 || (((uVar17 ^ uVar12) & 0x38) == 0)))) {
                plVar22 = (long *)plVar16[-7];
                while( true ) {
                  if (plVar16 + -7 == plVar22) {
                    uVar17 = uVar17 | uVar12 & 0x440000;
                    FUN_ffffff8008071a08(&DAT_ffffff80089e7690);
                    goto LAB_ffffff8008182950;
                  }
                  if (((*(uint *)(plVar22 + -7) >> 0x17 & 1) != 0) &&
                     (cVar3 = FUN_ffffff8008189338(*(undefined8 *)(plVar22[-10] + 0x30)),
                     cVar3 == '\0')) break;
                  plVar22 = (long *)*plVar22;
                }
              }
            }
            plVar16 = (long *)*plVar16;
          } while (plVar19 != plVar16);
        }
        FUN_ffffff8008071a08(&DAT_ffffff80089e7690);
      }
      else if (DAT_ffffff8008a8b61a == '\0') {
        DAT_ffffff8008a8b61a = 1;
        FUN_ffffff80080fcfec(s_Expected_s_iflags_to_contain_0x__ffffff80087985c8,6);
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008182634);
        (*pcVar1)();
      }
      if (uVar7 != 0) {
        if (*(int *)(uVar7 + 0x10c) != 0) {
          *(undefined4 *)(uVar7 + 0x10c) = 0;
        }
        lVar15 = -1;
        FUN_ffffff800817fdd0();
        goto LAB_ffffff80081823fc;
      }
      goto LAB_ffffff80081823f8;
    }
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) goto LAB_ffffff8008182610;
    iVar4 = FUN_ffffff800816c730(param_1,1,&local_20);
    if (iVar4 != 0) goto LAB_ffffff80081825a8;
    uVar7 = FUN_ffffff8008180ae0(&local_30);
    iVar4 = (int)uVar7;
    lVar15 = (long)iVar4;
    if (uVar7 < 0xfffffffffffff001) {
      lVar6 = sp_el0;
      if ((((local_30[0x19] == *(long *)(*(long *)(lVar6 + 0x608) + 0x18)) &&
           (puVar20 = local_20 + -4, local_20[0x19] == local_30[0x19])) &&
          ((*(uint *)(local_20 + 2) >> 0x17 & 1) == 0)) &&
         ((local_18 == (uint *)*local_20 && (puVar20 != (undefined8 *)local_20[-2])))) {
        if ((*local_28 & 0x600000) != 0x200000) {
          uVar12 = *local_18 & 0x700000;
          if (uVar12 != 0x200000) {
            uVar21 = 0;
            goto LAB_ffffff8008182be8;
          }
          goto LAB_ffffff80081825ec;
        }
        uVar12 = *local_18 & 0x700000;
        if (uVar12 != 0x200000) {
LAB_ffffff8008182be8:
          if ((uVar12 == 0x300000) != uVar21) goto LAB_ffffff80081825ec;
        }
        if ((*(uint *)((undefined8 *)local_20[-2] + 6) >> 0xc & 1) != 0) goto LAB_ffffff80081825ec;
        if ((*(uint *)(local_30 + 2) >> 0xc & 1) != 0) {
          puVar13 = puVar20;
          while (puVar13 != (undefined8 *)0x0) {
            if ((*(uint *)(puVar13 + 6) >> 0xd & 1) != 0) goto LAB_ffffff80081825ec;
            puVar14 = (undefined8 *)puVar13[0xb];
            if (puVar14 == puVar13 + 0xb) {
              do {
                if (puVar20 == puVar13) goto LAB_ffffff8008182d44;
                puVar14 = (undefined8 *)puVar13[0xd];
                puVar13 = (undefined8 *)puVar13[2];
              } while (puVar14 == puVar13 + 0xb);
            }
            puVar13 = puVar14 + -0xd;
          }
        }
LAB_ffffff8008182d44:
        puVar13 = local_30 + -4;
        do {
          if (puVar13 == (undefined8 *)puVar13[2]) {
            iVar4 = FUN_ffffff8008181a48(puVar20,local_30 + -4,uVar7,&local_10);
            lVar15 = (long)iVar4;
            if (iVar4 == 0) {
              lVar6 = local_20[0x10];
              plVar16 = (long *)local_20[0x11];
              *(long **)(lVar6 + 8) = plVar16;
              lVar15 = 0;
              *plVar16 = lVar6;
              local_20[0x10] = local_20 + 0x10;
              local_20[0x11] = local_20 + 0x10;
            }
            goto LAB_ffffff80081825f4;
          }
          bVar2 = puVar20 != puVar13;
          puVar13 = (undefined8 *)puVar13[2];
        } while (bVar2);
        lVar15 = -0x28;
        iVar4 = -0x28;
      }
      else {
LAB_ffffff80081825ec:
        lVar15 = -0x16;
        iVar4 = -0x16;
      }
LAB_ffffff80081825f4:
      FUN_ffffff800817f278(uVar7);
    }
    if (iVar4 == 0) {
      FUN_ffffff8008166990(&local_10);
    }
    FUN_ffffff8008166990(&local_20);
    goto LAB_ffffff80081823fc;
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_ffffff8008182610:
    lVar15 = -0x16;
    goto LAB_ffffff80081823fc;
  }
  iVar4 = FUN_ffffff800816c730(param_1,5,&local_10);
  if (iVar4 != 0) {
LAB_ffffff80081825a8:
    lVar15 = (long)iVar4;
    goto LAB_ffffff80081823fc;
  }
  if ((*(undefined **)(local_8 + 0x60) == &DAT_ffffff80086aad80) &&
     (*(undefined ***)(local_8 + 0x78) == &PTR_PTR_ffffff80086a9e70)) {
    lVar6 = sp_el0;
    lVar15 = -0x16;
    if (*(ulong *)(*(long *)(*(long *)(lVar6 + 0x608) + 0x18) + 0x48) <
        *(ulong *)(*(long *)(*(long *)(local_8 + 0x30) + 0x220) + 0x40)) goto LAB_ffffff8008182670;
  }
  else {
LAB_ffffff8008182670:
    uVar7 = FUN_ffffff8008180ae0(&local_30);
    lVar6 = local_8;
    lVar15 = (long)(int)uVar7;
    if (uVar7 < 0xfffffffffffff001) {
      if ((*(uint *)(local_10 + 0x10) >> 0xd & 1) == 0) {
        lVar18 = sp_el0;
        if ((local_30[0x19] != *(long *)(*(long *)(lVar18 + 0x608) + 0x18)) ||
           ((*(long *)(local_10 + 200) != local_30[0x19] &&
            (*(undefined **)(local_8 + 0x60) != &DAT_ffffff80086aad80)))) goto LAB_ffffff80081826b8;
        if (((uVar12 & 0x929ff3f1) >> 0xe & 1) == 0) {
          for (puVar20 = *(undefined8 **)(local_10 + 0x38);
              puVar20 != (undefined8 *)(local_10 + 0x38); puVar20 = (undefined8 *)*puVar20) {
            cVar3 = FUN_ffffff8008177d98(puVar20[-10],lVar6);
            if ((cVar3 != '\0') && ((*(uint *)(puVar20 + -7) >> 0x17 & 1) != 0))
            goto LAB_ffffff80081826b8;
          }
          uVar8 = FUN_ffffff800817f740(local_10 + -0x20,local_8,0);
        }
        else {
          uVar8 = FUN_ffffff8008181448(local_10 + -0x20,local_8,0x80);
        }
        lVar15 = (long)(int)uVar8;
        if (uVar8 < 0xfffffffffffff001) {
          lVar15 = 0;
          *(uint *)(uVar8 + 0x30) = *(uint *)(uVar8 + 0x30) & 0xff7fffff;
          iVar4 = FUN_ffffff8008181d30(uVar8,local_30 + -4,uVar7);
          if (iVar4 != 0) {
            FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
            DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
            DataMemoryBarrier(2,2);
            FUN_ffffff800817ee38(uVar8,1);
            DataMemoryBarrier(2,2);
            lVar15 = (long)iVar4;
            DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
            FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
          }
        }
      }
      else {
LAB_ffffff80081826b8:
        lVar15 = -0x16;
      }
      FUN_ffffff800817f278(uVar7);
    }
  }
  FUN_ffffff8008166990(&local_10);
LAB_ffffff80081823fc:
  FUN_ffffff8008166990(&local_30);
  return lVar15;
LAB_ffffff800818283c:
  DataMemoryBarrier(2,2);
  lVar15 = 0;
  DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
  FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
  FUN_ffffff800817e958();
  goto LAB_ffffff80081823fc;
}

