// 功能：功能未能确认；可见将 param_1 写入 piVar7 偏移 0xcc 处的操作。
// rea decompile_all
// name: FUN_ffffff80082ac188
// address: 0xffffff80082ac188
// body: available
// range: 0xffffff80082ac188-0xffffff80082ac58b inclusive
// range: 0xffffff80082ac590-0xffffff80082ac82f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80082ac188(long *param_1,undefined8 param_2)

{
  undefined2 uVar1;
  ulong uVar2;
  ulong uVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined *puVar11;
  undefined **ppuVar12;
  long lVar13;
  long *plVar14;
  undefined **ppuVar15;
  char *pcVar16;
  ulong uVar17;
  uint uVar18;
  undefined **ppuVar19;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar18 = *(uint *)(param_1 + 0x10);
  piVar7 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x378);
  if (piVar7 == (int *)0x0) {
    return -0xc;
  }
  lVar8 = param_1[2];
  param_1[1] = (long)piVar7;
  *(long **)(piVar7 + 0xcc) = param_1;
  *(undefined ***)(piVar7 + 0x24) = &PTR_s_or_name_ffffff800883da7d_0xb_ffffff80089f6610;
  if (lVar8 != 0) {
    *(long *)(piVar7 + 2) = lVar8;
    *(undefined8 *)(piVar7 + 0x8e) = *(undefined8 *)(lVar8 + 0x230);
  }
  if (param_1[0x1d] != 0) {
    *(long *)(piVar7 + 0x8e) = param_1[0x1d];
  }
  iVar6 = FUN_ffffff8008273580(0xffffff8008abddf0,0,0,0x24000c0);
  *piVar7 = iVar6;
  if (iVar6 < 0) goto LAB_ffffff80082ac3cc;
  piVar4 = piVar7 + 2;
  FUN_ffffff80083701e0(piVar4,s_gpiochip_d_ffffff80087a9708,iVar6);
  FUN_ffffff8008370138(piVar4);
  *(int **)(piVar7 + 0x2a) = piVar7;
  if ((param_1[2] == 0) || (lVar8 = *(long *)(param_1[2] + 0x90), lVar8 == 0)) {
    *(long *)(piVar7 + 0xca) = param_1[3];
  }
  else {
    *(undefined8 *)(piVar7 + 0xca) = *(undefined8 *)(lVar8 + 0x10);
  }
  lVar8 = FUN_ffffff8008150d68((ulong)*(ushort *)((long)param_1 + 0x84) << 5,0x24080c0);
  *(long *)(piVar7 + 0xce) = lVar8;
  if (lVar8 != 0) {
    if (*(short *)((long)param_1 + 0x84) == 0) {
      iVar6 = -0x16;
      FUN_ffffff8008371618
                (param_1[1] + 8,s___s___tried_to_insert_a_GPIO_chi_ffffff80087a9718,*param_1);
    }
    else {
      if (*param_1 == 0) {
        lVar8 = FUN_ffffff800811e7f0(s_unknown_ffffff8008796240,0x24000c0);
        *(long *)(piVar7 + 0xd2) = lVar8;
      }
      else {
        lVar8 = FUN_ffffff800811e7f0(*param_1,0x24000c0);
        *(long *)(piVar7 + 0xd2) = lVar8;
      }
      if (lVar8 != 0) {
        uVar1 = *(undefined2 *)((long)param_1 + 0x84);
        *(undefined8 *)(piVar7 + 0xd4) = param_2;
        *(undefined2 *)(piVar7 + 0xd1) = uVar1;
        uVar9 = FUN_ffffff8008683c10(0xffffff8008abdde8);
        puVar11 = PTR_DAT_ffffff80089f65c8;
        if (-1 < (int)uVar18) {
          piVar7[0xd0] = uVar18;
          plVar14 = (long *)PTR_DAT_ffffff80089f65d0;
joined_r0xffffff80082ac750:
          PTR_DAT_ffffff80089f65d0 = (undefined *)plVar14;
          if ((undefined **)puVar11 == &PTR_DAT_ffffff80089f65c8) {
            *(undefined ***)(piVar7 + 0xd6) = &PTR_DAT_ffffff80089f65c8;
            puVar11 = PTR_DAT_ffffff80089f65d0;
            piVar4 = piVar7 + 0xd6;
            *(undefined **)(piVar7 + 0xd8) = PTR_DAT_ffffff80089f65d0;
            PTR_DAT_ffffff80089f65d0 = (undefined *)piVar4;
            *(int **)puVar11 = piVar7 + 0xd6;
          }
          else if (*(int *)((long)PTR_DAT_ffffff80089f65c8 + -0x18) <
                   (int)(*(ushort *)(piVar7 + 0xd1) + uVar18)) {
            if ((int)uVar18 < (int)((uint)*(ushort *)((long)plVar14 + -0x14) + (int)plVar14[-3])) {
              ppuVar19 = *(undefined ***)PTR_DAT_ffffff80089f65c8;
              ppuVar15 = (undefined **)PTR_DAT_ffffff80089f65c8;
              if ((undefined **)PTR_DAT_ffffff80089f65c8 != &PTR_DAT_ffffff80089f65c8) {
                do {
                  ppuVar12 = ppuVar19;
                  if (ppuVar12 == &PTR_DAT_ffffff80089f65c8) break;
                  if (((int)((uint)*(ushort *)((long)ppuVar15 + -0x14) + *(int *)(ppuVar15 + -3)) <=
                       (int)uVar18) &&
                     ((int)(*(ushort *)(piVar7 + 0xd1) + uVar18) <= *(int *)(ppuVar12 + -3))) {
                    puVar11 = *ppuVar15;
                    *(int **)(puVar11 + 8) = piVar7 + 0xd6;
                    *(undefined **)(piVar7 + 0xd6) = puVar11;
                    *(undefined ***)(piVar7 + 0xd8) = ppuVar15;
                    *ppuVar15 = (undefined *)(piVar7 + 0xd6);
                    goto LAB_ffffff80082ac420;
                  }
                  ppuVar19 = (undefined **)*ppuVar12;
                  ppuVar15 = ppuVar12;
                } while (ppuVar12 != &PTR_DAT_ffffff80089f65c8);
              }
              iVar6 = -0x10;
              FUN_ffffff8008371618(piVar4,s_GPIO_integer_space_overlap__cann_ffffff80087a9770);
              FUN_ffffff8008684008(0xffffff8008abdde8,uVar9);
              goto LAB_ffffff80082ac3a8;
            }
            *(undefined ***)(piVar7 + 0xd6) = &PTR_DAT_ffffff80089f65c8;
            PTR_DAT_ffffff80089f65d0 = (undefined *)(piVar7 + 0xd6);
            *(long **)(piVar7 + 0xd8) = plVar14;
            *plVar14 = (long)(piVar7 + 0xd6);
          }
          else {
            *(int **)((long)PTR_DAT_ffffff80089f65c8 + 8) = piVar7 + 0xd6;
            piVar4 = piVar7 + 0xd6;
            *(undefined **)(piVar7 + 0xd6) = PTR_DAT_ffffff80089f65c8;
            PTR_DAT_ffffff80089f65c8 = (undefined *)piVar4;
            *(undefined ***)(piVar7 + 0xd8) = &PTR_DAT_ffffff80089f65c8;
          }
LAB_ffffff80082ac420:
          uVar17 = 0;
          FUN_ffffff8008684008(0xffffff8008abdde8,uVar9);
          if (*(short *)((long)param_1 + 0x84) == 0) {
            uVar5 = 0;
          }
          else {
            do {
              while( true ) {
                lVar13 = *(long *)(piVar7 + 0xce);
                lVar8 = uVar17 * 0x20;
                *(int **)(lVar13 + lVar8) = piVar7;
                if ((code *)param_1[6] != (code *)0x0) break;
                if (param_1[7] != 0) goto LAB_ffffff80082ac448;
LAB_ffffff80082ac480:
                uVar18 = (int)uVar17 + 1;
                uVar17 = (ulong)uVar18;
                FUN_ffffff800826f480(1,lVar13 + lVar8 + 8);
                uVar5 = *(ushort *)((long)param_1 + 0x84);
                if (uVar5 <= uVar18) goto LAB_ffffff80082ac49c;
              }
              iVar6 = (*(code *)param_1[6])(param_1,uVar17);
              if (iVar6 == 0) goto LAB_ffffff80082ac480;
LAB_ffffff80082ac448:
              uVar5 = *(ushort *)((long)param_1 + 0x84);
              uVar18 = (int)uVar17 + 1;
              uVar17 = (ulong)uVar18;
            } while (uVar18 < uVar5);
          }
LAB_ffffff80082ac49c:
          lVar8 = param_1[0x11];
          *(int **)(piVar7 + 0xda) = piVar7 + 0xda;
          *(int **)(piVar7 + 0xdc) = piVar7 + 0xda;
          if ((lVar8 != 0) && (uVar5 != 0)) {
            lVar13 = param_1[1];
            local_4 = 0;
            do {
              lVar8 = *(long *)(lVar8 + (long)local_4 * 8);
              uVar9 = FUN_ffffff8008683c10(0xffffff8008abdde8);
              for (ppuVar19 = (undefined **)PTR_DAT_ffffff80089f65c8;
                  ppuVar19 != &PTR_DAT_ffffff80089f65c8; ppuVar19 = (undefined **)*ppuVar19) {
                uVar5 = *(ushort *)((long)ppuVar19 + -0x14);
                if (uVar5 != 0) {
                  puVar11 = ppuVar19[-4];
                  uVar17 = 0;
                  do {
                    uVar2 = uVar17 << 5;
                    uVar3 = uVar17 >> 0x1f;
                    uVar18 = (int)uVar17 + 1;
                    uVar17 = (ulong)uVar18;
                    lVar10 = *(long *)(puVar11 + (-uVar3 & 0xffffffe000000000 | uVar2) + 0x18);
                    if ((lVar8 != 0 && lVar10 != 0) &&
                       (iVar6 = FUN_ffffff8008270830(lVar10,lVar8), iVar6 == 0)) {
                      FUN_ffffff8008684008(0xffffff8008abdde8,uVar9);
                      if (puVar11 + (-uVar3 & 0xffffffe000000000 | uVar2) == (undefined *)0x0)
                      goto LAB_ffffff80082ac56c;
                      FUN_ffffff8008371700
                                (lVar13 + 8,s_Detected_name_collision_for_GPIO_ffffff80087a97a0,
                                 *(undefined8 *)(param_1[0x11] + (long)local_4 * 8));
                      if (local_4 + 1U != (uint)*(ushort *)((long)param_1 + 0x84))
                      goto LAB_ffffff80082ac584;
                      goto LAB_ffffff80082ac5cc;
                    }
                  } while (uVar18 != uVar5);
                }
              }
              FUN_ffffff8008684008(0xffffff8008abdde8,uVar9);
LAB_ffffff80082ac56c:
              if (local_4 + 1U == (uint)*(ushort *)((long)param_1 + 0x84))
              goto LAB_ffffff80082ac5cc;
LAB_ffffff80082ac584:
              local_4 = local_4 + 1;
              lVar8 = param_1[0x11];
            } while( true );
          }
          goto LAB_ffffff80082ac604;
        }
        uVar18 = 0x200 - *(ushort *)((long)param_1 + 0x84);
        if ((undefined **)PTR_DAT_ffffff80089f65d0 != &PTR_DAT_ffffff80089f65c8) {
          ppuVar19 = (undefined **)PTR_DAT_ffffff80089f65d0;
          do {
            ppuVar15 = ppuVar19 + -3;
            if ((int)((uint)*(ushort *)((long)ppuVar19 + -0x14) + *(int *)ppuVar15) <= (int)uVar18)
            break;
            ppuVar19 = (undefined **)ppuVar19[1];
            uVar18 = *(int *)ppuVar15 - (uint)*(ushort *)((long)param_1 + 0x84);
          } while (ppuVar19 != &PTR_DAT_ffffff80089f65c8);
        }
        if (uVar18 < 0x200) {
          *(uint *)(param_1 + 0x10) = uVar18;
          piVar7[0xd0] = uVar18;
          plVar14 = (long *)PTR_DAT_ffffff80089f65d0;
          goto joined_r0xffffff80082ac750;
        }
        iVar6 = -0x1c;
        FUN_ffffff80080fcfec(&DAT_ffffff80087a9750,s_gpiochip_find_base_ffffff80086c8c08);
        FUN_ffffff8008684008(0xffffff8008abdde8,uVar9);
        goto LAB_ffffff80082ac3a8;
      }
      iVar6 = -0xc;
    }
    goto LAB_ffffff80082ac3b0;
  }
  iVar6 = -0xc;
