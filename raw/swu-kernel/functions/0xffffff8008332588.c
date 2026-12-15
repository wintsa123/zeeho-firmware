// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008332588
// address: 0xffffff8008332588
// body: available
// range: 0xffffff8008332588-0xffffff80083326c3 inclusive
// range: 0xffffff80083326c8-0xffffff8008332823 inclusive
// range: 0xffffff8008332828-0xffffff8008332913 inclusive
// range: 0xffffff8008332918-0xffffff8008332b23 inclusive
// range: 0xffffff8008332b28-0xffffff8008332b93 inclusive
// range: 0xffffff8008332b98-0xffffff8008332be3 inclusive
// range: 0xffffff8008332be8-0xffffff8008332cfb inclusive
// range: 0xffffff8008332d00-0xffffff8008332d73 inclusive
// range: 0xffffff8008332d78-0xffffff80083330cb inclusive
// range: 0xffffff80083330d0-0xffffff800833314b inclusive
// range: 0xffffff8008333150-0xffffff8008333173 inclusive
// range: 0xffffff8008333178-0xffffff800833318b inclusive
// range: 0xffffff8008333190-0xffffff8008333223 inclusive
// range: 0xffffff8008333228-0xffffff8008333233 inclusive
// range: 0xffffff8008333238-0xffffff8008333243 inclusive
// range: 0xffffff8008333248-0xffffff80083333bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80083333b4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008332588(long param_1,uint param_2,uint *param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint *puVar3;
  uint *puVar4;
  ulong *puVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  int *piVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  code *pcVar18;
  long lVar19;
  undefined1 local_51;
  ulong local_50 [10];
  
  FUN_ffffff8008014090();
  lVar19 = **(long **)(param_1 + 200);
  iVar8 = FUN_ffffff8008330148(lVar19,*(long *)(param_1 + 0x20) + 0x44,s_tty_ioctl_ffffff80087b39b8)
  ;
  if (iVar8 != 0) {
    return -0x16;
  }
  lVar10 = lVar19;
  if (*(int *)(*(long *)(lVar19 + 0x10) + 0x38) == 0x10004) {
    lVar10 = *(long *)(lVar19 + 0x218);
  }
  switch(param_2) {
  case 0x5409:
  case 0x5423:
  case 0x5425:
  case 0x5427:
  case 0x5428:
    lVar14 = sp_el0;
    if ((lVar19 == *(long *)(*(long *)(lVar14 + 0x610) + 0x180)) &&
       (iVar8 = FUN_ffffff8008331898(lVar19,0x16), iVar8 != 0)) {
      return (long)iVar8;
    }
    if (param_2 == 0x5428) goto LAB_ffffff80083326e8;
    FUN_ffffff8008338498(lVar19,0);
    puVar5 = (ulong *)sp_el0;
    if ((*puVar5 & 1) != 0) {
      return -4;
    }
  }
  if (param_2 == 0x541d) {
    if (lVar19 != lVar10) {
      return -0x16;
    }
    cVar7 = FUN_ffffff800802b418(0x15);
    if (cVar7 == '\0') {
      return -1;
    }
    if (*(long *)(*(long *)(param_1 + 0x28) + 0x18) != -0x7ff7ccf2a0) {
      FUN_ffffff8008683b40(0xffffff8008acd348);
      if (_DAT_ffffff8008acd350 != 0) {
        FUN_ffffff8008683fb8(0xffffff8008acd348);
        return -0x10;
      }
      plVar12 = (long *)(param_1 + 0x38);
      Hint_Prefetch(plVar12,2,0,1);
      do {
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar12,0x10);
        if (bVar6) {
          *plVar12 = *plVar12 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      _DAT_ffffff8008acd350 = param_1;
      FUN_ffffff8008683fb8(0xffffff8008acd348);
      return 0;
    }
    FUN_ffffff8008683b40(0xffffff8008acd348);
    lVar19 = _DAT_ffffff8008acd350;
    _DAT_ffffff8008acd350 = 0;
    FUN_ffffff8008683fb8(0xffffff8008acd348);
    if (lVar19 == 0) {
      return 0;
    }
    FUN_ffffff800815d7d8(lVar19);
    return 0;
  }
  if (param_2 < 0x541e) {
    if (param_2 == 0x5410) {
      lVar14 = sp_el0;
      if (lVar10 == *(long *)(*(long *)(lVar14 + 0x610) + 0x180)) {
        iVar8 = FUN_ffffff8008331898(lVar10,0x16);
        if (iVar8 == -5) {
          return -0x19;
        }
        if (iVar8 != 0) {
          return (long)iVar8;
        }
      }
      lVar14 = sp_el0;
      lVar16 = *(long *)(*(long *)(lVar14 + 0x610) + 0x180);
      if (lVar16 == 0) {
        return -0x19;
      }
      if (lVar10 != lVar16) {
        return -0x19;
      }
      if (*(long *)(lVar10 + 0x1d8) != *(long *)(*(long *)(lVar14 + 0x440) + 0x4a8)) {
        return -0x19;
      }
      bVar6 = (uint *)0xfffffffffffffffb < param_3;
      puVar4 = param_3 + 1;
      uVar1 = 0;
      if (!bVar6 || puVar4 == (uint *)0x0) {
        uVar1 = *(ulong *)(lVar14 + 8);
      }
      if (bVar6) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
          puVar4 != (uint *)(uVar1 + !bVar6)) {
        return -0xe;
      }
      if (((ulong)param_3 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_3 = (uint *)0x0;
      }
      uVar9 = *param_3;
      if ((int)uVar9 < 0) {
        return -0x16;
      }
      FUN_ffffff8008086b80();
      piVar13 = (int *)FUN_ffffff800803fce0(uVar9);
      if (piVar13 == (int *)0x0) {
        FUN_ffffff8008086d88();
        return -3;
      }
      lVar14 = FUN_ffffff800803fd40(piVar13,1);
      if ((lVar14 == 0) && (lVar14 = FUN_ffffff800803fd40(piVar13,0), lVar14 == 0)) {
        lVar14 = 0;
      }
      else {
        lVar14 = *(long *)(*(long *)(lVar14 + 0x440) + 0x4a8);
      }
      lVar16 = sp_el0;
      if (*(long *)(*(long *)(lVar16 + 0x440) + 0x4a8) != lVar14) {
        FUN_ffffff8008086d88();
        return -1;
      }
      FUN_ffffff8008683ba8(lVar19 + 0x128);
      FUN_ffffff800803fee0(*(undefined8 *)(lVar10 + 0x1d0));
      Hint_Prefetch(piVar13,2,0,1);
      do {
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar6) {
          *piVar13 = *piVar13 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      *(int **)(lVar10 + 0x1d0) = piVar13;
      FUN_ffffff8008684060(lVar19 + 0x128);
      FUN_ffffff8008086d88();
      return 0;
    }
    if (param_2 < 0x5411) {
      if (param_2 == 0x540c) {
        FUN_ffffff800826f480(3,lVar19 + 0x1e0);
        return 0;
      }
      if (0x540b < param_2) {
        if (param_2 != 0x540e) {
          if (param_2 < 0x540f) {
            FUN_ffffff800826f450(3,lVar19 + 0x1e0);
            return 0;
          }
          if ((lVar19 == lVar10) &&
             (lVar19 = sp_el0, lVar10 != *(long *)(*(long *)(lVar19 + 0x610) + 0x180))) {
            return -0x19;
          }
          uVar11 = FUN_ffffff800832f320(lVar10);
          lVar19 = sp_el0;
          bVar6 = (uint *)0xfffffffffffffffb < param_3;
          puVar4 = param_3 + 1;
          uVar1 = 0;
          if (!bVar6 || puVar4 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar19 + 8);
          }
          if (bVar6) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          lVar10 = -0xe;
          if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6) ||
              puVar4 == (uint *)(uVar1 + !bVar6)) {
            if (((ulong)param_3 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
              param_3 = (uint *)0x0;
            }
            uVar9 = FUN_ffffff800803fe10();
            *param_3 = uVar9;
            lVar10 = 0;
          }
          FUN_ffffff800803fee0(uVar11);
          return lVar10;
        }
        FUN_ffffff800833c0b8(lVar10);
        FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
        lVar19 = sp_el0;
        if ((*(int *)(*(long *)(lVar19 + 0x610) + 0x178) != 0) &&
           (*(long *)(*(long *)(lVar19 + 0x440) + 0x4a8) == *(long *)(lVar10 + 0x1d8))) {
          lVar19 = 0;
          goto LAB_ffffff80083330b8;
        }
        lVar19 = sp_el0;
        if ((*(int *)(*(long *)(lVar19 + 0x610) + 0x178) != 0) &&
           (*(long *)(*(long *)(lVar19 + 0x610) + 0x180) == 0)) {
          if (*(long *)(lVar10 + 0x1d8) != 0) {
            if (((int)param_3 != 1) || (cVar7 = FUN_ffffff800802b418(0x15), cVar7 == '\0'))
            goto LAB_ffffff8008333248;
            FUN_ffffff8008331da8(*(undefined8 *)(lVar10 + 0x1d8));
          }
          if (((*(uint *)(param_1 + 0x44) & 1) != 0) ||
             (cVar7 = FUN_ffffff800802b418(0x15), cVar7 != '\0')) {
            lVar14 = sp_el0;
            lVar19 = 0;
            FUN_ffffff8008683ba8(*(long *)(lVar14 + 0x618) + 0x808);
            FUN_ffffff800832f9c8(lVar10);
            FUN_ffffff8008684060(*(long *)(lVar14 + 0x618) + 0x808);
            goto LAB_ffffff80083330b8;
          }
        }
LAB_ffffff8008333248:
        lVar19 = -1;
LAB_ffffff80083330b8:
        FUN_ffffff8008684100(&DAT_ffffff80089b5100);
        FUN_ffffff800833c160(lVar10);
        return lVar19;
      }
      if (param_2 == 0x5409) {
        if (param_3 == (uint *)0x0) {
          iVar8 = FUN_ffffff8008330fa8(lVar19,0xfa);
          return (long)iVar8;
        }
        return 0;
      }
      if ((param_2 != 0x540b) || ((param_3 != (uint *)0x0 && (param_3 != (uint *)0x2))))
      goto LAB_ffffff8008332748;
      FUN_ffffff800833b020(lVar19,0);
      lVar10 = *(long *)(lVar19 + 0x18);
    }
    else {
      if (param_2 == 0x5414) {
        lVar19 = sp_el0;
        bVar6 = (uint *)0xfffffffffffffff7 < param_3;
        puVar4 = param_3 + 2;
        uVar1 = 0;
        if (!bVar6 || puVar4 == (uint *)0x0) {
          uVar1 = *(ulong *)(lVar19 + 8);
        }
        if (bVar6) {
          puVar4 = (uint *)0xffffffffffffffff;
        }
        if ((!((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
              puVar4 != (uint *)(uVar1 + !bVar6))) &&
           (lVar19 = FUN_ffffff800826f680(local_50,param_3,8), lVar19 == 0)) {
          pcVar18 = *(code **)(*(long *)(lVar10 + 0x18) + 0xd8);
          if (pcVar18 == (code *)0x0) {
            iVar8 = FUN_ffffff800832fe40(lVar10,local_50);
            return (long)iVar8;
          }
          iVar8 = (*pcVar18)(lVar10,local_50);
          return (long)iVar8;
        }
        return -0xe;
      }
      if (param_2 < 0x5415) {
        if (param_2 == 0x5412) {
          local_50[0] = local_50[0] & 0xffffffffffffff00;
          lVar10 = sp_el0;
          if ((lVar19 != *(long *)(*(long *)(lVar10 + 0x610) + 0x180)) &&
             (cVar7 = FUN_ffffff800802b418(0x15), cVar7 == '\0')) {
            return -1;
          }
          lVar10 = sp_el0;
          bVar6 = (uint *)0xfffffffffffffffe < param_3;
          uVar1 = (long)param_3 + 1;
          uVar2 = 0;
          if (!bVar6 || uVar1 == 0) {
            uVar2 = *(ulong *)(lVar10 + 8);
          }
          if (bVar6) {
            uVar1 = 0xffffffffffffffff;
          }
          if (!((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar6)) &&
               uVar1 != uVar2 + !bVar6)) {
            if (((ulong)param_3 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
              param_3 = (uint *)0x0;
            }
            local_51 = (undefined1)*param_3;
            plVar12 = (long *)FUN_ffffff8008339bd8(lVar19);
            if (plVar12 == (long *)0x0) {
              return -5;
            }
            if (*(code **)(*plVar12 + 0x68) != (code *)0x0) {
              (**(code **)(*plVar12 + 0x68))(lVar19,&local_51,local_50,1);
            }
            FUN_ffffff8008339c30(plVar12);
            return 0;
          }
          return -0xe;
        }
        if (param_2 == 0x5413) {
          lVar19 = lVar10 + 0x100;
          FUN_ffffff8008681820(lVar19);
          lVar14 = sp_el0;
          bVar6 = (uint *)0xfffffffffffffff7 < param_3;
          puVar4 = param_3 + 2;
          uVar1 = 0;
          if (!bVar6 || puVar4 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar14 + 8);
          }
          if (bVar6) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
               puVar4 != (uint *)(uVar1 + !bVar6))) {
            iVar8 = FUN_ffffff800826fd00(param_3,lVar10 + 0x1ec,8);
            FUN_ffffff8008681908(lVar19);
            lVar19 = 0;
            if (iVar8 != 0) {
              lVar19 = -0xe;
            }
            return lVar19;
          }
          FUN_ffffff8008681908(lVar19);
          return -0xe;
        }
        goto LAB_ffffff8008332748;
      }
      if (param_2 == 0x5415) {
        pcVar18 = *(code **)(*(long *)(lVar19 + 0x18) + 200);
        if (pcVar18 == (code *)0x0) {
          return -0x16;
        }
        uVar9 = (*pcVar18)(lVar19);
        if (-1 < (int)uVar9) {
          lVar19 = sp_el0;
          bVar6 = (uint *)0xfffffffffffffffb < param_3;
          puVar4 = param_3 + 1;
          uVar1 = 0;
          if (!bVar6 || puVar4 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar19 + 8);
          }
          if (bVar6) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
               puVar4 != (uint *)(uVar1 + !bVar6))) {
            lVar19 = sp_el0;
            if (((ulong)param_3 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
              param_3 = (uint *)0x0;
            }
            *param_3 = uVar9;
            return 0;
          }
          return -0xe;
        }
        goto LAB_ffffff800833276c;
      }
      lVar10 = *(long *)(lVar19 + 0x18);
      if (param_2 < 0x5419) {
        if (*(long *)(lVar10 + 0xd0) == 0) {
          return -0x16;
        }
        lVar10 = sp_el0;
        bVar6 = (uint *)0xfffffffffffffffb < param_3;
        puVar4 = param_3 + 1;
        uVar1 = 0;
        if (!bVar6 || puVar4 == (uint *)0x0) {
          uVar1 = *(ulong *)(lVar10 + 8);
        }
        if (bVar6) {
          puVar4 = (uint *)0xffffffffffffffff;
        }
        if (!((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
             puVar4 != (uint *)(uVar1 + !bVar6))) {
          lVar10 = sp_el0;
          if (((ulong)param_3 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_3 = (uint *)0x0;
          }
          uVar9 = *param_3;
          if (param_2 == 0x5417) {
            uVar15 = 0;
            uVar17 = uVar9 & 0xe006;
          }
          else if (param_2 == 0x5418) {
            uVar15 = uVar9 & 0xe006;
            uVar17 = (uVar9 ^ 0xffffffff) & 0xe006;
          }
          else {
            uVar17 = 0;
            uVar15 = uVar9 & 0xe006;
          }
          iVar8 = (**(code **)(*(long *)(lVar19 + 0x18) + 0xd0))(lVar19,uVar15,uVar17);
          return (long)iVar8;
        }
        return -0xe;
      }
    }
  }
  else {
    if (param_2 == 0x5427) {
      pcVar18 = *(code **)(*(long *)(lVar19 + 0x18) + 0xa0);
      if (pcVar18 == (code *)0x0) {
        return 0;
      }
      iVar8 = (*pcVar18)(lVar19,0xffffffff);
      return (long)iVar8;
    }
    if (param_2 < 0x5427) {
      if (param_2 == 0x5422) {
        lVar10 = sp_el0;
        if (*(long *)(*(long *)(lVar10 + 0x610) + 0x180) == lVar19) {
          FUN_ffffff8008332548();
          return 0;
        }
        return -0x19;
      }
      if (param_2 < 0x5423) {
        if (param_2 == 0x541f) {
          lVar10 = sp_el0;
          puVar4 = param_3 + 4;
          bVar6 = (uint *)0xfffffffffffffffb < puVar4;
          puVar3 = param_3 + 5;
          uVar1 = 0;
          if (!bVar6 || puVar3 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar10 + 8);
          }
          if (bVar6) {
            puVar3 = (uint *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar6) ||
              puVar3 == (uint *)(uVar1 + !bVar6)) {
            if (((ulong)puVar4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar4 = (uint *)0x0;
            }
            uVar9 = *puVar4;
            if (((uVar9 & 0x8700) != 0) &&
               (iVar8 = FUN_ffffff8008277110
                                  (&DAT_ffffff8008a41e90,
                                   s_tty_warn_deprecated_flags_ffffff80086e79f8), iVar8 != 0)) {
              uVar11 = sp_el0;
              uVar11 = FUN_ffffff8008162238(local_50,0x10,uVar11);
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087b3b40,s_tty_warn_deprecated_flags_ffffff80086e79f8,uVar11,
                         uVar9 & 0x8700);
            }
          }
        }
        else if (param_2 == 0x5421) {
          lVar19 = sp_el0;
          bVar6 = (uint *)0xfffffffffffffffb < param_3;
          puVar4 = param_3 + 1;
          uVar1 = 0;
          if (!bVar6 || puVar4 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar19 + 8);
          }
          if (bVar6) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
               puVar4 != (uint *)(uVar1 + !bVar6))) {
            if (((ulong)param_3 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
              param_3 = (uint *)0x0;
            }
            uVar9 = *param_3;
            FUN_ffffff8008683b40(param_1 + 0x30);
            if (uVar9 == 0) {
              *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffff7ff;
            }
            else {
              *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x800;
            }
            FUN_ffffff8008683fb8(param_1 + 0x30);
            return 0;
          }
          return -0xe;
        }
      }
      else {
        if (param_2 == 0x5424) {
          plVar12 = (long *)FUN_ffffff8008339bd8(lVar19);
          if (plVar12 == (long *)0x0) {
            return -5;
          }
          lVar19 = sp_el0;
          bVar6 = (uint *)0xfffffffffffffffb < param_3;
          puVar4 = param_3 + 1;
          uVar1 = 0;
          if (!bVar6 || puVar4 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar19 + 8);
          }
          if (bVar6) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          lVar10 = -0xe;
          if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6) ||
              puVar4 == (uint *)(uVar1 + !bVar6)) {
            if (((ulong)param_3 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
              param_3 = (uint *)0x0;
            }
            *param_3 = *(uint *)(*plVar12 + 0x10);
            FUN_ffffff8008339c30();
            return 0;
          }
          goto LAB_ffffff8008332cf4;
        }
        if (param_2 < 0x5424) {
          lVar10 = sp_el0;
          bVar6 = (uint *)0xfffffffffffffffb < param_3;
          puVar4 = param_3 + 1;
          uVar1 = 0;
          if (!bVar6 || puVar4 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar10 + 8);
          }
          if (bVar6) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
               puVar4 != (uint *)(uVar1 + !bVar6))) {
            if (((ulong)param_3 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
              param_3 = (uint *)0x0;
            }
            iVar8 = FUN_ffffff800833a1b0(lVar19,*param_3);
            return (long)iVar8;
          }
          return -0xe;
        }
        if (param_2 == 0x5425) {
          iVar8 = 0xfa;
          if (param_3 != (uint *)0x0) {
            iVar8 = (int)param_3 * 100;
          }
          iVar8 = FUN_ffffff8008330fa8(lVar19,iVar8);
          return (long)iVar8;
        }
      }
    }
    else {
      if (param_2 == 0x5437) {
        cVar7 = FUN_ffffff800802b418(0x15);
        if (cVar7 == '\0') {
          return -1;
        }
        FUN_ffffff8008330360(lVar19,0);
        return 0;
      }
      if (param_2 < 0x5438) {
        if (param_2 == 0x5428) {
LAB_ffffff80083326e8:
          pcVar18 = *(code **)(*(long *)(lVar19 + 0x18) + 0xa0);
          if (pcVar18 == (code *)0x0) {
            return 0;
          }
          iVar8 = (*pcVar18)(lVar19,0);
          return (long)iVar8;
        }
        if (param_2 == 0x5429) {
          if ((lVar19 == lVar10) &&
             (lVar19 = sp_el0, lVar10 != *(long *)(*(long *)(lVar19 + 0x610) + 0x180))) {
            return -0x19;
          }
          if (*(long *)(lVar10 + 0x1d8) == 0) {
            return -0x19;
          }
          lVar19 = sp_el0;
          bVar6 = (uint *)0xfffffffffffffffb < param_3;
          puVar4 = param_3 + 1;
          uVar1 = 0;
          if (!bVar6 || puVar4 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar19 + 8);
          }
          if (bVar6) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
               puVar4 != (uint *)(uVar1 + !bVar6))) {
            if (((ulong)param_3 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
              param_3 = (uint *)0x0;
            }
            uVar9 = FUN_ffffff800803fe10(*(undefined8 *)(lVar10 + 0x1d8));
            *param_3 = uVar9;
            return 0;
          }
          return -0xe;
        }
      }
      else {
        if (param_2 == 0x80045432) {
          lVar19 = sp_el0;
          bVar6 = (uint *)0xfffffffffffffffb < param_3;
          puVar4 = param_3 + 1;
          uVar1 = 0;
          if (!bVar6 || puVar4 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar19 + 8);
          }
          if (bVar6) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
               puVar4 != (uint *)(uVar1 + !bVar6))) {
            uVar9 = (*(uint *)(*(long *)(lVar10 + 0x10) + 0x30) |
                    *(int *)(*(long *)(lVar10 + 0x10) + 0x2c) << 0x14) + *(int *)(lVar10 + 0x20);
            if (((ulong)param_3 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
              param_3 = (uint *)0x0;
            }
            *param_3 = (uVar9 & 0xfff00) << 0xc | (uVar9 >> 0x14) << 8 | uVar9 & 0xff;
            return 0;
          }
          return -0xe;
        }
        if (param_2 == 0x80045440) {
          lVar10 = sp_el0;
          bVar6 = (uint *)0xfffffffffffffffb < param_3;
          puVar4 = param_3 + 1;
          uVar1 = 0;
          if (!bVar6 || puVar4 == (uint *)0x0) {
            uVar1 = *(ulong *)(lVar10 + 8);
          }
          if (bVar6) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
               puVar4 != (uint *)(uVar1 + !bVar6))) {
            if (((ulong)param_3 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
              param_3 = (uint *)0x0;
            }
            *param_3 = (uint)(*(ulong *)(lVar19 + 0x1e0) >> 3) & 1;
            return 0;
          }
          return -0xe;
        }
        if (param_2 == 0x545d) {
          local_50[0] = 0;
          local_50[1] = 0;
          local_50[2] = 0;
          local_50[3] = 0;
          local_50[4] = 0;
          local_50[5] = 0;
          local_50[6] = 0;
          local_50[7] = 0;
          local_50[8] = 0;
          local_50[9] = 0;
          lVar10 = *(long *)(lVar19 + 0x18);
          if (*(code **)(lVar10 + 0xe8) == (code *)0x0) goto LAB_ffffff800833274c;
          iVar8 = (**(code **)(lVar10 + 0xe8))(lVar19,local_50);
          if (iVar8 == 0) {
            lVar19 = sp_el0;
            bVar6 = (uint *)0xffffffffffffffaf < param_3;
            puVar4 = param_3 + 0x14;
            uVar1 = 0;
            if (!bVar6 || puVar4 == (uint *)0x0) {
              uVar1 = *(ulong *)(lVar19 + 8);
            }
            if (bVar6) {
              puVar4 = (uint *)0xffffffffffffffff;
            }
            if (!((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
                 puVar4 != (uint *)(uVar1 + !bVar6))) {
              lVar10 = FUN_ffffff800826fd00(param_3,local_50,0x50);
              lVar19 = -0xe;
              if (lVar10 == 0) {
                lVar19 = 0;
              }
              return lVar19;
            }
            return -0xe;
          }
          if (iVar8 != -0x16) {
            return (long)iVar8;
          }
        }
      }
    }
LAB_ffffff8008332748:
    lVar10 = *(long *)(lVar19 + 0x18);
  }
LAB_ffffff800833274c:
  if ((*(code **)(lVar10 + 0x60) != (code *)0x0) &&
     (uVar9 = (**(code **)(lVar10 + 0x60))(lVar19,param_2,param_3), uVar9 != 0xfffffdfd)) {
LAB_ffffff800833276c:
    return (long)(int)uVar9;
  }
  plVar12 = (long *)FUN_ffffff8008339bd8(lVar19);
  if (plVar12 == (long *)0x0) {
    if (param_2 == 0x5410) {
      return -0x19;
    }
    return -5;
  }
  if (*(code **)(*plVar12 + 0x40) == (code *)0x0) {
    lVar10 = -0x16;
  }
  else {
    iVar8 = (**(code **)(*plVar12 + 0x40))(lVar19,param_1,param_2,param_3);
    lVar10 = (long)iVar8;
    if (iVar8 == -0x203) {
      lVar10 = -0x19;
    }
  }
LAB_ffffff8008332cf4:
  FUN_ffffff8008339c30(plVar12);
  return lVar10;
}

