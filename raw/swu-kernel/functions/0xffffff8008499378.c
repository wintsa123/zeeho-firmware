// 功能：功能未能确认；可见检测 64 位加法进位、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008499378
// address: 0xffffff8008499378
// body: available
// range: 0xffffff8008499378-0xffffff800849948b inclusive
// range: 0xffffff8008499490-0xffffff800849958b inclusive
// range: 0xffffff8008499590-0xffffff800849965b inclusive
// range: 0xffffff8008499660-0xffffff800849968b inclusive
// range: 0xffffff8008499690-0xffffff800849978b inclusive
// range: 0xffffff8008499790-0xffffff80084997a3 inclusive
// range: 0xffffff80084997a8-0xffffff800849985b inclusive
// range: 0xffffff8008499860-0xffffff8008499b6b inclusive
// range: 0xffffff8008499b70-0xffffff8008499b83 inclusive
// range: 0xffffff8008499b88-0xffffff8008499b93 inclusive
// range: 0xffffff8008499b98-0xffffff8008499ba3 inclusive
// range: 0xffffff8008499ba8-0xffffff8008499bfb inclusive
// range: 0xffffff8008499c00-0xffffff8008499c33 inclusive
// range: 0xffffff8008499c38-0xffffff8008499c57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff8008499b68) */
/* WARNING: Type propagation algorithm not settling */