LAB_ffffff80082ac3b8:
  FUN_ffffff80082736a0(0xffffff8008abddf0,*piVar7);
LAB_ffffff80082ac3cc:
  pcVar16 = (char *)*param_1;
  if (pcVar16 == (char *)0x0) {
    pcVar16 = s_generic_ffffff80087a9700;
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a97d0,s_gpiochip_add_data_ffffff80086c8c20,piVar7[0xd0],
             (uint)*(ushort *)(piVar7 + 0xd1) + piVar7[0xd0] + -1,pcVar16);
  FUN_ffffff8008151e68(piVar7);
  return iVar6;
LAB_ffffff80082ac5cc:
  if (local_4 != -1) {
    uVar18 = 0;
    do {
      lVar8 = (long)(int)uVar18;
      uVar18 = uVar18 + 1;
      *(undefined8 *)(*(long *)(lVar13 + 0x338) + lVar8 * 0x20 + 0x18) =
           *(undefined8 *)(param_1[0x11] + lVar8 * 8);
    } while (uVar18 != *(ushort *)((long)param_1 + 0x84));
  }
LAB_ffffff80082ac604:
  iVar6 = FUN_ffffff80082af010(param_1);
  if ((iVar6 == 0) &&
     ((DAT_ffffff8008abde24 == '\0' || (iVar6 = FUN_ffffff80082a97f8(piVar7), iVar6 == 0)))) {
    return 0;
  }
  FUN_ffffff80082ac108(param_1 + 1,(long)param_1 + 0x84);
  FUN_ffffff80082af398(param_1);
  uVar9 = FUN_ffffff8008683c10(0xffffff8008abdde8);
  lVar8 = *(long *)(piVar7 + 0xd6);
  plVar14 = *(long **)(piVar7 + 0xd8);
  *(long **)(lVar8 + 8) = plVar14;
  *plVar14 = lVar8;
  *(undefined1 **)(piVar7 + 0xd6) = &DAT_dead000000000100;
  *(undefined1 **)(piVar7 + 0xd8) = &DAT_dead000000000200;
  FUN_ffffff8008684008(0xffffff8008abdde8,uVar9);
LAB_ffffff80082ac3a8:
  FUN_ffffff8008151e68(*(undefined8 *)(piVar7 + 0xd2));
LAB_ffffff80082ac3b0:
  FUN_ffffff8008151e68(*(undefined8 *)(piVar7 + 0xce));
  goto LAB_ffffff80082ac3b8;
}

