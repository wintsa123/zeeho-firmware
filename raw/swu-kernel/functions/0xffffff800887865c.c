// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_ffffff800887865c
// address: 0xffffff800887865c
// body: available
// range: 0xffffff800887865c-0xffffff8008878b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_ffffff800887865c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  int local_48;
  uint local_44;
  uint local_40;
  
  if (param_1 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087d8460);
    return (undefined4 *)0xffffffffffffffea;
  }
  puVar5 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)&DAT_fffffffffffffff4;
  }
  iVar3 = FUN_ffffff800846bb20(param_1,s_polling_delay_passive_ffffff80087d8478,&local_60,1,0);
  if (iVar3 < 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087d8588);
  }
  else {
    puVar5[1] = local_60;
    iVar3 = FUN_ffffff800846bb20(param_1,s_polling_delay_ffffff80087d85b8,&local_60,1,0);
    if (-1 < iVar3) {
      puVar5[2] = local_60;
      iVar3 = FUN_ffffff800846bb20(param_1,s_coefficients_ffffff80087d85f0,&local_58,2,0);
      if (iVar3 < 0) {
        puVar5[3] = 1;
        puVar5[4] = 0;
      }
      else {
        puVar5[3] = local_58;
        puVar5[4] = uStack_54;
      }
      lVar6 = FUN_ffffff800846c0c0(param_1,s_trips_ffffff80087d8490);
      if (lVar6 != 0) {
        iVar3 = 0;
        lVar7 = FUN_ffffff800846b508(lVar6,0);
        while (lVar7 != 0) {
          lVar7 = FUN_ffffff800846b508(lVar6,lVar7);
          iVar3 = iVar3 + 1;
        }
        puVar5[5] = iVar3;
        if (iVar3 != 0) {
          lVar7 = FUN_ffffff8008150d68((long)iVar3 * 0x18,0x24080c0);
          *(long *)(puVar5 + 6) = lVar7;
          if (lVar7 == 0) {
            iVar3 = -0xc;
            goto LAB_ffffff80088786e8;
          }
          lVar7 = FUN_ffffff800846b508(lVar6,0);
          iVar4 = 0;
          for (; lVar7 != 0; lVar7 = FUN_ffffff800846b508(lVar6,lVar7)) {
            lVar12 = (long)iVar4;
            lVar14 = *(long *)(puVar5 + 6);
            iVar4 = iVar4 + 1;
            lVar1 = lVar14 + lVar12 * 0x18;
            iVar3 = FUN_ffffff800846bb20(lVar7,s_temperature_ffffff80087d8498,&local_5c,1,0);
            if (iVar3 < 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087d8600);
LAB_ffffff800887883c:
              if (iVar3 != 0) goto LAB_ffffff8008878a2c;
            }
            else {
              *(undefined4 *)(lVar1 + 8) = local_5c;
              iVar3 = FUN_ffffff800846bb20(lVar7,s_hysteresis_ffffff80087d8620,&local_5c,1,0);
              if (iVar3 < 0) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087d8630);
                goto LAB_ffffff800887883c;
              }
              *(undefined4 *)(lVar1 + 0xc) = local_5c;
              iVar3 = FUN_ffffff800846ca58(lVar7,&LAB_ffffff80087a0680,&local_50);
              uVar2 = local_50;
              if (iVar3 < 0) {
LAB_ffffff8008878aac:
                FUN_ffffff80080fcfec(&DAT_ffffff80087d84a8);
                goto LAB_ffffff800887883c;
              }
              lVar8 = 0;
              do {
                if (lVar8 == 4) {
                  iVar3 = -0x13;
                  goto LAB_ffffff8008878aac;
                }
                uVar10 = (undefined4)lVar8;
                iVar3 = FUN_ffffff8008278518(uVar2,(&PTR_PTR_ffffff80086faaa0)[lVar8]);
                lVar8 = lVar8 + 1;
              } while (iVar3 != 0);
              *(undefined4 *)(lVar1 + 0x10) = uVar10;
              *(long *)(lVar14 + lVar12 * 0x18) = lVar7;
            }
          }
          lVar6 = FUN_ffffff800846c0c0(param_1,s_cooling_maps_ffffff80087d84c8);
          if (lVar6 != 0) {
            uVar11 = 0;
            lVar7 = FUN_ffffff800846b508(lVar6,0);
            while (iVar3 = (int)uVar11, lVar7 != 0) {
              lVar7 = FUN_ffffff800846b508(lVar6,lVar7);
              uVar11 = (ulong)(iVar3 + 1);
            }
            puVar5[8] = iVar3;
            if (iVar3 != 0) {
              lVar7 = FUN_ffffff8008150d68
                                (-(uVar11 >> 0x1f) & 0xffffffe000000000 | uVar11 << 5,0x24080c0);
              *(long *)(puVar5 + 10) = lVar7;
              if (lVar7 == 0) {
                iVar3 = -0xc;
LAB_ffffff8008878a2c:
                FUN_ffffff8008151e68(*(undefined8 *)(puVar5 + 6));
                goto LAB_ffffff80088786e8;
              }
              lVar7 = FUN_ffffff800846b508(lVar6,0);
              uVar11 = 0;
              while (lVar7 != 0) {
                lVar14 = *(long *)(puVar5 + 10);
                uVar13 = -(uVar11 >> 0x1f) & 0xffffffe000000000 | uVar11 << 5;
                lVar1 = lVar14 + uVar13;
                iVar3 = puVar5[5];
                lVar12 = *(long *)(puVar5 + 6);
                *(undefined4 *)(lVar1 + 0xc) = 0;
                iVar4 = FUN_ffffff800846bb20(lVar7,s_contribution_ffffff80087d84d8,&local_5c,1,0);
                if (-1 < iVar4) {
                  *(undefined4 *)(lVar1 + 0xc) = local_5c;
                }
                lVar8 = FUN_ffffff800846df30(lVar7,&LAB_ffffff80087d80f8,0);
                if (lVar8 == 0) {
                  iVar3 = -0x13;
                  FUN_ffffff80080fcfec(&DAT_ffffff80087d84e8);
LAB_ffffff8008878a1c:
                  FUN_ffffff8008151e68(*(undefined8 *)(puVar5 + 10));
                  goto LAB_ffffff8008878a2c;
                }
                lVar9 = 0;
                while( true ) {
                  iVar4 = (int)lVar9;
                  if (iVar3 <= iVar4) break;
                  if (lVar8 == *(long *)(lVar12 + (lVar9 + 1) * 0x18 + -0x18)) {
                    *(int *)(lVar1 + 8) = iVar4;
                    break;
                  }
                  lVar9 = lVar9 + 1;
                }
                if (iVar3 == iVar4) {
                  iVar3 = -0x13;
                  goto LAB_ffffff8008878a1c;
                }
                iVar3 = FUN_ffffff800846e0c0
                                  (lVar7,s_cooling_device_ffffff80087d8518,
                                   s__cooling_cells_ffffff80087d8508,0,&local_50);
                if (iVar3 < 0) {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087d8528);
                }
                else {
                  *(undefined8 *)(lVar14 + uVar13) = local_50;
                  if (local_48 < 2) {
                    FUN_ffffff80080fcfec(&DAT_ffffff80087d8550);
                  }
                  else {
                    *(ulong *)(lVar1 + 0x10) = (ulong)local_44;
                    *(ulong *)(lVar1 + 0x18) = (ulong)local_40;
                  }
                }
                if (iVar3 != 0) goto LAB_ffffff8008878a1c;
                lVar7 = FUN_ffffff800846b508(lVar6,lVar7);
                uVar11 = (ulong)((int)uVar11 + 1);
              }
            }
          }
        }
      }
      *puVar5 = 0;
      return puVar5;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087d85c8);
  }
LAB_ffffff80088786e8:
  FUN_ffffff8008151e68(puVar5);
  return (undefined4 *)(long)iVar3;
}

