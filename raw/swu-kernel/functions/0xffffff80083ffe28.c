// 功能：功能未能确认；可见使用数据同步屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083ffe28
// address: 0xffffff80083ffe28
// body: available
// range: 0xffffff80083ffe28-0xffffff80084000ab inclusive
// range: 0xffffff80084000b0-0xffffff80084000f3 inclusive
// range: 0xffffff80084000f8-0xffffff80084002cb inclusive
// range: 0xffffff80084002d0-0xffffff80084002db inclusive
// range: 0xffffff80084002e0-0xffffff80084002eb inclusive
// range: 0xffffff80084002f0-0xffffff80084002fb inclusive
// range: 0xffffff8008400300-0xffffff800840038b inclusive
// range: 0xffffff8008400390-0xffffff8008400473 inclusive
// range: 0xffffff8008400478-0xffffff80084006fb inclusive
// range: 0xffffff8008400700-0xffffff800840073b inclusive
// range: 0xffffff8008400740-0xffffff80084007bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80083ffe28(long param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined8 uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong *puVar15;
  undefined **ppuVar16;
  ulong uVar17;
  undefined4 *puVar18;
  long local_8;
  
  lVar13 = param_1 + 0x880;
  FUN_ffffff8008014090();
  lVar9 = FUN_ffffff8008150d68((long)(int)DAT_ffffff8008a5b6bc << 3,0x24080c0);
  *(long *)(param_1 + 0x8b0) = lVar9;
  if (lVar9 == 0) {
    return 0xffffffea;
  }
  lVar9 = FUN_ffffff8008150d68((long)DAT_ffffff8008a5b6b8 << 3,0x24080c0);
  *(long *)(param_1 + 0x888) = lVar9;
  if (lVar9 == 0) goto LAB_ffffff8008400410;
  lVar9 = (long)DAT_ffffff8008a5b6b8;
  lVar14 = *(long *)(param_1 + 0x8d0);
  if ((lVar14 == 0) || (ppuVar16 = *(undefined ***)(lVar14 + 0x218), ppuVar16 == (undefined **)0x0))
  {
    ppuVar16 = &PTR_FUN_ffffff80089c80f8;
  }
  iVar5 = FUN_ffffff800838e8f0(lVar14,lVar9 << 4,param_1 + 0x898,&local_8);
  if (iVar5 == 0) {
    if ((code *)*ppuVar16 != (code *)0x0) {
      lVar9 = (*(code *)*ppuVar16)(lVar14,lVar9 << 4,param_1 + 0x898,0x24000c0,0);
      goto LAB_ffffff80083ffee8;
    }
    *(undefined8 *)(param_1 + 0x880) = 0;
  }
  else {
    lVar9 = local_8;
LAB_ffffff80083ffee8:
    *(long *)(param_1 + 0x880) = lVar9;
    if (lVar9 != 0) {
      lVar14 = *(long *)(param_1 + 0x8d0);
      lVar9 = (long)(int)DAT_ffffff8008a5b6bc;
      if ((lVar14 == 0) ||
         (ppuVar16 = *(undefined ***)(lVar14 + 0x218), ppuVar16 == (undefined **)0x0)) {
        ppuVar16 = &PTR_FUN_ffffff80089c80f8;
      }
      iVar5 = FUN_ffffff800838e8f0(lVar14,lVar9 << 4,param_1 + 0x8c0,&local_8);
      if (iVar5 == 0) {
        if ((code *)*ppuVar16 != (code *)0x0) {
          local_8 = (*(code *)*ppuVar16)(lVar14,lVar9 << 4,param_1 + 0x8c0,0x24000c0,0);
          goto LAB_ffffff80083fff2c;
        }
        *(undefined8 *)(param_1 + 0x8a8) = 0;
      }
      else {
LAB_ffffff80083fff2c:
        *(long *)(param_1 + 0x8a8) = local_8;
        if (local_8 != 0) {
          *(undefined8 *)(param_1 + 0x8a0) = 0x7ff;
          uVar7 = **(uint **)(param_1 + 0xaf8);
          DataSynchronizationBarrier(3,1,0);
          if (*(int *)(param_1 + 0xae4) == 0) {
            DataSynchronizationBarrier(3,2,0);
            **(uint **)(param_1 + 0xaf8) = uVar7 & 0xfffeffff | 0x68000;
            uVar11 = *(undefined8 *)(param_1 + 0xb00);
            iVar5 = FUN_ffffff800830e0c8(uVar11);
            if (iVar5 == 0) goto LAB_ffffff80084002b4;
LAB_ffffff80083fff7c:
            FUN_ffffff80080fcfec(&DAT_ffffff80087cc0c8);
          }
          else {
            puVar15 = (ulong *)(param_1 + 0xb18);
            puVar18 = (undefined4 *)(param_1 + 0xb30);
            iVar5 = 0;
            do {
              uVar12 = *puVar15;
              if ((uVar12 != 0) && (uVar12 < 0xfffffffffffff001)) {
                iVar8 = FUN_ffffff8008328050(uVar12,*puVar18);
                if (iVar8 == 0) {
                  iVar8 = FUN_ffffff8008329480(*puVar15);
                  if (iVar8 == 0) goto LAB_ffffff8008400284;
                  FUN_ffffff80080fcfec(&DAT_ffffff80087cbf80,iVar5);
                }
                else {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087cbf58,iVar5);
                }
                uVar7 = 0xffffffea;
                FUN_ffffff80084def30(param_1,s_Power_on_is_failed_ffffff80087cc0b0);
                goto LAB_ffffff80084001f0;
              }
LAB_ffffff8008400284:
              iVar5 = iVar5 + 1;
              puVar15 = puVar15 + 1;
              puVar18 = puVar18 + 1;
            } while (iVar5 != 3);
            DataSynchronizationBarrier(3,2,0);
            **(uint **)(param_1 + 0xaf8) = uVar7 & 0xffff7fff;
            uVar11 = *(undefined8 *)(param_1 + 0xb00);
            iVar5 = FUN_ffffff800830e0c8(uVar11);
            if (iVar5 != 0) goto LAB_ffffff80083fff7c;
LAB_ffffff80084002b4:
            iVar5 = FUN_ffffff800830eaa0(uVar11);
            if (iVar5 != 0) {
              FUN_ffffff8008310450(uVar11);
              goto LAB_ffffff80083fff7c;
            }
          }
          if ((((*(int *)(param_1 + 0xae4) == 0) || (*(int *)(param_1 + 0xb4c) != 0)) &&
              (uVar12 = *(ulong *)(param_1 + 0xb08), uVar12 != 0)) && (uVar12 < 0xfffffffffffff001))
          {
            iVar5 = FUN_ffffff800830e0c8(uVar12);
            if (iVar5 == 0) {
              iVar5 = FUN_ffffff800830eaa0(uVar12);
              if (iVar5 == 0) goto LAB_ffffff80083fffb8;
              FUN_ffffff8008310450(uVar12);
            }
            FUN_ffffff80080fcfec(&DAT_ffffff80087cc0f0);
          }
LAB_ffffff80083fffb8:
          iVar5 = *(int *)(param_1 + 0xae8);
          DataSynchronizationBarrier(3,1,0);
          if (iVar5 == 7) {
            uVar7 = **(uint **)(param_1 + 0xaf8) & 0xffffdffc | 4;
LAB_ffffff800840030c:
            iVar5 = *(int *)(param_1 + 0xae4);
            uVar7 = uVar7 | 2;
          }
          else {
            uVar7 = **(uint **)(param_1 + 0xaf8) & 0xffffdff8;
            if (iVar5 == 2) goto LAB_ffffff800840030c;
            if (iVar5 == 6) {
              uVar7 = uVar7 | 0x2001;
            }
            iVar5 = *(int *)(param_1 + 0xae4);
          }
          if (iVar5 == 0) {
            iVar5 = FUN_ffffff8008321d48(&DAT_ffffff80087cb4d0,&local_8,0x400);
            if (iVar5 == 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087cbfb8);
            }
            else {
              FUN_ffffff80080fcfec(&DAT_ffffff80087cbfa0);
            }
          }
          DataSynchronizationBarrier(3,2,0);
          **(uint **)(param_1 + 0xaf8) =
               ((uint)*(undefined8 *)(param_1 + 0xb60) & 0x1f) << 5 |
               uVar7 & 0xffffe01f | ((uint)*(undefined8 *)(param_1 + 0xb58) & 7) << 10;
          lVar9 = *(long *)(param_1 + 0x7f0);
          if (*(int *)(param_1 + 0xae4) == 0) {
            *(undefined4 *)(param_1 + 0xae8) = 1;
          }
          else if (*(uint *)(param_1 + 0xb3c) < 0x200) {
            uVar1 = *(undefined1 *)(param_1 + 0xb40);
            uVar11 = FUN_ffffff80082ab2d8();
            FUN_ffffff80082ab408(uVar11,uVar1);
            FUN_ffffff80080928a0(0x32);
            cVar2 = *(char *)(param_1 + 0xb40);
            uVar11 = FUN_ffffff80082ab2d8(*(undefined4 *)(param_1 + 0xb3c));
            FUN_ffffff80082ab408(uVar11,cVar2 == '\0');
            FUN_ffffff80080928a0(0x32);
          }
          lVar14 = FUN_ffffff80083fb520(0);
          if (lVar14 == 0) {
            FUN_ffffff80084def30(param_1,s_Failed_to_alloc_new_mdio_bus_ffffff80087cbfd8);
          }
          else {
            lVar10 = *(long *)(*(long *)(param_1 + 0x8d0) + 0x50);
            if (lVar10 == 0) {
              lVar10 = *(long *)(*(long *)(param_1 + 0x8d0) + 0x10);
            }
            *(code **)(lVar14 + 0x58) = FUN_ffffff80083fdaa8;
            *(code **)(lVar14 + 0x60) = FUN_ffffff80083fdea8;
            *(code **)(lVar14 + 0x68) = FUN_ffffff80083fe468;
            *(long *)(lVar14 + 8) = lVar10;
            FUN_ffffff800827cb48(lVar14 + 0x10,0x3d,s__s__x_ffffff80087cbff8,lVar10,0);
            uVar11 = *(undefined8 *)(param_1 + 0x8d0);
            *(long *)(lVar14 + 0x50) = param_1;
            *(undefined8 *)(lVar14 + 0x98) = uVar11;
            iVar5 = FUN_ffffff80083fba10(lVar14,0);
            if (iVar5 == 0) {
              iVar5 = 0;
              *(long *)(param_1 + 0xad0) = lVar14;
              do {
                lVar10 = FUN_ffffff80083fb320(lVar14,iVar5);
                if ((lVar10 != 0) && (*(int *)(lVar10 + 0x2e8) != 0)) {
                  *(int *)(param_1 + 0xb50) = iVar5;
                  lVar9 = lVar10;
                  goto LAB_ffffff80084000dc;
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 != 0x20);
              if (lVar9 == 0) {
                FUN_ffffff80084def30(param_1,s_No_PHY_found__ffffff80087cc028);
              }
              else {
LAB_ffffff80084000dc:
                FUN_ffffff80083fbd48
                          (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0,
                           0xffff8000);
                while( true ) {
                  uVar6 = FUN_ffffff80083fbc38
                                    (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0
                                    );
                  if ((uVar6 >> 0xf & 1) == 0) break;
                  FUN_ffffff80080928a0(0x1e);
                }
                uVar7 = FUN_ffffff80083fbc38
                                  (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0);
                FUN_ffffff80083fbd48
                          (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0,
                           uVar7 & 0xfffff7ff);
                *(undefined4 *)(lVar9 + 0x354) = 0xffffffff;
                iVar5 = FUN_ffffff80083fae88
                                  (param_1,lVar9,FUN_ffffff80083fe330,
                                   *(undefined4 *)(param_1 + 0xae8));
                if (iVar5 == 0) {
                  lVar14 = *(long *)(lVar9 + 0x50);
                  if (lVar14 == 0) {
                    lVar14 = *(long *)(lVar9 + 0x10);
                  }
                  FUN_ffffff80084df068
                            (param_1,s__s__Type__d__PHY_ID__08x_at__d_I_ffffff80087cc060,param_1,
                             *(undefined4 *)(lVar9 + 800),*(undefined4 *)(lVar9 + 0x2e8),
                             *(undefined4 *)(lVar9 + 0x2d8),&LAB_ffffff80087cc058,lVar14);
                  uVar7 = *(uint *)(lVar9 + 0x33c) & 0x2ff;
                  *(uint *)(lVar9 + 0x33c) = uVar7;
                  *(uint *)(lVar9 + 0x340) = uVar7;
                  if (*(int *)(param_1 + 0xae4) == 0) {
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x1f,
                               0x100);
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x12,
                               0x4824);
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x1f,
                               0x200);
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x18,0)
                    ;
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x1f,
                               0x600);
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x14,
                               0x708f);
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x19,0)
                    ;
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x13,
                               0xfffff000);
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x15,
                               0x1530);
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x1f,
                               0x800);
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x18,
                               0xbc);
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x1f,
                               0x100);
                    uVar7 = FUN_ffffff80083fbc38
                                      (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8)
                                       ,0x17);
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x17,
                               uVar7 & 0xfffffff7);
                    FUN_ffffff80083fbd48
                              (*(undefined8 *)(lVar9 + 0x2b8),*(undefined4 *)(lVar9 + 0x2d8),0x1f,0)
                    ;
                    uVar7 = FUN_ffffff8008401960
                                      (*(undefined8 *)(param_1 + 0xaf0),FUN_ffffff80083fd0c8,10000);
                  }
                  else {
                    uVar7 = FUN_ffffff8008401960
                                      (*(undefined8 *)(param_1 + 0xaf0),FUN_ffffff80083fd0c8,10000);
                  }
                  if (uVar7 == 0) {
                    FUN_ffffff8008401148
                              (*(undefined8 *)(param_1 + 0xaf0),DAT_ffffff8008a5b7c4,
                               DAT_ffffff8008a5b7c0);
                    FUN_ffffff80084013a8
                              (*(undefined8 *)(param_1 + 0xaf0),*(undefined8 *)(param_1 + 0x318),0);
                    FUN_ffffff8008270600
                              (*(undefined8 *)(param_1 + 0x880),0,(long)DAT_ffffff8008a5b6b8 << 4);
                    FUN_ffffff8008270600
                              (*(undefined8 *)(param_1 + 0x8a8),0,
                               (long)(int)DAT_ffffff8008a5b6bc << 4);
                    FUN_ffffff8008400be0
                              (*(undefined8 *)(param_1 + 0x8a8),*(undefined8 *)(param_1 + 0x8c0),
                               DAT_ffffff8008a5b6bc);
                    FUN_ffffff8008400be0
                              (*(undefined8 *)(param_1 + 0x880),*(undefined8 *)(param_1 + 0x898),
                               DAT_ffffff8008a5b6b8);
                    *(undefined4 *)(param_1 + 0x890) = 0;
                    *(undefined4 *)(param_1 + 0x894) = 0;
                    *(undefined4 *)(param_1 + 0x8b8) = 0;
                    *(undefined4 *)(param_1 + 0x8bc) = 0;
                    FUN_ffffff80083fe498(param_1);
                    FUN_ffffff8008270600(param_1 + 0x980,0,0x150);
                    if (*(long *)(param_1 + 0x7f0) != 0) {
                      FUN_ffffff80083f87b8();
                    }
                    FUN_ffffff8008401028
                              (*(undefined8 *)(param_1 + 0xaf0),
                               *(long *)(param_1 + 0x8c0) + (ulong)*(uint *)(param_1 + 0x8bc) * 0x10
                              );
                    FUN_ffffff80084010b8
                              (*(undefined8 *)(param_1 + 0xaf0),
                               *(long *)(param_1 + 0x898) + (ulong)*(uint *)(param_1 + 0x890) * 0x10
                              );
                    FUN_ffffff8008401408(*(undefined8 *)(param_1 + 0xaf0));
                    FUN_ffffff800850cb20(param_1);
                    if ((*(ulong *)(param_1 + 0x8e8) & 1) == 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008400744);
                      (*pcVar4)();
                    }
                    DataMemoryBarrier(2,3);
                    FUN_ffffff800826f450(0,param_1 + 0x8e8);
                    FUN_ffffff800826f450(2,param_1 + 0x8e8);
                    FUN_ffffff800826f450(0,*(long *)(param_1 + 0x400) + 0x90);
                    return uVar6 & 0x8000;
                  }
                  FUN_ffffff80084def30(param_1,s_Initialize_hardware_error_ffffff80087cc090);
                  FUN_ffffff80083fd138(param_1);
                  goto LAB_ffffff80084001e0;
                }
                FUN_ffffff80084def30(param_1,s_Could_not_attach_to_PHY_ffffff80087cc038);
              }
              FUN_ffffff80083fb7d0(lVar14);
            }
            else {
              FUN_ffffff80080fcfec(&DAT_ffffff80087cc000,*(undefined8 *)(lVar14 + 8));
            }
            FUN_ffffff80083fb850(lVar14);
          }
          uVar7 = 0xffffffea;
          FUN_ffffff80084def30(param_1,s_phy_init_failed_ffffff80087cc118);