long FUN_ffffff8008499378(long param_1,uint param_2,ulong param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  ulong *puVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  long *plVar16;
  uint uVar17;
  undefined8 uVar18;
  uint uVar19;
  uint local_38 [2];
  long local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  uint local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar15 = (uint *)(param_3 & 0xffffffff);
  FUN_ffffff8008014090();
  puVar11 = *(undefined8 **)(param_1 + 200);
  if ((puVar11 == (undefined8 *)0x0) || (plVar16 = (long *)*puVar11, plVar16 == (long *)0x0)) {
    return -0x19;
  }
  *(undefined4 *)(puVar11 + 1) = 1;
  if (param_2 == 0x400c4150) {
    iVar9 = FUN_ffffff8008493c30(plVar16,0,puVar15);
    return (long)iVar9;
  }
  if (param_2 < 0x400c4151) {
    if (param_2 != 0x4161) {
      if (param_2 < 0x4162) {
        if (param_2 < 0x4145) {
          if (((param_2 < 0x4140) && (param_2 != 0x4112)) && (param_2 != 0x4122)) {
            return -0x203;
          }
        }
        else if (1 < param_2 - 0x4147) {
          return -0x203;
        }
      }
      else if (param_2 != 0x40044145) {
        if (0x40044145 < param_2) {
          if (param_2 == 0x40044149) {
            lVar12 = sp_el0;
            bVar8 = (uint *)0xfffffffffffffffb < puVar15;
            puVar1 = puVar15 + 1;
            uVar13 = 0;
            if (!bVar8 || puVar1 == (uint *)0x0) {
              uVar13 = *(ulong *)(lVar12 + 8);
            }
            if (bVar8) {
              puVar1 = (uint *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar1,~uVar13) || CARRY8((long)puVar1 + ~uVar13,(ulong)bVar8)) &&
                puVar1 != (uint *)(uVar13 + !bVar8)) {
              return -0xe;
            }
            lVar12 = sp_el0;
            puVar1 = puVar15;
            if (((ulong)puVar15 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar1 = (uint *)0x0;
            }
            if (*(int *)((long)plVar16 + 0x3c) == 0) {
              uVar10 = FUN_ffffff8008495078(plVar16);
            }
            else {
              uVar10 = FUN_ffffff80084957b0(plVar16,*puVar1);
            }
          }
          else {
            if (param_2 == 0x40044160) goto LAB_ffffff8008499638;
            if (param_2 != 0x40044146) {
              return -0x203;
            }
            lVar12 = sp_el0;
            bVar8 = (uint *)0xfffffffffffffffb < puVar15;
            puVar1 = puVar15 + 1;
            uVar13 = 0;
            if (!bVar8 || puVar1 == (uint *)0x0) {
              uVar13 = *(ulong *)(lVar12 + 8);
            }
            if (bVar8) {
              puVar1 = (uint *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar1,~uVar13) || CARRY8((long)puVar1 + ~uVar13,(ulong)bVar8)) &&
                puVar1 != (uint *)(uVar13 + !bVar8)) {
              return -0xe;
            }
            puVar1 = puVar15;
            if (((ulong)puVar15 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar1 = (uint *)0x0;
            }
            if (*(int *)((long)plVar16 + 0x3c) == 0) {
              uVar10 = FUN_ffffff8008494f48(plVar16);
            }
            else {
              uVar10 = FUN_ffffff8008495688(plVar16,*puVar1);
            }
          }
          lVar12 = sp_el0;
          bVar8 = (uint *)0xfffffffffffffffb < puVar15;
          puVar1 = puVar15 + 1;
          uVar13 = 0;
          if (!bVar8 || puVar1 == (uint *)0x0) {
            uVar13 = *(ulong *)(lVar12 + 8);
          }
          if (bVar8) {
            puVar1 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar1,~uVar13) || CARRY8((long)puVar1 + ~uVar13,(ulong)bVar8)) &&
              puVar1 != (uint *)(uVar13 + !bVar8)) {
            return -0xe;
          }
          if (((ulong)puVar15 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar15 = (uint *)0x0;
          }
          *puVar15 = uVar10;
          if (0 < (int)uVar10) {
            uVar10 = 0;
          }
          goto LAB_ffffff8008499744;
        }
        if (1 < param_2 + 0xbffbbefe) {
          return -0x203;
        }
      }
    }
LAB_ffffff8008499638:
    if (*(int *)((long)plVar16 + 0x3c) == 0) {
      iVar9 = FUN_ffffff80084983d0(param_1);
    }
    else {
      iVar9 = FUN_ffffff80084988f8(param_1,plVar16,param_2,puVar15);
    }
    return (long)iVar9;
  }
  if (param_2 == 0x806c4120) {
    iVar9 = FUN_ffffff8008498f10(plVar16,puVar15,0);
    return (long)iVar9;
  }
  if (param_2 < 0x806c4121) {
    if (param_2 == 0x80044121) {
      lVar12 = sp_el0;
      uVar18 = *(undefined8 *)(lVar12 + 8);
      *(undefined8 *)(lVar12 + 8) = 0xffffffffffffffff;
      FUN_ffffff800826f480(4,lVar12);
      DataSynchronizationBarrier(1,3,0);
      InstructionSynchronizationBarrier();
      iVar9 = FUN_ffffff80084954b8(plVar16,local_38);
      *(undefined8 *)(lVar12 + 8) = uVar18;
      FUN_ffffff800826f480(4,lVar12);
      DataSynchronizationBarrier(1,3,0);
      InstructionSynchronizationBarrier();
      if (-1 < iVar9) {
        lVar12 = sp_el0;
        bVar8 = (uint *)0xfffffffffffffffb < puVar15;
        puVar1 = puVar15 + 1;
        uVar13 = 0;
        if (!bVar8 || puVar1 == (uint *)0x0) {
          uVar13 = *(ulong *)(lVar12 + 8);
        }
        if (bVar8) {
          puVar1 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar1,~uVar13) || CARRY8((long)puVar1 + ~uVar13,(ulong)bVar8)) &&
            puVar1 != (uint *)(uVar13 + !bVar8)) {
          return -0xe;
        }
        if (((ulong)puVar15 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar15 = (uint *)0x0;
        }
        *puVar15 = local_38[0];
      }
      return (long)iVar9;
    }
    if (param_2 < 0x80044122) {
      if (param_2 == 0x400c4152) {
        iVar9 = FUN_ffffff8008493f18(plVar16,0,puVar15);
        return (long)iVar9;
      }
      if (param_2 != 0x80044100) {
        return -0x203;
      }
      goto LAB_ffffff8008499638;
    }
    if (param_2 == 0x800c4153) {
      iVar9 = FUN_ffffff8008493f18(plVar16,1,puVar15);
      return (long)iVar9;
    }
    if (param_2 == 0x80104132) {
      iVar9 = FUN_ffffff8008494cb8(plVar16,puVar15);
      return (long)iVar9;
    }
    if (param_2 == 0x800c4151) {
      iVar9 = FUN_ffffff8008493c30(plVar16,1,puVar15);
      return (long)iVar9;
    }
  }
  else {
    if (param_2 == 0xc06c4124) {
      iVar9 = FUN_ffffff8008498f10(plVar16,puVar15,1);
      return (long)iVar9;
    }
    if (param_2 < 0xc06c4125) {
      if (param_2 == 0x81204101) goto LAB_ffffff8008499638;
      if (param_2 == 0xc0684113) {
        iVar9 = FUN_ffffff8008496700(plVar16,puVar15);
        return (long)iVar9;
      }
    }
    else {
      if (param_2 == 0xc25c4110) {
        iVar9 = FUN_ffffff8008496250(plVar16,1,puVar15);
        return (long)iVar9;
      }
      if (param_2 == 0xc25c4111) {
        iVar9 = FUN_ffffff8008496250(plVar16,0,puVar15);
        return (long)iVar9;
      }
      if (param_2 == 0xc0844123) {
        lVar12 = plVar16[0x23];
        if (lVar12 == 0) {
          return -0x16;
        }
        lVar7 = sp_el0;
        bVar8 = (uint *)0xfffffffffffffffb < puVar15;
        puVar1 = puVar15 + 1;
        uVar13 = 0;
        if (!bVar8 || puVar1 == (uint *)0x0) {
          uVar13 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar1 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar1,~uVar13) || CARRY8((long)puVar1 + ~uVar13,(ulong)bVar8)) &&
            puVar1 != (uint *)(uVar13 + !bVar8)) {
          return -0xe;
        }
        puVar1 = puVar15;
        if (((ulong)puVar15 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar1 = (uint *)0x0;
        }
        uVar6 = *puVar1;
        puVar1 = puVar15 + 0x11;
        bVar8 = (uint *)0xfffffffffffffffb < puVar1;
        puVar2 = puVar15 + 0x12;
        uVar13 = 0;
        if (!bVar8 || puVar2 == (uint *)0x0) {
          uVar13 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar2 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar2,~uVar13) || CARRY8((long)puVar2 + ~uVar13,(ulong)bVar8)) &&
            puVar2 != (uint *)(uVar13 + !bVar8)) {
          return -0xe;
        }
        puVar2 = puVar1;
        if (((ulong)puVar1 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar2 = (uint *)0x0;
        }
        uVar17 = *puVar2;
        puVar2 = puVar15 + 0x12;
        bVar8 = (uint *)0xfffffffffffffffb < puVar2;
        puVar3 = puVar15 + 0x13;
        uVar13 = 0;
        if (!bVar8 || puVar3 == (uint *)0x0) {
          uVar13 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar3 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar3,~uVar13) || CARRY8((long)puVar3 + ~uVar13,(ulong)bVar8)) &&
            puVar3 != (uint *)(uVar13 + !bVar8)) {
          return -0xe;
        }
        puVar3 = puVar2;
        if (((ulong)puVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (uint *)0x0;
        }
        uVar19 = *puVar3;
        if (((uVar6 & 1) == 0) || (uVar10 = FUN_ffffff80084951e8(plVar16), -1 < (int)uVar10)) {
          puVar3 = *(uint **)(lVar12 + 0x100);
          puVar5 = *(ulong **)(lVar12 + 0x108);
          uVar13 = *(ulong *)(lVar12 + 0x80);
          if (uVar13 == 0) {
            uVar14 = 0x7fffffff;
          }
          else {
            for (uVar14 = uVar13; uVar14 * 2 <= 0x7fffffff - uVar13; uVar14 = uVar14 * 2) {
            }
            if (uVar14 == 0) {
              uVar14 = 0x7fffffff;
            }
          }
          if (*(char *)(*plVar16 + 0x6d9) == '\0') {
            uVar13 = daif;
            daif = uVar13 | 0x80;
          }
          FUN_ffffff8008494948(plVar16);
          if ((uVar6 >> 1 & 1) == 0) {
            *puVar5 = (ulong)uVar17;
          }
          else {
            iVar9 = 0;
            if (uVar14 != 0) {
              iVar9 = (int)(*puVar5 / uVar14);
            }
            uVar17 = (int)*puVar5 - iVar9 * (int)uVar14;
          }
          if ((uVar6 >> 2 & 1) == 0) {
            puVar5[1] = (ulong)uVar19;
          }
          else {
            uVar19 = (uint)puVar5[1];
          }
          local_38[0] = *puVar3;
          uVar13 = 0;
          if (uVar14 != 0) {
            uVar13 = *(ulong *)(puVar3 + 2) / uVar14;
          }
          local_30 = *(ulong *)(puVar3 + 2) - uVar13 * uVar14;
          local_28 = *(undefined8 *)(puVar3 + 4);
          uStack_20 = *(undefined8 *)(puVar3 + 6);
          local_18 = puVar3[8];
          local_10 = *(undefined8 *)(puVar3 + 10);
          uStack_8 = *(undefined8 *)(puVar3 + 0xc);
          FUN_ffffff8008494a40(plVar16);
          if (*(char *)(*plVar16 + 0x6d9) == '\0') {
            uVar13 = daif;
            daif = uVar13 & 0xffffffffffffff7f;
          }
          lVar12 = sp_el0;
          puVar3 = puVar15 + 1;
          bVar8 = (uint *)0xfffffffffffffffb < puVar3;
          puVar4 = puVar15 + 2;
          uVar13 = 0;
          if (!bVar8 || puVar4 == (uint *)0x0) {
            uVar13 = *(ulong *)(lVar12 + 8);
          }
          if (bVar8) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar4,~uVar13) || CARRY8((long)puVar4 + ~uVar13,(ulong)bVar8)) &&
              puVar4 != (uint *)(uVar13 + !bVar8)) {
            return -0xe;
          }
          if (((ulong)puVar3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar3 = (uint *)0x0;
          }
          *puVar3 = local_38[0];
          puVar3 = puVar15 + 3;
          bVar8 = (uint *)0xfffffffffffffffb < puVar3;
          puVar4 = puVar15 + 4;
          uVar13 = 0;
          if (!bVar8 || puVar4 == (uint *)0x0) {
            uVar13 = *(ulong *)(lVar12 + 8);
          }
          if (bVar8) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar4,~uVar13) || CARRY8((long)puVar4 + ~uVar13,(ulong)bVar8)) &&
              puVar4 != (uint *)(uVar13 + !bVar8)) {
            return -0xe;
          }
          if (((ulong)puVar3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar3 = (uint *)0x0;
          }
          *puVar3 = (uint)local_30;
          iVar9 = FUN_ffffff80080b3398(&local_28,puVar15 + 4);
          if (iVar9 != 0) {
            return -0xe;
          }
          puVar3 = puVar15 + 6;
          bVar8 = (uint *)0xfffffffffffffffb < puVar3;
          puVar4 = puVar15 + 7;
          uVar13 = 0;
          if (!bVar8 || puVar4 == (uint *)0x0) {
            uVar13 = *(ulong *)(lVar12 + 8);
          }
          if (bVar8) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)puVar4,~uVar13) || CARRY8((long)puVar4 + ~uVar13,(ulong)bVar8)) &&
               puVar4 != (uint *)(uVar13 + !bVar8))) {
            if (((ulong)puVar3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar3 = (uint *)0x0;
            }
            *puVar3 = local_18;
            iVar9 = FUN_ffffff80080b3398(&local_10,puVar15 + 7);
            if (iVar9 != 0) {
              return -0xe;
            }
            bVar8 = (uint *)0xfffffffffffffffb < puVar1;
            puVar3 = puVar15 + 0x12;
            uVar13 = 0;
            if (!bVar8 || puVar3 == (uint *)0x0) {
              uVar13 = *(ulong *)(lVar12 + 8);
            }
            if (bVar8) {
              puVar3 = (uint *)0xffffffffffffffff;
            }
            if (!((CARRY8((ulong)puVar3,~uVar13) || CARRY8((long)puVar3 + ~uVar13,(ulong)bVar8)) &&
                 puVar3 != (uint *)(uVar13 + !bVar8))) {
              if (((ulong)puVar1 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar1 = (uint *)0x0;
              }
              *puVar1 = uVar17;
              lVar12 = sp_el0;
              bVar8 = (uint *)0xfffffffffffffffb < puVar2;
              puVar15 = puVar15 + 0x13;
              uVar13 = 0;
              if (!bVar8 || puVar15 == (uint *)0x0) {
                uVar13 = *(ulong *)(lVar12 + 8);
              }
              if (bVar8) {
                puVar15 = (uint *)0xffffffffffffffff;
              }
              if (!((CARRY8((ulong)puVar15,~uVar13) || CARRY8((long)puVar15 + ~uVar13,(ulong)bVar8))
                   && puVar15 != (uint *)(uVar13 + !bVar8))) {
                if (((ulong)puVar2 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar2 = (uint *)0x0;
                }
                *puVar2 = uVar19;
                return 0;
              }
              return -0xe;
            }
            return -0xe;
          }
          return -0xe;
        }
LAB_ffffff8008499744:
        return (long)(int)uVar10;
      }
    }
  }
  return -0x203;
}

