// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_ffffff800845c278
// address: 0xffffff800845c278
// body: available
// range: 0xffffff800845c278-0xffffff800845c3bb inclusive
// range: 0xffffff800845c3c0-0xffffff800845c433 inclusive
// range: 0xffffff800845c438-0xffffff800845c633 inclusive
// range: 0xffffff800845c638-0xffffff800845c6eb inclusive
// range: 0xffffff800845c6f0-0xffffff800845c76b inclusive
// range: 0xffffff800845c770-0xffffff800845c7ab inclusive
// range: 0xffffff800845c7b0-0xffffff800845c7cb inclusive
// range: 0xffffff800845c7d0-0xffffff800845c807 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800845c278(long param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 local_10;
  uint local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff80089bf6ac != 0) {
    return -0x13;
  }
  uVar1 = *(uint *)(param_1 + 0x34);
  uVar10 = *(uint *)(param_1 + 0x38);
  uVar5 = *(uint *)(param_1 + 0x3c);
  if (param_2 < uVar1) {
    param_2 = uVar1;
  }
  if (uVar10 < param_2) {
    param_2 = uVar10;
  }
  iVar4 = 0;
  if (param_2 == uVar5) {
    return 0;
  }
  *(uint *)(param_1 + 0x40) = uVar5;
  if (*(code **)(_DAT_ffffff8008ad2908 + 0x38) != (code *)0x0) {
    iVar4 = (**(code **)(_DAT_ffffff8008ad2908 + 0x38))(param_1,param_2,param_3);
    return iVar4;
  }
  if (*(long *)(_DAT_ffffff8008ad2908 + 0x40) == 0) {
    return -0x16;
  }
  iVar2 = *(int *)(param_1 + 0xa0);
  if (iVar2 == 0) {
    uVar6 = FUN_ffffff800845fc80(param_1,param_2,param_3);
    uVar12 = uVar6 & 0xffffffff;
    lVar9 = *(long *)(param_1 + 0x98);
    lVar7 = (long)(int)uVar6 * 0xc;
    uVar5 = *(uint *)(param_1 + 0x3c);
    goto LAB_ffffff800845c464;
  }
  if (param_3 == 1) {
    if (uVar1 < param_2) {
      uVar1 = param_2;
    }
    lVar9 = *(long *)(param_1 + 0x98);
    if (uVar10 < uVar1) {
      uVar1 = uVar10;
    }
    lVar7 = lVar9 + -0xc;
    if (iVar2 == 1) {
      uVar10 = *(uint *)(lVar9 + 8);
      lVar8 = lVar7;
      if (uVar10 != 0xfffffffe) {
        lVar11 = lVar9;
LAB_ffffff800845c6ac:
        if (uVar10 != 0xffffffff) {
          if (uVar1 == uVar10) goto LAB_ffffff800845c610;
          if (uVar1 < uVar10) {
            if (lVar7 == lVar8) {
LAB_ffffff800845c610:
              uVar6 = (lVar11 - lVar9 >> 2) * -0x5555555555555555;
              uVar12 = uVar6 & 0xffffffff;
              lVar7 = (long)(int)uVar6 * 0xc;
            }
            else {
LAB_ffffff800845c398:
              uVar6 = (lVar8 - lVar9 >> 2) * -0x5555555555555555;
              uVar12 = uVar6 & 0xffffffff;
              lVar7 = (long)(int)uVar6 * 0xc;
            }
            goto LAB_ffffff800845c464;
          }
          lVar8 = lVar11;
        }
        uVar10 = *(uint *)(lVar11 + 0x14);
        lVar11 = lVar11 + 0xc;
        if (uVar10 == 0xfffffffe) goto LAB_ffffff800845c788;
        goto LAB_ffffff800845c6ac;
      }
LAB_ffffff800845c788:
      uVar6 = (lVar8 - lVar9 >> 2) * -0x5555555555555555;
      uVar12 = uVar6 & 0xffffffff;
      lVar7 = (long)(int)uVar6 * 0xc;
      goto LAB_ffffff800845c464;
    }
    uVar10 = *(uint *)(lVar9 + 8);
    if (uVar10 != 0xfffffffe) {
      lVar8 = lVar9;
      do {
        if ((uVar10 != 0xffffffff) && (lVar7 = lVar8, uVar10 <= uVar1)) goto LAB_ffffff800845c674;
        uVar10 = *(uint *)(lVar8 + 0x14);
        lVar8 = lVar8 + 0xc;
      } while (uVar10 != 0xfffffffe);
    }
LAB_ffffff800845c410:
    uVar6 = (lVar7 - lVar9 >> 2) * -0x5555555555555555;
    uVar12 = uVar6 & 0xffffffff;
    lVar7 = (long)(int)uVar6 * 0xc;
  }
  else {
    if (param_3 == 0) {
      if (uVar1 < param_2) {
        uVar1 = param_2;
      }
      lVar9 = *(long *)(param_1 + 0x98);
      if (uVar10 < uVar1) {
        uVar1 = uVar10;
      }
      if (iVar2 == 1) {
        uVar10 = *(uint *)(lVar9 + 8);
        lVar7 = lVar9 + -0xc;
        if (uVar10 != 0xfffffffe) {
          lVar8 = lVar9;
          do {
            if ((uVar10 != 0xffffffff) && (lVar7 = lVar8, uVar1 <= uVar10))
            goto LAB_ffffff800845c674;
            uVar10 = *(uint *)(lVar8 + 0x14);
            lVar8 = lVar8 + 0xc;
          } while (uVar10 != 0xfffffffe);
        }
        goto LAB_ffffff800845c410;
      }
      uVar10 = *(uint *)(lVar9 + 8);
      lVar11 = lVar9 + -0xc;
      lVar7 = lVar11;
      if (uVar10 != 0xfffffffe) {
        lVar8 = lVar9;
        do {
          if (uVar10 != 0xffffffff) {
            if (uVar1 == uVar10) goto LAB_ffffff800845c398;
            if (uVar10 <= uVar1) {
              if (lVar11 != lVar7) goto LAB_ffffff800845c410;
              goto LAB_ffffff800845c398;
            }
            lVar7 = lVar8;
          }
          uVar10 = *(uint *)(lVar8 + 0x14);
          lVar8 = lVar8 + 0xc;
        } while (uVar10 != 0xfffffffe);
      }
    }
    else {
      if (param_3 != 2) {
        uVar12 = 0xffffffea;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d8b98,s_cpufreq_frequency_table_target_ffffff80086faff0,param_3);
        uVar5 = *(uint *)(param_1 + 0x3c);
        lVar7 = -0x108;
        lVar9 = *(long *)(param_1 + 0x98);
        goto LAB_ffffff800845c464;
      }
      if (uVar1 < param_2) {
        uVar1 = param_2;
      }
      lVar9 = *(long *)(param_1 + 0x98);
      if (uVar10 < uVar1) {
        uVar1 = uVar10;
      }
      if (iVar2 == 1) {
        uVar10 = *(uint *)(lVar9 + 8);
        lVar7 = lVar9 + -0xc;
        lVar8 = lVar7;
        if (uVar10 != 0xfffffffe) {
          lVar8 = lVar9;
          lVar11 = lVar7;
          do {
            if (uVar10 != 0xffffffff) {
              if (uVar1 == uVar10) goto LAB_ffffff800845c398;
              if (uVar1 < uVar10) {
                if ((lVar7 == lVar11) || (uVar10 - uVar1 < uVar1 - *(int *)(lVar11 + 8)))
                goto LAB_ffffff800845c398;
                goto LAB_ffffff800845c610;
              }
              lVar11 = lVar8;
            }
            uVar10 = *(uint *)(lVar8 + 0x14);
            lVar8 = lVar8 + 0xc;
          } while (uVar10 != 0xfffffffe);
          lVar8 = lVar11;
        }
        goto LAB_ffffff800845c788;
      }
      uVar10 = *(uint *)(lVar9 + 8);
      lVar11 = lVar9 + -0xc;
      lVar7 = lVar11;
      if (uVar10 != 0xfffffffe) {
        lVar8 = lVar9;
        do {
          if (uVar10 != 0xffffffff) {
            if (uVar1 == uVar10) goto LAB_ffffff800845c398;
            if (uVar10 <= uVar1) {
              if ((lVar11 == lVar7) || (uVar1 - uVar10 < *(int *)(lVar7 + 8) - uVar1))
              goto LAB_ffffff800845c398;
              goto LAB_ffffff800845c410;
            }
            lVar7 = lVar8;
          }
          uVar10 = *(uint *)(lVar8 + 0x14);
          lVar8 = lVar8 + 0xc;
        } while (uVar10 != 0xfffffffe);
      }
    }
    uVar6 = (lVar7 - lVar9 >> 2) * -0x5555555555555555;
    uVar12 = uVar6 & 0xffffffff;
    lVar7 = (long)(int)uVar6 * 0xc;
  }
