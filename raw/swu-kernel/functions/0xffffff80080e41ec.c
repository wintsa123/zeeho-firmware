// 功能：功能未能确认；可见将 0 写入 lVar15 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff80080e41ec
// address: 0xffffff80080e41ec
// body: available
// range: 0xffffff80080e41ec-0xffffff80080e42ab inclusive
// range: 0xffffff80080e42b0-0xffffff80080e432b inclusive
// range: 0xffffff80080e4330-0xffffff80080e43cb inclusive
// range: 0xffffff80080e43d0-0xffffff80080e454b inclusive
// range: 0xffffff80080e4550-0xffffff80080e456b inclusive
// range: 0xffffff80080e4570-0xffffff80080e468b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080e41ec(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long ***ppplVar3;
  bool bVar4;
  long ****pppplVar5;
  long ****pppplVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  long ****pppplVar10;
  long ***ppplVar11;
  long **pplVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  long local_20;
  long local_18;
  long ****local_10;
  long ****local_8;
  
  lVar1 = *(long *)(param_1 + 0x10);
  lVar2 = *(long *)(param_1 + 0x18);
  FUN_ffffff8008681820(&DAT_ffffff80089d9528);
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar7 = -0x13;
    goto LAB_ffffff80080e4284;
  }
  uVar9 = FUN_ffffff8008278ea8(param_2);
  iVar7 = FUN_ffffff8008270830(uVar9,s_3The_clock_frequency_cannot_be_0_ffffff80087bcb79 + 0x1f);
  if (iVar7 == 0) {
    plVar17 = (long *)(lVar2 + 0xd0);
    for (plVar16 = (long *)*plVar17; plVar16 != plVar17; plVar16 = (long *)*plVar16) {
      if (param_1 == plVar16[6]) {
        uVar14 = plVar16[9];
        uVar13 = uVar14 & 0xfffffffffffffffb;
        plVar16[9] = uVar13;
        if (uVar14 != uVar13) {
          FUN_ffffff80080d22a8();
        }
        lVar15 = plVar16[3];
        if (lVar15 != 0) {
          FUN_ffffff8008151e68(*(undefined8 *)(lVar15 + 0x18));
          *(undefined8 *)(lVar15 + 0x18) = 0;
        }
      }
    }
    lVar15 = *(long *)(lVar1 + 0x18);
    uVar9 = 0;
    if (lVar15 != 0) {
      FUN_ffffff8008151e68(*(undefined8 *)(lVar15 + 0x18));
      *(undefined8 *)(lVar15 + 0x18) = 0;
      uVar9 = *(undefined8 *)(lVar1 + 0x18);
    }
    *(undefined8 *)(lVar1 + 0x18) = 0;
    FUN_ffffff8008089ed8();
    for (plVar16 = *(long **)(lVar2 + 0xd0); plVar16 != plVar17; plVar16 = (long *)*plVar16) {
      if (param_1 == plVar16[6]) {
        FUN_ffffff80080e2478(plVar16[3]);
        plVar16[3] = 0;
      }
    }
    iVar7 = 0;
    FUN_ffffff80080e2478(uVar9);
    goto LAB_ffffff80080e4284;
  }
  local_20 = 0;
  local_18 = 0;
  iVar7 = FUN_ffffff80080e2ed0(param_2,1,&local_18,&local_20);
  lVar15 = local_18;
  if (iVar7 == 0) {
    plVar17 = (long *)(lVar2 + 0xd0);
    plVar16 = (long *)*plVar17;
    local_10 = (long ****)&local_10;
    local_8 = (long ****)&local_10;
    if (plVar16 != plVar17) {
      do {
        if (param_1 == plVar16[6]) {
          iVar8 = FUN_ffffff80080e35e8(plVar16[2],0,lVar15,1);
          if (iVar8 == 0) {
            plVar16[9] = plVar16[9] & 0xfffffffffffffff7;
          }
          else {
            plVar16[9] = plVar16[9] | 8;
          }
        }
        plVar16 = (long *)*plVar16;
      } while (plVar16 != plVar17);
      plVar16 = *(long **)(lVar2 + 0xd0);
      if (plVar16 != plVar17) {
        bVar4 = true;
        do {
          if ((param_1 == plVar16[6]) && (((uint)plVar16[9] >> 3 & 1) == 0)) {
            pppplVar10 = (long ****)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x18);
            if (pppplVar10 != (long ****)0x0) {
              *pppplVar10 = (long ***)&local_10;
              pppplVar10[1] = (long ***)local_8;
              pppplVar6 = pppplVar10;
              *local_8 = (long ***)pppplVar10;
              local_8 = pppplVar6;
              ppplVar11 = (long ***)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
              pppplVar10[2] = ppplVar11;
              if (ppplVar11 != (long ***)0x0) {
                FUN_ffffff8008151e68(ppplVar11[3]);
                pplVar12 = (long **)FUN_ffffff800811e7f0(param_2,0x24000c0);
                ppplVar11[3] = pplVar12;
                if (pplVar12 != (long **)0x0) {
                  iVar8 = FUN_ffffff80080e35e8(plVar16[2],ppplVar11,lVar15,0);
                  if (iVar8 == 0) {
                    uVar14 = plVar16[9];
                    uVar13 = uVar14 | 4;
                    plVar16[9] = uVar13;
                    if (uVar14 != uVar13) {
                      FUN_ffffff80080d2448();
                    }
                  }
                  else {
                    uVar14 = plVar16[9];
                    uVar13 = uVar14 & 0xfffffffffffffffb;
                    plVar16[9] = uVar13;
                    if (uVar14 != uVar13) {
                      FUN_ffffff80080d22a8();
                    }
                    *(undefined4 *)(lVar15 + 0x28) = 8;
                    *(undefined4 *)(lVar15 + 0x2c) = 0;
                    FUN_ffffff80080e2e08(lVar15 + 0x28,0,ppplVar11);
                  }
                  ppplVar11 = (long ***)plVar16[3];
                  plVar16[3] = (long)pppplVar10[2];
                  pppplVar10[2] = ppplVar11;
                  bVar4 = false;
                  plVar16 = (long *)*plVar16;
                  goto joined_r0xffffff80080e43d8;
                }
              }
            }
            if (!bVar4) {
              FUN_ffffff8008089ed8();
            }
            pppplVar6 = (long ****)*local_10;
            pppplVar10 = local_10;
            while (pppplVar5 = pppplVar6, (long *****)pppplVar10 != &local_10) {
              FUN_ffffff80080e2478(pppplVar10[2]);
              ppplVar11 = *pppplVar10;
              ppplVar3 = pppplVar10[1];
              ppplVar11[1] = (long **)ppplVar3;
              *ppplVar3 = (long **)ppplVar11;
              *pppplVar10 = (long ***)&DAT_dead000000000100;
              pppplVar10[1] = (long ***)&DAT_dead000000000200;
              FUN_ffffff8008151e68(pppplVar10);
              pppplVar6 = (long ****)*pppplVar5;
              pppplVar10 = pppplVar5;
            }
            iVar7 = -0xc;
            goto LAB_ffffff80080e460c;
          }
          plVar16 = (long *)*plVar16;
joined_r0xffffff80080e43d8:
        } while (plVar16 != plVar17);
        if (!bVar4) {
          FUN_ffffff8008089ed8();
          pppplVar6 = (long ****)*local_10;
          pppplVar10 = local_10;
          while (pppplVar5 = pppplVar6, (long *****)pppplVar10 != &local_10) {
            FUN_ffffff80080e2478(pppplVar10[2]);
            ppplVar11 = *pppplVar10;
            ppplVar3 = pppplVar10[1];
            ppplVar11[1] = (long **)ppplVar3;
            *ppplVar3 = (long **)ppplVar11;
            *pppplVar10 = (long ***)&DAT_dead000000000100;
            pppplVar10[1] = (long ***)&DAT_dead000000000200;
            FUN_ffffff8008151e68(pppplVar10);
            pppplVar6 = (long ****)*pppplVar5;
            pppplVar10 = pppplVar5;
          }
          FUN_ffffff8008151e68(*(undefined8 *)(local_20 + 0x18));
          *(undefined8 *)(local_20 + 0x18) = 0;
          goto LAB_ffffff80080e4264;
        }
      }
    }
    pppplVar6 = (long ****)*local_10;
    pppplVar10 = local_10;
    while (pppplVar5 = pppplVar6, (long *****)pppplVar10 != &local_10) {
      ppplVar11 = pppplVar10[1];
      pppplVar5[1] = ppplVar11;
      *ppplVar11 = (long **)pppplVar5;
      *pppplVar10 = (long ***)&DAT_dead000000000100;
      pppplVar10[1] = (long ***)&DAT_dead000000000200;
      FUN_ffffff8008151e68(pppplVar10);
      pppplVar6 = (long ****)*pppplVar5;
      pppplVar10 = pppplVar5;
    }
    iVar7 = -0x16;
    *(undefined4 *)(lVar15 + 0x28) = 8;
    *(undefined4 *)(lVar15 + 0x2c) = 0;
LAB_ffffff80080e460c:
    FUN_ffffff80080e2e08(local_18 + 0x28,*(undefined4 *)(local_18 + 0x2c),local_20);
  }
LAB_ffffff80080e4264:
  if (local_18 != 0) {
    FUN_ffffff80080e2cb0();
  }
  lVar2 = local_20;
  if (local_20 != 0) {
    FUN_ffffff80080e2478(*(undefined8 *)(lVar1 + 0x18));
    *(long *)(lVar1 + 0x18) = lVar2;
  }
LAB_ffffff80080e4284:
  FUN_ffffff8008681908(&DAT_ffffff80089d9528);
  return iVar7;
}

