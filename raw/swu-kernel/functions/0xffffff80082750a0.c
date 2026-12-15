// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082750a0
// address: 0xffffff80082750a0
// body: available
// range: 0xffffff80082750a0-0xffffff80082750c3 inclusive
// range: 0xffffff80082750c8-0xffffff800827558b inclusive
// range: 0xffffff8008275590-0xffffff80082755d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80082750a0(undefined8 *param_1,uint param_2,long *param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined **ppuVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  
  puVar13 = param_1;
  while (lVar12 = puVar13[4], lVar12 == 0) {
    puVar13 = (undefined8 *)puVar13[3];
    if (puVar13 == (undefined8 *)0x0) {
      return 0xffffffea;
    }
  }
  if ((*(byte *)((long)param_1 + 0x3c) >> 4 & 1) != 0) {
    return 0;
  }
  puVar13 = *(undefined8 **)(lVar12 + 0x58);
  puVar11 = (&PTR_s_ster_rng_ffffff8008825a9b_0xd_ffffff80086be588)[param_2];
  if (puVar13 == (undefined8 *)0x0) {
LAB_ffffff80082751f8:
    lVar5 = *(long *)(lVar12 + 0x18);
  }
  else {
    if (((code *)*puVar13 != (code *)0x0) &&
       (iVar2 = (*(code *)*puVar13)(lVar12,param_1), iVar2 == 0)) {
      return 0;
    }
    if ((code *)puVar13[1] == (code *)0x0) goto LAB_ffffff80082751f8;
    lVar5 = (*(code *)puVar13[1])(lVar12,param_1);
  }
  if (lVar5 == 0) {
    return 0;
  }
  puVar6 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24080c0,0x920);
  if (puVar6 == (undefined8 *)0x0) {
    return 0xfffffff4;
  }
  lVar7 = FUN_ffffff8008273be0(param_1,0x24000c0);
  if (lVar7 == 0) {
    FUN_ffffff8008151e68(0);
    FUN_ffffff8008151e68(puVar6);
    return 0xfffffffe;
  }
  uVar3 = FUN_ffffff8008274fa8(puVar6,s_ACTION__s_ffffff80087a59e0,puVar11);
  uVar15 = (ulong)uVar3;
  if (uVar3 == 0) {
    uVar3 = FUN_ffffff8008274fa8(puVar6,s_DEVPATH__s_ffffff80087a59f0,lVar7);
    uVar15 = (ulong)uVar3;
    if (uVar3 == 0) {
      uVar3 = FUN_ffffff8008274fa8(puVar6,s_SUBSYSTEM__s_ffffff80087a5a00,lVar5);
      uVar15 = (ulong)uVar3;
      if (uVar3 == 0) {
        if ((param_3 != (long *)0x0) && (*param_3 != 0)) {
          iVar2 = 0;
          do {
            iVar2 = iVar2 + 1;
            uVar3 = FUN_ffffff8008274fa8(puVar6,s__02i__02i___s____s_ffffff80087de168 + 0x10);
            uVar15 = (ulong)uVar3;
            if (uVar3 != 0) goto LAB_ffffff8008275188;
          } while (param_3[iVar2] != 0);
        }
        if ((puVar13 != (undefined8 *)0x0) && ((code *)puVar13[2] != (code *)0x0)) {
          uVar3 = (*(code *)puVar13[2])(lVar12,param_1,puVar6);
          uVar15 = (ulong)uVar3;
          if (uVar3 != 0) goto LAB_ffffff8008275188;
        }
        if (param_2 == 0) {
          *(byte *)((long)param_1 + 0x3c) = *(byte *)((long)param_1 + 0x3c) | 4;
        }
        else if (param_2 == 1) {
          *(byte *)((long)param_1 + 0x3c) = *(byte *)((long)param_1 + 0x3c) | 8;
        }
        FUN_ffffff8008681820(&DAT_ffffff80089f1260);
        _DAT_ffffff8008abd2b0 = _DAT_ffffff8008abd2b0 + 1;
        auVar16 = FUN_ffffff8008274fa8(puVar6,s_SEQNUM__llu_ffffff80087a5a10);
        uVar15 = auVar16._0_8_ & 0xffffffff;
        if (auVar16._0_4_ == 0) {
          if ((undefined **)PTR_DAT_ffffff80089f1288 == &PTR_DAT_ffffff80089f1288) {
            uVar15 = 0;
          }
          else {
            uVar15 = 0;
            ppuVar14 = (undefined **)PTR_DAT_ffffff80089f1288;
            do {
              puVar8 = ppuVar14[2];
              iVar2 = FUN_ffffff800850f3f0(puVar8,1);
              if (iVar2 != 0) {
                iVar2 = FUN_ffffff8008270990(puVar11);
                iVar4 = FUN_ffffff8008270990(lVar7);
                iVar2 = iVar2 + iVar4 + 2;
                lVar12 = FUN_ffffff80084cc840
                                   (*(int *)((long)puVar6 + 0x91c) + iVar2,0x24000c0,0,0xffffffff);
                if (lVar12 == 0) {
                  uVar15 = 0xfffffff4;
                }
                else {
                  iVar4 = 0;
                  uVar9 = FUN_ffffff80084cdec8(lVar12,iVar2);
                  FUN_ffffff800827cc18(uVar9,s__s__s_ffffff80087a5a20,puVar11,lVar7);
                  puVar13 = puVar6 + 3;
                  if (0 < *(int *)(puVar6 + 0x23)) {
                    do {
                      iVar4 = iVar4 + 1;
                      iVar2 = FUN_ffffff8008270990(*puVar13);
                      uVar9 = FUN_ffffff80084cdec8(lVar12,iVar2 + 1);
                      FUN_ffffff8008278568(uVar9,*puVar13);
                      puVar13 = puVar13 + 1;
                    } while (iVar4 < *(int *)(puVar6 + 0x23));
                  }
                  *(undefined4 *)(lVar12 + 0x38) = 1;
                  uVar3 = FUN_ffffff800850f8c8
                                    (puVar8,lVar12,0,1,0x24000c0,FUN_ffffff8008274f08,param_1);
                  if (uVar3 == 0xffffff97 || uVar3 == 0xfffffffd) {
                    uVar3 = 0;
                  }
                  uVar15 = (ulong)uVar3;
                }
              }
              ppuVar14 = (undefined **)*ppuVar14;
            } while (ppuVar14 != &PTR_DAT_ffffff80089f1288);
          }
          FUN_ffffff8008681908(&DAT_ffffff80089f1260);
          uVar9 = *param_1;
          iVar2 = FUN_ffffff8008270830(uVar9,&LAB_ffffff80087a5a28);
          if ((((iVar2 == 0) ||
               (iVar2 = FUN_ffffff8008270830(uVar9,&LAB_ffffff80087a5a30), iVar2 == 0)) ||
              (lVar12 = FUN_ffffff8008278cc0(uVar9,&DAT_ffffff80087a5a38), lVar12 != 0)) &&
             (s__sbin_hotplug_ffffff80089f1298[0] != '\0')) {
            lVar12 = FUN_ffffff8008274c38(param_1);
            if (lVar12 != 0) {
              lVar10 = (**(code **)(param_1[5] + 0x20))(param_1);
              lVar12 = (**(code **)(lVar12 + 0x20))();
              if (lVar10 != lVar12) goto LAB_ffffff8008275188;
            }
            uVar3 = FUN_ffffff8008274fa8(puVar6,s_HOME___ffffff8008781b40);
            uVar15 = (ulong)uVar3;
            if (uVar3 == 0) {
              uVar3 = FUN_ffffff8008274fa8
                                (puVar6,s_PATH__sbin__bin__usr_sbin__usr_b_ffffff8008788ed0);
              uVar15 = (ulong)uVar3;
              if (uVar3 == 0) {
                iVar4 = FUN_ffffff8008278a58
                                  ((long)puVar6 + (long)*(int *)((long)puVar6 + 0x91c) + 0x11c,lVar5
                                   ,0x800 - (long)*(int *)((long)puVar6 + 0x91c));
                iVar2 = *(int *)((long)puVar6 + 0x91c);
                if (0x800U - (long)iVar2 <= (ulong)(long)iVar4) {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087a5a40);
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80082755d8);
                  (*pcVar1)();
                }
                *puVar6 = s__sbin_hotplug_ffffff80089f1298;
                puVar6[1] = (long)puVar6 + (long)iVar2 + 0x11c;
                puVar6[2] = 0;
                *(int *)((long)puVar6 + 0x91c) = iVar4 + 1 + iVar2;
                lVar12 = FUN_ffffff8008038158
                                   (s__sbin_hotplug_ffffff80089f1298,puVar6,puVar6 + 3,0x24000c0,0,
                                    FUN_ffffff8008274ef0,puVar6);
                if (lVar12 == 0) {
                  uVar15 = 0xfffffff4;
                }
                else {
                  puVar6 = (undefined8 *)0x0;
                  uVar15 = FUN_ffffff80080383e0(lVar12,0);
                  uVar15 = uVar15 & 0xffffffff;
                }
              }
            }
          }
        }
        else {
          FUN_ffffff8008681908(&DAT_ffffff80089f1260,auVar16._8_8_,uVar15);
        }
      }
    }
  }
LAB_ffffff8008275188:
  FUN_ffffff8008151e68(lVar7);
  FUN_ffffff8008151e68(puVar6);
  return uVar15;
}