LAB_ffffff800845c464:
  local_8 = 0;
  uStack_4 = 0;
  local_10 = (ulong)uVar5 << 0x20;
  uVar1 = *(uint *)(lVar9 + lVar7 + 8);
  if (uVar1 != uVar5) {
    uVar10 = 0;
    bVar3 = *(byte *)(_DAT_ffffff8008ad2908 + 0x10);
    if ((bVar3 >> 4 & 1) == 0) {
      if (*(code **)(_DAT_ffffff8008ad2908 + 0x58) == (code *)0x0) {
        uVar10 = 0;
      }
      else {
        local_8 = (**(code **)(_DAT_ffffff8008ad2908 + 0x58))(param_1,uVar12);
        uVar10 = 0;
        if (local_8 != 0) {
          FUN_ffffff800845bc00(param_1,&local_10);
          iVar4 = (**(code **)(_DAT_ffffff8008ad2908 + 0x60))(param_1,uVar12);
          FUN_ffffff800845bec0(param_1,&local_10,iVar4);
          if (iVar4 != 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087d8bc0,s___target_intermediate_ffffff80086fb010,iVar4);
            return iVar4;
          }
          uVar10 = local_8;
          if (local_8 != 0) {
            local_10 = CONCAT44(local_8,(undefined4)local_10);
          }
        }
      }
      local_8 = uVar1;
      FUN_ffffff800845bc00(param_1,&local_10);
    }
    iVar4 = (**(code **)(_DAT_ffffff8008ad2908 + 0x40))(param_1,uVar12);
    if (iVar4 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087d8c00,s___target_index_ffffff80086fb028,iVar4);
    }
    if (((bVar3 & 0x10) == 0) &&
       (FUN_ffffff800845bec0(param_1,&local_10,iVar4), iVar4 != 0 && uVar10 != 0)) {
      local_10 = CONCAT44(uVar10,(undefined4)local_10);
      _local_8 = CONCAT44(uStack_4,*(undefined4 *)(param_1 + 0x40));
      FUN_ffffff800845bc00(param_1,&local_10);
      FUN_ffffff800845bec0(param_1,&local_10,0);
    }
  }
  return iVar4;
LAB_ffffff800845c674:
  uVar6 = (lVar8 - lVar9 >> 2) * -0x5555555555555555;
  uVar12 = uVar6 & 0xffffffff;
  lVar7 = (long)(int)uVar6 * 0xc;
  goto LAB_ffffff800845c464;
}