LAB_ffffff80084001e0:
          FUN_ffffff80083fd1f8(lVar13);
          FUN_ffffff80083ffaf0(lVar13);
LAB_ffffff80084001f0:
          FUN_ffffff80083fd360(lVar13);
          return uVar7;
        }
      }
      lVar13 = *(long *)(param_1 + 0x8d0);
      lVar9 = *(long *)(param_1 + 0x880);
      uVar11 = *(undefined8 *)(param_1 + 0x898);
      if ((lVar13 == 0) ||
         (ppuVar16 = *(undefined ***)(lVar13 + 0x218), ppuVar16 == (undefined **)0x0)) {
        ppuVar16 = &PTR_FUN_ffffff80089c80f8;
      }
      uVar3 = daif;
      if (((uint)uVar3 >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800840073c);
        (*pcVar4)();
      }
      uVar17 = -(ulong)(DAT_ffffff8008a5b6bc >> 0x1f) & 0xfffffff000000000 |
               (ulong)DAT_ffffff8008a5b6bc << 4;
      iVar5 = 0;
      uVar12 = uVar17 - 1 >> 0xc;
      if (uVar12 != 0) {
        iVar5 = 0x40 - (int)LZCOUNT(uVar12);
      }
      iVar5 = FUN_ffffff800838ea58(lVar13,iVar5,lVar9);
      if ((iVar5 == 0) && ((code *)ppuVar16[1] != (code *)0x0 && lVar9 != 0)) {
        (*(code *)ppuVar16[1])(lVar13,uVar17,lVar9,uVar11,0);
      }
    }
  }
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x888));
LAB_ffffff8008400410:
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x8b0));
  return 0xffffffea;
}

