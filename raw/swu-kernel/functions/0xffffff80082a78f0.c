// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80082a78f0
// address: 0xffffff80082a78f0
// body: available
// range: 0xffffff80082a78f0-0xffffff80082a7a63 inclusive
// range: 0xffffff80082a7a68-0xffffff80082a7bbb inclusive
// range: 0xffffff80082a7bc0-0xffffff80082a7fb3 inclusive
// range: 0xffffff80082a7fb8-0xffffff80082a7fc3 inclusive
// range: 0xffffff80082a7fc8-0xffffff80082a8567 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80082a78f0(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  long lVar12;
  ulong *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  long *plVar27;
  long *plVar28;
  long *plVar29;
  uint local_2c;
  uint local_4;
  
  uVar1 = param_1 + 0x10;
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_1 + 0x240);
  puVar13 = (ulong *)FUN_ffffff80083798c8(uVar1,0x80,0x24080c0);
  if (puVar13 != (ulong *)0x0) {
    *(undefined2 *)(puVar13 + 0xd) = 0;
    *(undefined2 *)((long)puVar13 + 0x6a) = 0;
    *(ulong **)(param_1 + 0xb0) = puVar13;
    uVar14 = FUN_ffffff8008377210(param_1,0x200,0);
    uVar15 = FUN_ffffff800828b308(uVar1,uVar14);
    *puVar13 = uVar15;
    if (0xfffffffffffff000 < uVar15) {
      return uVar15 & 0xffffffff;
    }
    puVar13[2] = param_2;
    puVar13[3] = uVar1;
    uVar15 = FUN_ffffff80083798c8
                       (uVar1,((ulong)*(uint *)(param_2 + 0x20) & 0x7ffffff) << 7,0x24080c0);
    puVar13[10] = uVar15;
    if (uVar15 != 0) {
      uVar15 = FUN_ffffff80083798c8(uVar1,(ulong)*(uint *)(puVar13[2] + 0x20) << 2,0x24080c0);
      puVar13[0xb] = uVar15;
      if (uVar15 != 0) {
        uVar15 = FUN_ffffff80083798c8(uVar1,(ulong)*(uint *)(puVar13[2] + 0x20) << 2,0x24080c0);
        puVar13[0xc] = uVar15;
        if ((uVar15 != 0) &&
           (plVar16 = (long *)FUN_ffffff8008150d68((long)*(int *)(puVar13[2] + 8) * 0xa8,0x24080c0),
           plVar16 != (long *)0x0)) {
          plVar28 = (long *)puVar13[2];
          iVar7 = 0;
          iVar6 = (int)plVar28[1];
          if (0 < iVar6) {
            uVar15 = 0;
            do {
              plVar27 = *(long **)(*plVar28 + (-(uVar15 >> 0x1f) & 0xffffffe000000000 | uVar15 << 5)
                                  + 0x18);
              lVar26 = *plVar27;
              if (lVar26 != 0) {
                do {
                  lVar18 = *plVar16;
                  plVar29 = plVar16;
                  while (lVar18 != 0) {
                    iVar6 = FUN_ffffff8008270830(lVar26);
                    if (iVar6 == 0) {
                      lVar26 = plVar27[2];
                      goto joined_r0xffffff80082a7a80;
                    }
                    plVar29 = plVar29 + 3;
                    lVar18 = *plVar29;
                  }
                  *plVar29 = lVar26;
                  iVar7 = iVar7 + 1;
                  lVar26 = plVar27[2];
joined_r0xffffff80082a7a80:
                  plVar27 = plVar27 + 2;
                } while (lVar26 != 0);
                iVar6 = (int)plVar28[1];
              }
              uVar9 = (int)uVar15 + 1;
              uVar15 = (ulong)uVar9;
            } while ((int)uVar9 < iVar6);
          }
          *(int *)(puVar13 + 6) = iVar7;
          FUN_ffffff8008151e68(plVar16);
          lVar18 = *(long *)(param_1 + 0xb0);
          uVar9 = *(uint *)(*(long *)(lVar18 + 0x10) + 8);
          *(uint *)(lVar18 + 0x40) = uVar9;
          lVar26 = FUN_ffffff80083798c8(uVar1,(ulong)uVar9 * 0x18,0x24080c0);
          *(long *)(lVar18 + 0x38) = lVar26;
          if (lVar26 != 0) {
            plVar16 = *(long **)(lVar18 + 0x10);
            if (0 < (int)plVar16[1]) {
              uVar15 = 0;
              while( true ) {
                lVar22 = *plVar16;
                uVar20 = -(uVar15 >> 0x1f) & 0xffffffe000000000 | uVar15 << 5;
                lVar24 = (long)(int)uVar15 * 0x18;
                uVar9 = (int)uVar15 + 1;
                uVar15 = (ulong)uVar9;
                *(undefined8 *)(lVar26 + lVar24) = *(undefined8 *)(lVar22 + uVar20 + 8);
                *(undefined4 *)(lVar26 + lVar24 + 0x10) = *(undefined4 *)(lVar22 + uVar20);
                plVar16 = *(long **)(lVar18 + 0x10);
                if ((int)plVar16[1] <= (int)uVar9) break;
                lVar26 = *(long *)(lVar18 + 0x38);
              }
            }
            lVar26 = FUN_ffffff80083798c8(uVar1,(ulong)*(uint *)(lVar18 + 0x30) * 0x18,0x24080c0);
            *(long *)(lVar18 + 0x28) = lVar26;
            if (lVar26 != 0) {
              plVar16 = *(long **)(lVar18 + 0x10);
              if (0 < (int)plVar16[1]) {
                uVar15 = 0;
                do {
                  puVar2 = (undefined4 *)
                           (*plVar16 + (-(uVar15 >> 0x1f) & 0xffffffe000000000 | uVar15 << 5));
                  plVar28 = *(long **)(puVar2 + 6);
                  lVar26 = *plVar28;
                  if (lVar26 != 0) {
                    do {
                      iVar7 = FUN_ffffff8008270830
                                        (lVar26,s_failed_resume_noirq_ffffff800878a188 + 0x10);
                      if (iVar7 == 0) {
                        *(undefined4 *)
                         (*(long *)(lVar18 + 0x50) +
                         (long)(int)((uint)*(byte *)((long)plVar28 + 10) +
                                    (uint)*(byte *)((long)plVar28 + 9) * 0x20) * 4) = *puVar2;
                      }
                      plVar16 = *(long **)(lVar18 + 0x28);
                      lVar22 = *plVar28;
                      lVar26 = *plVar16;
                      while (lVar26 != 0) {
                        iVar7 = FUN_ffffff8008270830(lVar26,lVar22);
                        if (iVar7 == 0) {
                          *(int *)(plVar16 + 2) = (int)plVar16[2] + 1;
                          goto LAB_ffffff80082a7be0;
                        }
                        plVar16 = plVar16 + 3;
                        lVar26 = *plVar16;
                      }
                      *plVar16 = lVar22;
                      *(undefined4 *)(plVar16 + 2) = 1;
LAB_ffffff80082a7be0:
                      plVar28 = plVar28 + 2;
                      lVar26 = *plVar28;
                    } while (lVar26 != 0);
                    plVar16 = *(long **)(lVar18 + 0x10);
                  }
                  uVar9 = (int)uVar15 + 1;
                  uVar15 = (ulong)uVar9;
                } while ((int)uVar9 < (int)plVar16[1]);
                if (0 < (int)plVar16[1]) {
                  local_2c = 0;
                  do {
                    lVar26 = *plVar16 +
                             (-(ulong)(local_2c >> 0x1f) & 0xffffffe000000000 | (ulong)local_2c << 5
                             );
                    plVar28 = *(long **)(lVar26 + 0x18);
                    lVar22 = *plVar28;
                    if (lVar22 != 0) {
                      do {
                        iVar7 = *(int *)(lVar18 + 0x30);
                        plVar16 = *(long **)(lVar18 + 0x28);
                        if ((iVar7 == 0) || (lVar24 = *plVar16, lVar24 == 0)) {
LAB_ffffff80082a7fc8:
                          uVar15 = 0xffffffea;
                          goto LAB_ffffff80082a7fcc;
                        }
                        iVar6 = 0;
                        plVar27 = plVar16;
                        while( true ) {
                          iVar6 = iVar6 + 1;
                          iVar8 = FUN_ffffff8008270830(lVar24,lVar22);
                          if (iVar8 == 0) break;
                          plVar27 = plVar16 + (long)iVar6 * 3;
                          if ((iVar6 == iVar7) || (lVar24 = plVar16[(long)iVar6 * 3], lVar24 == 0))
                          goto LAB_ffffff80082a7fc8;
                        }
                        if (plVar27 == (long *)0x0) goto LAB_ffffff80082a7fc8;
                        plVar16 = (long *)plVar27[1];
                        if (plVar16 == (long *)0x0) {
                          plVar16 = (long *)FUN_ffffff80083798c8
                                                      (uVar1,(ulong)*(uint *)(plVar27 + 2) << 3,
                                                       0x24080c0);
                          plVar27[1] = (long)plVar16;
                          if (plVar16 == (long *)0x0) goto LAB_ffffff80082a8020;
                        }
                        lVar22 = *plVar16;
                        while (lVar22 != 0) {
                          plVar16 = plVar16 + 1;
                          lVar22 = *plVar16;
                        }
                        *plVar16 = *(long *)(lVar26 + 8);
                        plVar28 = plVar28 + 2;
                        lVar22 = *plVar28;
                      } while (lVar22 != 0);
                      plVar16 = *(long **)(lVar18 + 0x10);
                    }
                    local_2c = local_2c + 1;
                  } while ((int)local_2c < (int)plVar16[1]);
                }
              }
              lVar26 = FUN_ffffff80083798c8(uVar1,(long)*(int *)(puVar13[2] + 8) * 0x18,0x24080c0);
              if (lVar26 == 0) {
                return 0xfffffff4;
              }
              plVar16 = (long *)puVar13[2];
              uVar15 = 0;
              if (0 < (int)plVar16[1]) {
                do {
                  uVar20 = uVar15 << 5;
                  uVar17 = uVar15 >> 0x1f;
                  puVar21 = (undefined8 *)(lVar26 + (long)(int)uVar15 * 0x18);
                  uVar9 = (int)uVar15 + 1;
                  uVar15 = (ulong)uVar9;
                  puVar3 = (undefined8 *)(*plVar16 + (-uVar17 & 0xffffffe000000000 | uVar20));
                  uVar14 = puVar3[1];
                  *puVar21 = *puVar3;
                  puVar21[1] = uVar14;
                  puVar21[2] = puVar3[2];
                } while ((int)uVar9 < (int)plVar16[1]);
              }
              plVar16 = (long *)FUN_ffffff80083798c8(uVar1,0x50,0x24080c0);
              if (plVar16 == (long *)0x0) {
                return 0xfffffff4;
              }
              lVar18 = *(long *)(param_1 + 0x60);
              if (lVar18 == 0) {
                lVar18 = *(long *)(param_1 + 0x20);
              }
              uVar15 = puVar13[2];
              *plVar16 = lVar18;
              plVar16[1] = lVar26;
              plVar16[6] = 0;
              uVar11 = *(undefined4 *)(uVar15 + 8);
              plVar16[5] = (long)&DAT_ffffff80086c6cb8;
              *(undefined4 *)(plVar16 + 2) = uVar11;
              plVar16[3] = (long)&DAT_ffffff80086c6d00;
              lVar26 = FUN_ffffff80083799e0(uVar1,&DAT_ffffff80086c6d30,0x50,0x24000c0);
              if (lVar26 == 0) {
                return 0xfffffff4;
              }
              if (*(char *)(param_2 + 0x31) == '\0') {
                plVar16[4] = lVar26;
                uVar15 = FUN_ffffff80082a0228(plVar16,uVar1,puVar13);
                puVar13[0xe] = uVar15;
              }
              else {
                *(undefined1 *)(lVar26 + 0x48) = 0;
                plVar16[4] = lVar26;
                uVar15 = FUN_ffffff80082a0228(plVar16,uVar1,puVar13);
                puVar13[0xe] = uVar15;
              }
              if (0xfffffffffffff000 < uVar15) {
                FUN_ffffff8008371618(uVar1,s_couldn_t_register_pinctrl_driver_ffffff80087a8b00);
                return (ulong)(uint)puVar13[0xe];
              }
              uVar15 = FUN_ffffff80083798c8
                                 (uVar1,*(int *)(puVar13[2] + 0x20) * 0x20 +
                                        *(int *)(puVar13[2] + 0x10) * 0x24 + 4,0x24080c0);
              puVar13[0xf] = uVar15;
              plVar16 = (long *)FUN_ffffff80083798c8(uVar1,0x100,0x24080c0);
              puVar13[1] = (ulong)plVar16;
              if (plVar16 == (long *)0x0) {
                uVar15 = 0xfffffff4;
              }
              else {
                plVar28 = (long *)puVar13[2];
                uVar11 = *(undefined4 *)(*plVar28 + (long)(int)plVar28[1] * 0x20 + -0x20);
                plVar16[3] = 0;
                plVar16[4] = (long)FUN_ffffff80082a9b20;
                plVar16[5] = (long)FUN_ffffff80082a9b58;
                plVar16[7] = (long)FUN_ffffff80082a5188;
                plVar16[8] = (long)FUN_ffffff80082a5118;
                *(undefined1 *)(plVar16 + 0x12) = 0;
                plVar16[9] = (long)FUN_ffffff80082a5048;
                plVar16[10] = (long)FUN_ffffff80082a4598;
                plVar16[0xc] = (long)FUN_ffffff80082a69a8;
                plVar16[0x1f] = (long)FUN_ffffff80082a4648;
                *(undefined4 *)(plVar16 + 0x1e) = 6;
                plVar16[0xe] = (long)FUN_ffffff80082a6928;
                lVar26 = *(long *)(param_1 + 0x60);
                *(ushort *)((long)plVar16 + 0x84) =
                     (1 - (short)*(undefined4 *)((long)plVar28 + 0xc)) + ((ushort)uVar11 | 0x1f);
                if (lVar26 == 0) {
                  lVar26 = *(long *)(param_1 + 0x20);
                }
                *plVar16 = lVar26;
                plVar16[2] = uVar1;
                *(undefined4 *)(plVar16 + 0x10) = *(undefined4 *)((long)plVar28 + 0xc);
                uVar9 = FUN_ffffff80082ac188(plVar16,0);
                uVar15 = (ulong)uVar9;
                if (uVar9 == 0) {
                  plVar16 = (long *)puVar13[2];
                  uVar20 = 0;
                  if (0 < (int)plVar16[1]) {
                    do {
                      uVar15 = -(uVar20 >> 0x1f) & 0xffffffe000000000 | uVar20 << 5;
                      uVar9 = (int)uVar20 + 1;
                      uVar20 = (ulong)uVar9;
                      if (*(long *)(param_1 + 0x60) == 0) {
                        uVar10 = FUN_ffffff80082a9b90
                                           (puVar13[1],*(undefined8 *)(param_1 + 0x20),
                                            *(int *)(*plVar16 + uVar15) -
                                            *(int *)((long)plVar16 + 0xc));
                      }
                      else {
                        uVar10 = FUN_ffffff80082a9b90
                                           (puVar13[1],*(long *)(param_1 + 0x60),
                                            *(int *)(*plVar16 + uVar15) -
                                            *(int *)((long)plVar16 + 0xc));
                      }
                      uVar15 = (ulong)uVar10;
                      if (uVar10 != 0) goto LAB_ffffff80082a7f70;
                      plVar16 = (long *)puVar13[2];
                    } while ((int)uVar9 < (int)plVar16[1]);
                  }
                  uVar20 = FUN_ffffff800830bcf8(uVar1,0);
                  if (uVar20 < 0xfffffffffffff001) {
                    uVar9 = FUN_ffffff800830e0c8();
                    uVar15 = (ulong)uVar9;
                    if (uVar9 == 0) {
                      uVar9 = FUN_ffffff800830eaa0(uVar20);
                      uVar15 = (ulong)uVar9;
                      if (uVar9 == 0) {
                        uVar17 = FUN_ffffff80083798c8
                                           (uVar1,(ulong)*(uint *)(puVar13[2] + 0x20) << 2,0x24080c0
                                           );
                        puVar13[9] = uVar17;
                        if (uVar17 == 0) {
                          uVar15 = 0xfffffff4;
                        }
                        else {
                          iVar7 = 0;
                          uVar9 = 0;
                          if (*(int *)(puVar13[2] + 0x20) != 0) {
                            do {
                              uVar10 = uVar9 + 1;
                              uVar11 = FUN_ffffff8008377de8(param_1,uVar9);
                              *(undefined4 *)(uVar17 + (long)(int)uVar9 * 4) = uVar11;
                              uVar17 = puVar13[9];
                              uVar9 = *(uint *)(uVar17 + (long)(int)uVar9 * 4);
                              uVar15 = (ulong)uVar9;
                              if ((int)uVar9 < 0) goto LAB_ffffff80082a8144;
                              uVar9 = uVar10;
                            } while (uVar10 < *(uint *)(puVar13[2] + 0x20));
                            iVar7 = *(uint *)(puVar13[2] + 0x20) << 5;
                          }
                          lVar26 = lVar12 + 0x20;
                          if (lVar12 == 0) {
                            lVar26 = 0;
                          }
                          uVar15 = FUN_ffffff8008083928
                                             (lVar26,iVar7,iVar7,0,&DAT_ffffff80086c6d80,puVar13);
                          puVar13[4] = uVar15;
                          if (uVar15 != 0) {
                            uVar20 = puVar13[2];
                            uVar9 = *(uint *)(uVar20 + 0x20);
                            if ((uVar9 & 0x7ffffff) != 0) {
                              uVar10 = 0;
                              while( true ) {
                                lVar26 = (long)(int)uVar10;
                                uVar10 = uVar10 + 1;
                                uVar15 = FUN_ffffff8008084828(uVar15,lVar26);
                                FUN_ffffff80080810a0
                                          (uVar15,&DAT_ffffff80089f1f10,FUN_ffffff80080808c0,0);
                                FUN_ffffff8008080198(uVar15 & 0xffffffff,puVar13);
                                uVar20 = puVar13[2];
                                uVar9 = *(uint *)(uVar20 + 0x20);
                                if (uVar9 << 5 <= uVar10) break;
                                uVar15 = puVar13[4];
                              }
                            }
                            uVar10 = 0;
                            if (uVar9 != 0) {
                              do {
                                lVar26 = (long)(int)uVar10;
                                DataSynchronizationBarrier(3,2,0);
                                iVar7 = (*(int *)(*(long *)(uVar20 + 0x28) + lVar26 * 4) +
                                        (uVar10 & 0xff)) * 0x20;
                                *(undefined4 *)(*puVar13 + (ulong)(iVar7 + 0x210)) = 0;
                                DataSynchronizationBarrier(3,2,0);
                                *(undefined4 *)(*puVar13 + (ulong)(iVar7 + 0x214)) = 0xffffffff;
                                uVar10 = uVar10 + 1;
                                FUN_ffffff80080810f8
                                          (*(undefined4 *)(puVar13[9] + lVar26 * 4),
                                           FUN_ffffff80082a58c0,puVar13);
                                uVar20 = puVar13[2];
                              } while (uVar10 < *(uint *)(uVar20 + 0x20));
                            }
                            _DAT_ffffff8008abdde0 =
                                 FUN_ffffff8008224240(s_sunxi_pinctrl_ffffff80087a8b48,0);
                            if (_DAT_ffffff8008abdde0 < 0xfffffffffffff001 &&
                                _DAT_ffffff8008abdde0 != 0) {
                              FUN_ffffff80082240c8
                                        (s_sunxi_pin_configure_ffffff80087a8b58,0x1b4,
                                         _DAT_ffffff8008abdde0,0,&DAT_ffffff80086c6dd0);
                              FUN_ffffff80082240c8
                                        (s_sunxi_pin_ffffff80087a8b70,0x1b4,_DAT_ffffff8008abdde0,0,
                                         &DAT_ffffff80086c6ec0);
                              FUN_ffffff80082240c8
                                        (s_function_ffffff80087887f8,0x1b4,_DAT_ffffff8008abdde0,0,
                                         &DAT_ffffff80086c6fb0);
                              FUN_ffffff80082240c8
                                        (&DAT_ffffff800879c300,0x1b4,_DAT_ffffff8008abdde0,0,
                                         &DAT_ffffff80086c70a0);
                              FUN_ffffff80082240c8
                                        (s_dlevel_ffffff80087a8b80,0x1b4,_DAT_ffffff8008abdde0,0,
                                         &DAT_ffffff80086c7190);
                              FUN_ffffff80082240c8
                                        (&LAB_ffffff80087a8b88,0x1b4,_DAT_ffffff8008abdde0,0,
                                         &DAT_ffffff80086c7280);
                              FUN_ffffff80082240c8
                                        (s_platform_ffffff80087a8b90,0x1b4,_DAT_ffffff8008abdde0,0,
                                         &DAT_ffffff80086c7370);
                              FUN_ffffff80082240c8
                                        (s_dev_name_ffffff80087a6448,0x1b4,_DAT_ffffff8008abdde0,0,
                                         &DAT_ffffff80086c7460);
                            }
                            else {
                              _DAT_ffffff8008abdde0 = 0;
                            }
                            iVar7 = FUN_ffffff800846dd50
                                              (lVar12,s_clocks_ffffff80087a8bb0,
                                               s__clock_cells_ffffff80087a8ba0);
                            if ((((iVar7 == 3) &&
                                 (lVar26 = FUN_ffffff800846b6f8
                                                     (lVar12,s_input_debounce_ffffff80087a83e0,0),
                                 lVar26 != 0)) &&
                                (uVar15 = FUN_ffffff800830bcf8(puVar13[3],&DAT_ffffff80087a8bb8),
                                uVar15 < 0xfffffffffffff001)) &&
                               (uVar20 = FUN_ffffff800830bcf8(puVar13[3],&DAT_ffffff80087a8bc0),
                               uVar20 < 0xfffffffffffff001)) {
                              uVar15 = FUN_ffffff800830ed78(uVar15);
                              uVar20 = FUN_ffffff800830ed78(uVar20);
                              if (*(int *)(puVar13[2] + 0x20) != 0) {
                                uVar9 = 0;
                                do {
                                  iVar7 = FUN_ffffff800846bc80
                                                    (lVar12,s_input_debounce_ffffff80087a83e0,uVar9,
                                                     &local_4);
                                  if (iVar7 != 0) break;
                                  if (local_4 == 0) {
                                    uVar17 = puVar13[2];
                                  }
                                  else {
                                    uVar17 = 0;
                                    if ((ulong)local_4 != 0) {
                                      uVar17 = ((ulong)(local_4 >> 1) + 1000000) / (ulong)local_4;
                                    }
                                    uVar10 = 1;
                                    if (uVar17 <= uVar20) {
                                      uVar19 = 0;
                                      uVar10 = 0;
                                      if (uVar15 < uVar17) {
                                        uVar25 = 1;
                                        uVar4 = (long)(int)uVar17 - uVar20;
                                        uVar23 = -uVar4;
                                        if (-1 < (long)uVar4) {
                                          uVar23 = uVar4;
                                        }
                                        uVar23 = uVar23 & 0xffffffff;
                                        do {
                                          uVar5 = (long)(int)uVar17 - (uVar20 >> (uVar25 & 0x3f));
                                          uVar4 = -uVar5;
                                          if (-1 < (long)uVar5) {
                                            uVar4 = uVar5;
                                          }
                                          if ((uint)uVar4 < (uint)uVar23) {
                                            uVar23 = uVar4 & 0xffffffff;
                                            uVar19 = uVar25;
                                          }
                                          uVar10 = (int)uVar25 + 1;
                                          uVar25 = (ulong)uVar10;
                                        } while (uVar10 != 8);
                                        uVar10 = ((uint)uVar19 & 0xff) << 4 | 1;
                                      }
                                    }
                                    DataSynchronizationBarrier(3,2,0);
                                    uVar17 = puVar13[2];
                                    *(uint *)(*puVar13 +
                                             (ulong)((*(int *)(*(long *)(uVar17 + 0x28) +
                                                              (long)(int)uVar9 * 4) + (uVar9 & 0xff)
                                                     ) * 0x20 + 0x218)) = uVar10;
                                  }
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < *(uint *)(uVar17 + 0x20));
                              }
                            }
                            FUN_ffffff80083717d0
                                      (uVar1,s_initialized_sunXi_PIO_driver_ffffff80087a8bc8);
                            return 0;
                          }
                          uVar15 = 0xfffffff4;
                          FUN_ffffff8008371618
                                    (uVar1,s_Couldn_t_register_IRQ_domain_ffffff80087a8b28);
                        }
LAB_ffffff80082a8144:
                        FUN_ffffff800830e768(uVar20);
                      }
                      FUN_ffffff8008310450(uVar20);
                    }
                  }
                  else {
                    uVar15 = uVar20 & 0xffffffff;
                  }
LAB_ffffff80082a7f70:
                  FUN_ffffff80082ac8d8(puVar13[1]);
                }
              }
              FUN_ffffff800829f548(puVar13[0xe]);
              return uVar15;
            }
          }
LAB_ffffff80082a8020:
          uVar15 = 0xfffffff4;
LAB_ffffff80082a7fcc:
          FUN_ffffff8008371618(uVar1,s_dt_probe_failed___d_ffffff80087a8ae8,uVar15);
          return uVar15;
        }
      }
    }
  }
  return 0xfffffff4;
}

