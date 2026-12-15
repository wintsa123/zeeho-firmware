// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800833e120
// address: 0xffffff800833e120
// body: available
// range: 0xffffff800833e120-0xffffff800833e29b inclusive
// range: 0xffffff800833e2a0-0xffffff800833e323 inclusive
// range: 0xffffff800833e328-0xffffff800833e47b inclusive
// range: 0xffffff800833e480-0xffffff800833e54b inclusive
// range: 0xffffff800833e550-0xffffff800833e58b inclusive
// range: 0xffffff800833e590-0xffffff800833e5c3 inclusive
// range: 0xffffff800833e5c8-0xffffff800833e5fb inclusive
// range: 0xffffff800833e600-0xffffff800833e693 inclusive
// range: 0xffffff800833e698-0xffffff800833e80b inclusive
// range: 0xffffff800833e810-0xffffff800833e9a3 inclusive
// range: 0xffffff800833e9a8-0xffffff800833e9db inclusive
// range: 0xffffff800833e9e0-0xffffff800833eb33 inclusive
// range: 0xffffff800833eb38-0xffffff800833eb53 inclusive
// range: 0xffffff800833eb58-0xffffff800833ebe3 inclusive
// range: 0xffffff800833ebe8-0xffffff800833eccb inclusive
// range: 0xffffff800833ecd0-0xffffff800833ed7b inclusive
// range: 0xffffff800833ed80-0xffffff800833edcb inclusive
// range: 0xffffff800833edd0-0xffffff800833eddb inclusive
// range: 0xffffff800833ede0-0xffffff800833ee03 inclusive
// range: 0xffffff800833ee08-0xffffff800833f1ab inclusive
// range: 0xffffff800833f1b0-0xffffff800833f36b inclusive
// range: 0xffffff800833f370-0xffffff800833f403 inclusive
// range: 0xffffff800833f408-0xffffff800833f6f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800833e120(long param_1,uint param_2,uint *param_3)

{
  ushort *puVar1;
  ulong uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  ushort uVar19;
  ushort uVar20;
  ulong uVar21;
  long *plVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  undefined1 *puVar26;
  long lVar27;
  uint uVar28;
  uint uVar29;
  ushort local_30;
  ushort local_2e;
  undefined8 local_28;
  byte local_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  uint local_10;
  uint *local_8;
  
  FUN_ffffff8008014090();
  lVar27 = *(long *)(param_1 + 0x288);
  uVar10 = *(ushort *)(lVar27 + 0x168);
  iVar11 = FUN_ffffff80083499c0(uVar10);
  if (iVar11 == 0) {
    return -0x203;
  }
  lVar13 = sp_el0;
  if ((param_1 != *(long *)(*(long *)(lVar13 + 0x610) + 0x180)) &&
     (cVar9 = FUN_ffffff800802b418(0x1a), cVar9 == '\0')) {
    if (0x4b65 < param_2) {
      if (param_2 == 0x541c) {
LAB_ffffff800833e834:
        iVar11 = FUN_ffffff8008349fe8(param_1,param_3);
        return iVar11;
      }
      if (0x541c < param_2) {
        if (param_2 == 0x5608) goto LAB_ffffff800833eb80;
        if (0x5608 < param_2) {
          if (param_2 != 0x560c) {
            if (0x560c < param_2) {
              if (param_2 != 0x560e) {
                if (0x560d < param_2) {
                  if (param_2 == 0x560f) {
                    return -1;
                  }
                  return -0x203;
                }
LAB_ffffff800833eb98:
                lVar13 = sp_el0;
                bVar7 = (uint *)0xfffffffffffffffd < param_3;
                puVar1 = (ushort *)((long)param_3 + 2);
                uVar16 = 0;
                if (!bVar7 || puVar1 == (ushort *)0x0) {
                  uVar16 = *(ulong *)(lVar13 + 8);
                }
                if (bVar7) {
                  puVar1 = (ushort *)0xffffffffffffffff;
                }
                if (!((CARRY8((ulong)puVar1,~uVar16) ||
                      CARRY8((ulong)((long)puVar1 + ~uVar16),(ulong)bVar7)) &&
                     puVar1 != (ushort *)(uVar16 + !bVar7))) {
                  if (((ulong)param_3 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
                    param_3 = (uint *)0x0;
                  }
                  *(ushort *)param_3 = *(ushort *)(lVar27 + 0x1e0);
                  return 0;
                }
                return -0xe;
              }
LAB_ffffff800833ead8:
              iVar11 = FUN_ffffff800833dd20(param_3);
              return iVar11;
            }
            if (param_2 < 0x560b) {
              return -1;
            }
LAB_ffffff800833e5d8:
            cVar9 = FUN_ffffff800802b418(0x1a);
            if (cVar9 == '\0') {
              return -1;
            }
            DAT_ffffff8008acd5b0 = 1;
            return 0;
          }
LAB_ffffff800833ece0:
          cVar9 = FUN_ffffff800802b418(0x1a);
          if (cVar9 == '\0') {
            return -1;
          }
          DAT_ffffff8008acd5b0 = 0;
          return 0;
        }
        if (param_2 == 0x5602) {
          return -1;
        }
        if (0x5602 < param_2) {
          if (param_2 != 0x5603) {
            if (param_2 < 0x5605) {
              return -0x203;
            }
            return -1;
          }
          goto LAB_ffffff800833ebe8;
        }
        if (param_2 != 0x5600) {
          if (param_2 != 0x5601) {
            return -0x203;
          }
          goto LAB_ffffff800833ed28;
        }
        goto LAB_ffffff800833eb40;
      }
      if (param_2 < 0x4b6d) {
        if (param_2 < 0x4b6b) {
          if (param_2 == 0x4b68) {
            return -1;
          }
          if (param_2 < 0x4b68) {
            bVar7 = false;
            goto LAB_ffffff800833f374;
          }
          if (param_2 != 0x4b69) {
            if (param_2 == 0x4b6a) {
              return -1;
            }
            return -0x203;
          }
          goto LAB_ffffff800833ed00;
        }
        bVar7 = false;
        goto LAB_ffffff800833f2b8;
      }
      if (param_2 == 0x4b71) {
        return -1;
      }
      if (param_2 < 0x4b72) {
        if (param_2 == 0x4b6d) {
          return -1;
        }
        if (param_2 != 0x4b70) {
          return -0x203;
        }
LAB_ffffff800833e658:
        iVar11 = FUN_ffffff800834a798(param_3);
        return iVar11;
      }
      bVar7 = false;
      if (param_2 == 0x4b72) goto LAB_ffffff800833f40c;
      if (1 < param_2 - 0x4bfa) {
        return -0x203;
      }
LAB_ffffff800833f4c8:
      uVar15 = 0;
LAB_ffffff800833e9c8:
      iVar11 = FUN_ffffff8008343a18(param_2,param_3,uVar15);
      return iVar11;
    }
    if (param_2 < 0x4b64) {
      if (0x4b47 < param_2) {
        if (0x4b4d < param_2) {
          if (param_2 == 0x4b60) goto LAB_ffffff800833eae8;
          if (param_2 < 0x4b61) {
            if (param_2 == 0x4b4e) {
              return -1;
            }
            goto LAB_ffffff800833e9ec;
          }
          if (param_2 != 0x4b62) {
            if (param_2 < 0x4b63) {
              return -1;
            }
LAB_ffffff800833e40c:
            iVar11 = FUN_ffffff80083440a0(uVar10,(ulong)param_3 & 0xffffffff);
            return iVar11;
          }
          goto LAB_ffffff800833edd0;
        }
        if (0x4b4b < param_2) {
          uVar24 = 0;
          goto LAB_ffffff800833f274;
        }
        uVar15 = 0;
        if (param_2 < 0x4b4a) goto LAB_ffffff800833e864;
        goto LAB_ffffff800833f4c8;
      }
      if (0x4b45 < param_2) {
        uVar15 = 0;
        goto LAB_ffffff800833f29c;
      }
      if (param_2 == 0x4b3b) goto LAB_ffffff800833eb38;
      if (0x4b3b < param_2) {
        if (param_2 == 0x4b40) goto LAB_ffffff800833ecd0;
        if (param_2 < 0x4b41) goto LAB_ffffff800833e888;
        if (param_2 != 0x4b44) {
          if (0x4b44 < param_2) {
            return -1;
          }
          if (param_2 == 0x4b41) {
            return -1;
          }
          return -0x203;
        }
        goto LAB_ffffff800833ea88;
      }
      if (0x4b32 < param_2) {
        if (param_2 != 0x4b33) {
          if (param_2 == 0x4b3a) {
            return -1;
          }
          return -0x203;
        }
        goto LAB_ffffff800833ed80;
      }
      if (param_2 < 0x4b31) {
        if (param_2 < 0x4b2f) {
          return -0x203;
        }
        return -1;
      }
    }
    uVar15 = 0;
LAB_ffffff800833f354:
    iVar11 = FUN_ffffff8008344bf0(uVar10,param_2,param_3,uVar15);
    return iVar11;
  }
  if (param_2 < 0x4b66) {
    if (param_2 < 0x4b64) {
      if (0x4b47 < param_2) {
        if (0x4b4d < param_2) {
          if (param_2 == 0x4b60) {
LAB_ffffff800833eae8:
            local_20 = 1;
            uStack_1c = 0x80000000;
            uStack_14 = 0x20;
LAB_ffffff800833eb1c:
            uStack_1e = 0;
            uStack_1f = 0;
            uStack_18 = 8;
            local_10 = 0x100;
            local_8 = param_3;
            iVar11 = FUN_ffffff800834c6b8
                               (*(undefined8 *)
                                 (&DAT_ffffff8008acdb28 + (long)(int)_DAT_ffffff8008acd90c * 0x28),
                                &local_20);
            return iVar11;
          }
          if (param_2 < 0x4b61) {
            if (param_2 == 0x4b4e) {
              cVar9 = FUN_ffffff800802b418(5);
              if (cVar9 == '\0') {
                return -1;
              }
              if ((undefined1 *)0x3f < (undefined1 *)((long)param_3 + -1) || param_3 == (uint *)0x9)
              {
                return -0x16;
              }
              FUN_ffffff8008683ba8(0xffffff8008acd748);
              FUN_ffffff800803fee0(_DAT_ffffff8008acd750);
              lVar27 = sp_el0;
              _DAT_ffffff8008acd750 = *(int **)(lVar27 + 0x478);
              if (_DAT_ffffff8008acd750 != (int *)0x0) {
                Hint_Prefetch(_DAT_ffffff8008acd750,2,0,1);
                do {
                  cVar9 = '\x01';
                  bVar7 = (bool)ExclusiveMonitorPass(_DAT_ffffff8008acd750,0x10);
                  if (bVar7) {
                    *_DAT_ffffff8008acd750 = *_DAT_ffffff8008acd750 + 1;
                    cVar9 = ExclusiveMonitorsStatus();
                  }
                } while (cVar9 != '\0');
              }
              _DAT_ffffff8008acd758 = (uint)param_3;
              FUN_ffffff8008684060(0xffffff8008acd748);
              return 0;
            }
LAB_ffffff800833e9ec:
            if (param_2 != 0x4b52) {
              return -0x203;
            }
            cVar9 = FUN_ffffff800802b418(0x1a);
            if (cVar9 == '\0') {
              return -1;
            }
            lVar27 = sp_el0;
            bVar7 = (uint *)0xfffffffffffffff7 < param_3;
            puVar3 = param_3 + 2;
            uVar16 = 0;
            if (!bVar7 || puVar3 == (uint *)0x0) {
              uVar16 = *(ulong *)(lVar27 + 8);
            }
            if (bVar7) {
              puVar3 = (uint *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar16) ||
                CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar7)) &&
                puVar3 != (uint *)(uVar16 + !bVar7)) {
              return -0xe;
            }
            lVar13 = FUN_ffffff800826f680(&local_20,param_3,8);
            if (lVar13 != 0) {
              return -0xe;
            }
            iVar11 = FUN_ffffff8008343760(&local_20);
            if (iVar11 != 0) {
              return iVar11;
            }
            bVar7 = (uint *)0xfffffffffffffff7 < param_3;
            puVar3 = param_3 + 2;
            uVar16 = 0;
            if (!bVar7 || puVar3 == (uint *)0x0) {
              uVar16 = *(ulong *)(lVar27 + 8);
            }
            if (bVar7) {
              puVar3 = (uint *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar16) ||
                CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar7)) &&
                puVar3 != (uint *)(uVar16 + !bVar7)) {
              return -0xe;
            }
            lVar27 = FUN_ffffff800826fd00(param_3,&local_20,8);
            goto joined_r0xffffff800833ea80;
          }
          if (param_2 != 0x4b62) {
            if (0x4b62 < param_2) goto LAB_ffffff800833e40c;
            local_20 = 0;
            uStack_1c = 0x80000001;
            uStack_14 = 0;
            goto LAB_ffffff800833eb1c;
          }
LAB_ffffff800833edd0:
          uVar29 = FUN_ffffff8008344ec0(uVar10);
          goto LAB_ffffff800833ea90;
        }
        if (0x4b4b < param_2) {
          uVar24 = 1;
LAB_ffffff800833f274:
          cVar9 = FUN_ffffff800802b418(0x1a);
          if (cVar9 == '\0') {
            uVar24 = 0;
          }
          iVar11 = FUN_ffffff8008344148(param_2,param_3,uVar24);
          return iVar11;
        }
        uVar15 = 1;
        if (param_2 < 0x4b4a) {
LAB_ffffff800833e864:
          iVar11 = FUN_ffffff8008344700(param_2,param_3,uVar15);
          return iVar11;
        }
        goto LAB_ffffff800833e9c4;
      }
      if (0x4b45 < param_2) {
        uVar15 = 1;
LAB_ffffff800833f29c:
        iVar11 = FUN_ffffff80083442f0(param_2,param_3,uVar15,uVar10);
        return iVar11;
      }
      if (param_2 == 0x4b3b) {
LAB_ffffff800833eb38:
        uVar29 = (uint)*(byte *)(lVar27 + 0x1b4);
        goto LAB_ffffff800833ea90;
      }
      if (0x4b3b < param_2) {
        if (param_2 == 0x4b40) {
LAB_ffffff800833ecd0:
          iVar11 = FUN_ffffff8008346430(param_3);
          return iVar11;
        }
        if (param_2 < 0x4b41) {
LAB_ffffff800833e888:
          if (param_2 < 0x4b3e) {
            return -0x16;
          }
          return -0x203;
        }
        if (param_2 != 0x4b44) {
          if (param_2 < 0x4b45) {
            if (param_2 != 0x4b41) {
              return -0x203;
            }
            iVar11 = FUN_ffffff8008345df8(param_3);
          }
          else {
            iVar11 = FUN_ffffff8008343f90(uVar10,(ulong)param_3 & 0xffffffff);
            if (iVar11 == 0) {
              FUN_ffffff8008339cc8(param_1);
              return 0;
            }
          }
          return iVar11;
        }
LAB_ffffff800833ea88:
        uVar29 = FUN_ffffff8008344e48(uVar10);
        goto LAB_ffffff800833ea90;
      }
      if (0x4b32 < param_2) {
        if (param_2 != 0x4b33) {
          if (param_2 != 0x4b3a) {
            return -0x203;
          }
          if (&DAT_00000004 <= param_3) {
            return -0x16;
          }
          switch((ulong)param_3 & 0xffffffff) {
          case 0:
          case 1:
            cVar9 = (char)param_3;
            break;
          case 2:
          case 3:
            cVar9 = '\0';
            param_3 = (uint *)0x0;
            break;
          default:
            return -0x16;
          }
          if ((*(char *)(lVar27 + 0x1b4) == cVar9) ||
             (*(char *)(lVar27 + 0x1b4) = cVar9, uVar10 != _DAT_ffffff8008acd90c)) {
            return 0;
          }
          FUN_ffffff80080780b8();
          if (param_3 == (uint *)0x0) {
            FUN_ffffff8008349368();
            FUN_ffffff8008079870();
            return 0;
          }
          FUN_ffffff8008347998(1);
          FUN_ffffff8008079870();
          return 0;
        }
LAB_ffffff800833ed80:
        lVar27 = sp_el0;
        bVar7 = (uint *)0xfffffffffffffffe < param_3;
        puVar26 = (undefined1 *)((long)param_3 + 1);
        uVar16 = 0;
        if (!bVar7 || puVar26 == (undefined1 *)0x0) {
          uVar16 = *(ulong *)(lVar27 + 8);
        }
        if (bVar7) {
          puVar26 = (undefined1 *)0xffffffffffffffff;
        }
        if (!((CARRY8((ulong)puVar26,~uVar16) || CARRY8((ulong)(puVar26 + ~uVar16),(ulong)bVar7)) &&
             puVar26 != (undefined1 *)(uVar16 + !bVar7))) {
          if (((ulong)param_3 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_3 = (uint *)0x0;
          }
          *(undefined1 *)param_3 = 2;
          return 0;
        }
        return -0xe;
      }
      if (param_2 < 0x4b31) {
        if (param_2 == 0x4b2f) {
          uVar16 = 0;
          if ((param_3 != (uint *)0x0) && (uVar16 = 0, param_3 != (uint *)0x0)) {
            uVar16 = 0x1234de / (ulong)param_3;
          }
          FUN_ffffff8008342450(uVar16,0);
          return 0;
        }
        if (param_2 != 0x4b30) {
          return -0x203;
        }
        iVar11 = FUN_ffffff800808f218((ulong)param_3 >> 0x10 & 0xffff);
        uVar29 = 0;
        if (iVar11 != 0) {
          uVar28 = (uint)param_3 & 0xffff;
          uVar29 = uVar28;
          if ((((ulong)param_3 & 0xffff) != 0) && (uVar29 = 0, ((ulong)param_3 & 0xffff) != 0)) {
            uVar29 = 0x1234de / uVar28;
          }
        }
        FUN_ffffff8008342450(uVar29);
        return 0;
      }
    }
    uVar15 = 1;
    goto LAB_ffffff800833f354;
  }
  if (param_2 == 0x5600) {
LAB_ffffff800833eb40:
    lVar27 = 0;
    do {
      lVar13 = *(long *)(*(long *)(_DAT_ffffff8008acd910 + 0x80) + lVar27 * 8);
      if ((lVar13 == 0) || (*(int *)(lVar13 + 0x1e8) == 0)) {
        uVar29 = (int)lVar27 + 1;
        goto LAB_ffffff800833ea90;
      }
      lVar27 = lVar27 + 1;
    } while (lVar27 != 0x3f);
    uVar29 = 0xffffffff;
LAB_ffffff800833ea90:
    lVar27 = sp_el0;
    bVar7 = (uint *)0xfffffffffffffffb < param_3;
    puVar3 = param_3 + 1;
    uVar16 = 0;
    if (!bVar7 || puVar3 == (uint *)0x0) {
      uVar16 = *(ulong *)(lVar27 + 8);
    }
    if (bVar7) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if (!((CARRY8((ulong)puVar3,~uVar16) || CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar7)) &&
         puVar3 != (uint *)(uVar16 + !bVar7))) {
      if (((ulong)param_3 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_3 = (uint *)0x0;
      }
      *param_3 = uVar29;
      return 0;
    }
    return -0xe;
  }
  if (param_2 < 0x5601) {
    if (param_2 < 0x4b6d) {
      if (param_2 < 0x4b6b) {
        if (param_2 == 0x4b68) {
          FUN_ffffff8008345928(lVar27);
          return 0;
        }
        if (param_2 < 0x4b68) {
          bVar7 = true;
LAB_ffffff800833f374:
          lVar13 = sp_el0;
          bVar8 = (uint *)0xffffffffffffffef < param_3;
          puVar3 = param_3 + 4;
          uVar16 = 0;
          if (!bVar8 || puVar3 == (uint *)0x0) {
            uVar16 = *(ulong *)(lVar13 + 8);
          }
          if (bVar8) {
            puVar3 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar3,~uVar16) || CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar8)
              ) && puVar3 != (uint *)(uVar16 + !bVar8)) {
            return -0xe;
          }
          lVar17 = FUN_ffffff800826f680(&local_20,param_3,0x10);
          if (lVar17 != 0) {
            return -0xe;
          }
          uVar16 = CONCAT44(uStack_14,uStack_18);
          if (uVar16 != 0) {
            uVar21 = (ulong)CONCAT11(uStack_1f,local_20) * 4;
            bVar8 = CARRY8(uVar16,uVar21);
            uVar21 = uVar16 + uVar21;
            uVar2 = 0;
            if (!bVar8 || uVar21 == 0) {
              uVar2 = *(ulong *)(lVar13 + 8);
            }
            if (bVar8) {
              uVar21 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar21,~uVar2) || CARRY8(uVar21 + ~uVar2,(ulong)bVar8)) &&
                uVar21 != uVar2 + !bVar8) {
              return -0xe;
            }
          }
          if (param_2 == 0x4b67) {
            if (!bVar7) {
              return -1;
            }
            iVar11 = FUN_ffffff8008345fa0(lVar27,CONCAT11(uStack_1f,local_20));
            return iVar11;
          }
          if ((!bVar7) && (*(ushort *)(lVar27 + 0x168) != _DAT_ffffff8008acd90c)) {
            return -1;
          }
          iVar11 = FUN_ffffff8008345968(lVar27,CONCAT11(uStack_1f,local_20),param_3,uVar16);
          return iVar11;
        }
        if (param_2 != 0x4b69) {
          if (param_2 == 0x4b6a) {
            iVar11 = FUN_ffffff8008345ed0(param_3);
            return iVar11;
          }
          return -0x203;
        }
LAB_ffffff800833ed00:
        iVar11 = FUN_ffffff8008345780(param_3);
        return iVar11;
      }
      bVar7 = true;
LAB_ffffff800833f2b8:
      lVar27 = sp_el0;
      bVar8 = (uint *)0xffffffffffffffef < param_3;
      puVar3 = param_3 + 4;
      uVar16 = 0;
      if (!bVar8 || puVar3 == (uint *)0x0) {
        uVar16 = *(ulong *)(lVar27 + 8);
      }
      if (bVar8) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar16) || CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar8)) &&
          puVar3 != (uint *)(uVar16 + !bVar8)) {
        return -0xe;
      }
      lVar13 = FUN_ffffff800826f680(&local_30,param_3,0x10);
      if (lVar13 != 0) {
        return -0xe;
      }
      if (param_2 == 0x4b6c) {
        if (!bVar7) {
          return -1;
        }
        local_20 = 0;
        uStack_1f = 0;
        uStack_1e = 0;
        uStack_1c = 0x80000000;
        uStack_14 = (uint)local_2e;
        uStack_18 = 8;
        local_10 = (uint)local_30;
        local_8 = (uint *)local_28;
        iVar11 = FUN_ffffff800834c6b8
                           (*(undefined8 *)
                             (&DAT_ffffff8008acdb28 + (long)(int)_DAT_ffffff8008acd90c * 0x28),
                            &local_20);
        return iVar11;
      }
      local_20 = 1;
      uStack_1f = 0;
      uStack_1e = 0;
      local_8 = (uint *)local_28;
      uStack_14 = (uint)local_2e;
      local_10 = (uint)local_30;
      uStack_1c = 0x80000000;
      uStack_18 = 8;
      iVar11 = FUN_ffffff800834c6b8
                         (*(undefined8 *)
                           (&DAT_ffffff8008acdb28 + (long)(int)_DAT_ffffff8008acd90c * 0x28),
                          &local_20);
      if (iVar11 != 0) {
        return iVar11;
      }
      local_2e = (ushort)uStack_14;
      local_30 = (ushort)local_10;
      bVar7 = (uint *)0xffffffffffffffef < param_3;
      puVar3 = param_3 + 4;
      uVar16 = 0;
      if (!bVar7 || puVar3 == (uint *)0x0) {
        uVar16 = *(ulong *)(lVar27 + 8);
      }
      if (bVar7) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar16) || CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar7)) &&
          puVar3 != (uint *)(uVar16 + !bVar7)) {
        return -0xe;
      }
      lVar27 = FUN_ffffff800826fd00(param_3,&local_30,0x10);
joined_r0xffffff800833ea80:
      if (lVar27 == 0) {
        return 0;
      }
      return -0xe;
    }
    if (param_2 == 0x4b72) {
      bVar7 = true;
LAB_ffffff800833f40c:
      lVar13 = sp_el0;
      bVar8 = (uint *)0xffffffffffffffdf < param_3;
      puVar3 = param_3 + 8;
      uVar16 = 0;
      if (!bVar8 || puVar3 == (uint *)0x0) {
        uVar16 = *(ulong *)(lVar13 + 8);
      }
      if (bVar8) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar16) || CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar8)) &&
          puVar3 != (uint *)(uVar16 + !bVar8)) {
        return -0xe;
      }
      lVar13 = FUN_ffffff800826f680(&local_20,param_3,0x20);
      if (lVar13 != 0) {
        return -0xe;
      }
      if ((!bVar7) && (CONCAT22(uStack_1e,CONCAT11(uStack_1f,local_20)) != 1)) {
        return -1;
      }
      iVar11 = FUN_ffffff800834c6b8(lVar27,&local_20);
      if (iVar11 != 0) {
        return iVar11;
      }
      lVar27 = sp_el0;
      bVar7 = (uint *)0xffffffffffffffdf < param_3;
      puVar3 = param_3 + 8;
      uVar16 = 0;
      if (!bVar7 || puVar3 == (uint *)0x0) {
        uVar16 = *(ulong *)(lVar27 + 8);
      }
      if (bVar7) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if (!((CARRY8((ulong)puVar3,~uVar16) || CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar7))
           && puVar3 != (uint *)(uVar16 + !bVar7))) {
        lVar27 = FUN_ffffff800826fd00(param_3,&local_20,0x20);
        if (lVar27 == 0) {
          return 0;
        }
        return -0xe;
      }
      return -0xe;
    }
    if (param_2 < 0x4b73) {
      if (param_2 != 0x4b70) {
        if (0x4b70 < param_2) {
          iVar11 = FUN_ffffff800834a630(param_3);
          return iVar11;
        }
        if (param_2 != 0x4b6d) {
          return -0x203;
        }
        local_8 = (uint *)0x0;
        local_20 = 2;
        uStack_1f = 0;
        uStack_1e = 0;
        iVar11 = FUN_ffffff800834c6b8
                           (*(undefined8 *)
                             (&DAT_ffffff8008acdb28 + (long)(int)_DAT_ffffff8008acd90c * 0x28),
                            &local_20);
        if (iVar11 == 0) {
          FUN_ffffff80080780b8();
          FUN_ffffff80083462a8
                    (*(undefined8 *)
                      (&DAT_ffffff8008acdb28 + (long)(int)_DAT_ffffff8008acd90c * 0x28));
          FUN_ffffff8008079870();
          return 0;
        }
        return iVar11;
      }
      goto LAB_ffffff800833e658;
    }
    if (param_2 < 0x4bfa) {
      return -0x203;
    }
    if (0x4bfb < param_2) {
      if (param_2 != 0x541c) {
        return -0x203;
      }
      goto LAB_ffffff800833e834;
    }
LAB_ffffff800833e9c4:
    uVar15 = 1;
    goto LAB_ffffff800833e9c8;
  }
  if (param_2 == 0x5608) {
LAB_ffffff800833eb80:
    if ((uint *)0x3f < param_3) {
      return -6;
    }
    if (param_3 == (uint *)0x0) {
      FUN_ffffff800833dba8();
      return 0;
    }
    FUN_ffffff80080780b8();
    puVar26 = (undefined1 *)((long)param_3 + -1);
    lVar27 = *(long *)(*(long *)(_DAT_ffffff8008acd910 + 0x80) + (long)puVar26 * 8);
    if ((((lVar27 != 0) && (*(int *)(lVar27 + 0x1e8) != 0)) ||
        ((uint)puVar26 == _DAT_ffffff8008acd90c)) ||
       (*(long *)(&DAT_ffffff8008acdb28 + ((ulong)puVar26 & 0xffffffff) * 0x28) ==
        _DAT_ffffff8008acd5c0)) {
      FUN_ffffff8008079870();
      return -0x10;
    }
    iVar11 = 0;
    if ((uint)puVar26 != 0) {
      lVar27 = FUN_ffffff8008349ca8((ulong)puVar26 & 0xffffffff);
      FUN_ffffff8008079870();
      if (lVar27 == 0) {
        return 0;
      }
      FUN_ffffff800833b610(lVar27);
      FUN_ffffff8008151e68(lVar27);
      return 0;
    }
LAB_ffffff800833e474:
    FUN_ffffff8008079870();
    return iVar11;
  }
  if (param_2 < 0x5609) {
    if (param_2 == 0x5603) {
LAB_ffffff800833ebe8:
      lVar27 = sp_el0;
      bVar7 = (uint *)0xfffffffffffffffd < param_3;
      puVar1 = (ushort *)((long)param_3 + 2);
      uVar16 = 0;
      if (!bVar7 || puVar1 == (ushort *)0x0) {
        uVar16 = *(ulong *)(lVar27 + 8);
      }
      if (bVar7) {
        puVar1 = (ushort *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar1,~uVar16) || CARRY8((ulong)((long)puVar1 + ~uVar16),(ulong)bVar7)) &&
          puVar1 != (ushort *)(uVar16 + !bVar7)) {
        return -0xe;
      }
      puVar3 = param_3;
      if (((ulong)param_3 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (uint *)0x0;
      }
      *(ushort *)puVar3 = (short)_DAT_ffffff8008acd90c + 1;
      uVar10 = 2;
      iVar11 = 0;
      uVar19 = 1;
      do {
        lVar27 = *(long *)(*(long *)(_DAT_ffffff8008acd910 + 0x80) + (long)iVar11 * 8);
        uVar20 = uVar19;
        if ((lVar27 != 0) && (uVar20 = uVar10 | uVar19, *(int *)(lVar27 + 0x1e8) == 0)) {
          uVar20 = uVar19;
        }
        iVar11 = iVar11 + 1;
        uVar6 = uVar10 & 0x7fff;
        uVar10 = uVar10 * 2;
        uVar19 = uVar20;
      } while (iVar11 < 0x3f && uVar6 != 0);
      lVar27 = sp_el0;
      puVar3 = param_3 + 1;
      bVar7 = (uint *)0xfffffffffffffffd < puVar3;
      puVar1 = (ushort *)((long)param_3 + 6);
      uVar16 = 0;
      if (!bVar7 || puVar1 == (ushort *)0x0) {
        uVar16 = *(ulong *)(lVar27 + 8);
      }
      if (bVar7) {
        puVar1 = (ushort *)0xffffffffffffffff;
      }
      if (!((CARRY8((ulong)puVar1,~uVar16) || CARRY8((ulong)((long)puVar1 + ~uVar16),(ulong)bVar7))
           && puVar1 != (ushort *)(uVar16 + !bVar7))) {
        if (((ulong)puVar3 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (uint *)0x0;
        }
        *(ushort *)puVar3 = uVar20;
        return 0;
      }
      return -0xe;
    }
    if (param_2 < 0x5604) {
      if (param_2 != 0x5601) {
        if (param_2 != 0x5602) {
          return -0x203;
        }
        lVar13 = sp_el0;
        bVar7 = (uint *)0xfffffffffffffff7 < param_3;
        puVar3 = param_3 + 2;
        uVar16 = 0;
        if (!bVar7 || puVar3 == (uint *)0x0) {
          uVar16 = *(ulong *)(lVar13 + 8);
        }
        if (bVar7) {
          puVar3 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar3,~uVar16) || CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar7))
            && puVar3 != (uint *)(uVar16 + !bVar7)) {
          return -0xe;
        }
        lVar13 = FUN_ffffff800826f680(&local_20,param_3,8);
        if (lVar13 != 0) {
          return -0xe;
        }
        if (1 < local_20) {
          return -0x16;
        }
        FUN_ffffff80080780b8();
        *(ulong *)(lVar27 + 0x24c) =
             CONCAT44(uStack_1c,CONCAT22(uStack_1e,CONCAT11(uStack_1f,local_20)));
        *(undefined2 *)(lVar27 + 0x252) = 0;
        FUN_ffffff800803fee0(*(undefined8 *)(lVar27 + 600));
        lVar13 = sp_el0;
        piVar14 = *(int **)(lVar13 + 0x478);
        if (piVar14 != (int *)0x0) {
          Hint_Prefetch(piVar14,2,0,1);
          do {
            cVar9 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar7) {
              *piVar14 = *piVar14 + 1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
        }
        *(int **)(lVar27 + 600) = piVar14;
        *(undefined4 *)(lVar27 + 0x260) = 0xffffffff;
        FUN_ffffff8008079870();
        return 0;
      }
LAB_ffffff800833ed28:
      FUN_ffffff80080780b8();
      uVar15 = *(undefined8 *)(lVar27 + 0x24c);
      local_20 = (byte)uVar15;
      uStack_1f = (undefined1)((ulong)uVar15 >> 8);
      uStack_1e = (undefined2)((ulong)uVar15 >> 0x10);
      uStack_1c = (undefined4)((ulong)uVar15 >> 0x20);
      FUN_ffffff8008079870();
      lVar27 = sp_el0;
      bVar7 = (uint *)0xfffffffffffffff7 < param_3;
      puVar3 = param_3 + 2;
      uVar16 = 0;
      if (!bVar7 || puVar3 == (uint *)0x0) {
        uVar16 = *(ulong *)(lVar27 + 8);
      }
      if (bVar7) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if (!((CARRY8((ulong)puVar3,~uVar16) || CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar7))
           && puVar3 != (uint *)(uVar16 + !bVar7))) {
        iVar11 = FUN_ffffff800826fd00(param_3,&local_20,8);
        if (iVar11 == 0) {
          return 0;
        }
        return -0xe;
      }
      return -0xe;
    }
    if (param_2 == 0x5606) {
      puVar26 = (undefined1 *)((long)param_3 + -1);
      if ((undefined1 *)0x3e < puVar26) {
        return -6;
      }
      FUN_ffffff80080780b8();
      iVar11 = FUN_ffffff8008349a10((ulong)puVar26 & 0xffffffff);
      FUN_ffffff8008079870();
      if (iVar11 == 0) {
        FUN_ffffff8008349ed8((ulong)puVar26 & 0xffffffff);
        return 0;
      }
      return iVar11;
    }
    if (0x5606 < param_2) {
      if ((undefined1 *)((long)param_3 + -1) < (undefined1 *)0x3f) {
        iVar11 = FUN_ffffff800833dee0((ulong)param_3 & 0xffffffff);
        return iVar11;
      }
      return -6;
    }
    if (param_2 != 0x5605) {
      return -0x203;
    }
    FUN_ffffff80080780b8();
    if (*(char *)(lVar27 + 0x24c) != '\x01') {
      FUN_ffffff8008079870();
      return -0x16;
    }
    iVar4 = *(int *)(lVar27 + 0x260);
    if (iVar4 < 0) {
      iVar11 = -0x16;
      if (param_3 == (uint *)0x2) {
        iVar11 = 0;
      }
      FUN_ffffff8008079870();
      return iVar11;
    }
    if (param_3 == (uint *)0x0) {
      iVar11 = 0;
      *(undefined4 *)(lVar27 + 0x260) = 0xffffffff;
    }
    else {
      *(undefined4 *)(lVar27 + 0x260) = 0xffffffff;
      iVar11 = FUN_ffffff8008349a10(iVar4);
      if (iVar11 == 0) {
        FUN_ffffff800833e028(*(undefined8 *)(&DAT_ffffff8008acdb28 + (long)iVar4 * 0x28));
        FUN_ffffff8008079870();
        return 0;
      }
    }
    goto LAB_ffffff800833e474;
  }
  if (param_2 == 0x560c) goto LAB_ffffff800833ece0;
  if (0x560c < param_2) {
    if (param_2 == 0x560e) goto LAB_ffffff800833ead8;
    if (param_2 < 0x560e) goto LAB_ffffff800833eb98;
    if (param_2 != 0x560f) {
      return -0x203;
    }
    lVar27 = sp_el0;
    bVar7 = (uint *)0xfffffffffffffff3 < param_3;
    puVar3 = param_3 + 3;
    uVar16 = 0;
    if (!bVar7 || puVar3 == (uint *)0x0) {
      uVar16 = *(ulong *)(lVar27 + 8);
    }
    if (bVar7) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar16) || CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar7)) &&
        puVar3 != (uint *)(uVar16 + !bVar7)) {
      return -0xe;
    }
    lVar13 = FUN_ffffff800826f680(&local_20,param_3,0xc);
    if (lVar13 != 0) {
      return -0xe;
    }
    uVar29 = CONCAT22(uStack_1e,CONCAT11(uStack_1f,local_20));
    if (0x3e < uVar29 - 1) {
      return -6;
    }
    iVar11 = (uVar29 & -(uint)(uVar29 < 0x40)) - 1;
    local_20 = (byte)iVar11;
    uStack_1f = (undefined1)((uint)iVar11 >> 8);
    uStack_1e = (undefined2)((uint)iVar11 >> 0x10);
    FUN_ffffff80080780b8();
    iVar11 = FUN_ffffff8008349a10(CONCAT22(uStack_1e,CONCAT11(uStack_1f,local_20)));
    if (iVar11 == 0) {
      lVar13 = *(long *)(&DAT_ffffff8008acdb28 +
                        (ulong)CONCAT22(uStack_1e,CONCAT11(uStack_1f,local_20)) * 0x28);
      *(ulong *)(lVar13 + 0x24c) = CONCAT44(uStack_18,uStack_1c);
      *(undefined2 *)(lVar13 + 0x252) = 0;
      FUN_ffffff800803fee0(*(undefined8 *)(lVar13 + 600));
      piVar14 = *(int **)(lVar27 + 0x478);
      if (piVar14 != (int *)0x0) {
        Hint_Prefetch(piVar14,2,0,1);
        do {
          cVar9 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar7) {
            *piVar14 = *piVar14 + 1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
      }
      *(int **)(lVar13 + 600) = piVar14;
      FUN_ffffff8008079870();
      FUN_ffffff8008349ed8(CONCAT22(uStack_1e,CONCAT11(uStack_1f,local_20)));
      return 0;
    }
    goto LAB_ffffff800833e474;
  }
  if (param_2 != 0x560a) {
    if (param_2 < 0x560b) {
      lVar27 = sp_el0;
      bVar7 = (uint *)0xfffffffffffffffd < param_3;
      puVar1 = (ushort *)((long)param_3 + 2);
      uVar16 = 0;
      if (!bVar7 || puVar1 == (ushort *)0x0) {
        uVar16 = *(ulong *)(lVar27 + 8);
      }
      if (bVar7) {
        puVar1 = (ushort *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar1,~uVar16) || CARRY8((ulong)((long)puVar1 + ~uVar16),(ulong)bVar7)) &&
          puVar1 != (ushort *)(uVar16 + !bVar7)) {
        return -0xe;
      }
      lVar27 = sp_el0;
      puVar3 = param_3;
      if (((ulong)param_3 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (uint *)0x0;
      }
      uVar29 = *puVar3;
      puVar1 = (ushort *)((long)param_3 + 2);
      bVar7 = (ushort *)0xfffffffffffffffd < puVar1;
      param_3 = param_3 + 1;
      uVar16 = 0;
      if (!bVar7 || param_3 == (uint *)0x0) {
        uVar16 = *(ulong *)(lVar27 + 8);
      }
      if (bVar7) {
        param_3 = (uint *)0xffffffffffffffff;
      }
      if (!((CARRY8((ulong)param_3,~uVar16) || CARRY8((ulong)((long)param_3 + ~uVar16),(ulong)bVar7)
            ) && param_3 != (uint *)(uVar16 + !bVar7))) {
        if (((ulong)puVar1 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar1 = (ushort *)0x0;
        }
        uVar10 = *puVar1;
        plVar22 = (long *)&DAT_ffffff8008acdb28;
        FUN_ffffff80080780b8();
        do {
          if (*plVar22 != 0) {
            *(undefined4 *)(*plVar22 + 0x2ec) = 1;
            FUN_ffffff80083488b0(*plVar22,uVar10,(ushort)uVar29);
          }
          plVar22 = plVar22 + 5;
        } while (plVar22 != (long *)0xffffff8008ace500);
        FUN_ffffff8008079870();
        return 0;
      }
      return -0xe;
    }
    goto LAB_ffffff800833e5d8;
  }
  lVar13 = sp_el0;
  bVar7 = (uint *)0xfffffffffffffff3 < param_3;
  puVar3 = param_3 + 3;
  uVar16 = 0;
  if (!bVar7 || puVar3 == (uint *)0x0) {
    uVar16 = *(ulong *)(lVar13 + 8);
  }
  if (bVar7) {
    puVar3 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar3,~uVar16) || CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar7)) &&
      puVar3 != (uint *)(uVar16 + !bVar7)) {
    return -0xe;
  }
  bVar7 = (uint *)0xfffffffffffffffd < param_3;
  puVar1 = (ushort *)((long)param_3 + 2);
  uVar16 = 0;
  if (!bVar7 || puVar1 == (ushort *)0x0) {
    uVar16 = *(ulong *)(lVar13 + 8);
  }
  if (bVar7) {
    puVar1 = (ushort *)0xffffffffffffffff;
  }
  uVar29 = 0;
  if (!CARRY8((ulong)puVar1,~uVar16) && !CARRY8((ulong)((long)puVar1 + ~uVar16),(ulong)bVar7) ||
      puVar1 == (ushort *)(uVar16 + !bVar7)) {
    lVar13 = sp_el0;
    puVar3 = param_3;
    if (((ulong)param_3 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar29 = (uint)(ushort)*puVar3;
  }
  lVar13 = sp_el0;
  puVar1 = (ushort *)((long)param_3 + 2);
  bVar7 = (ushort *)0xfffffffffffffffd < puVar1;
  puVar3 = param_3 + 1;
  uVar16 = 0;
  if (!bVar7 || puVar3 == (uint *)0x0) {
    uVar16 = *(ulong *)(lVar13 + 8);
  }
  if (bVar7) {
    puVar3 = (uint *)0xffffffffffffffff;
  }
  uVar28 = 0;
  if (!CARRY8((ulong)puVar3,~uVar16) && !CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar7) ||
      puVar3 == (uint *)(uVar16 + !bVar7)) {
    if (((ulong)puVar1 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (ushort *)0x0;
    }
    uVar28 = (uint)*puVar1;
  }
  lVar13 = sp_el0;
  puVar3 = param_3 + 1;
  bVar7 = (uint *)0xfffffffffffffffd < puVar3;
  puVar1 = (ushort *)((long)param_3 + 6);
  uVar16 = 0;
  if (!bVar7 || puVar1 == (ushort *)0x0) {
    uVar16 = *(ulong *)(lVar13 + 8);
  }
  if (bVar7) {
    puVar1 = (ushort *)0xffffffffffffffff;
  }
  uVar25 = 0;
  if (!CARRY8((ulong)puVar1,~uVar16) && !CARRY8((ulong)((long)puVar1 + ~uVar16),(ulong)bVar7) ||
      puVar1 == (ushort *)(uVar16 + !bVar7)) {
    if (((ulong)puVar3 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar25 = (uint)(ushort)*puVar3;
  }
  lVar13 = sp_el0;
  puVar1 = (ushort *)((long)param_3 + 6);
  bVar7 = (ushort *)0xfffffffffffffffd < puVar1;
  puVar3 = param_3 + 2;
  uVar16 = 0;
  if (!bVar7 || puVar3 == (uint *)0x0) {
    uVar16 = *(ulong *)(lVar13 + 8);
  }
  if (bVar7) {
    puVar3 = (uint *)0xffffffffffffffff;
  }
  uVar23 = 0;
  if (!CARRY8((ulong)puVar3,~uVar16) && !CARRY8((ulong)((long)puVar3 + ~uVar16),(ulong)bVar7) ||
      puVar3 == (uint *)(uVar16 + !bVar7)) {
    if (((ulong)puVar1 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (ushort *)0x0;
    }
    uVar23 = (uint)*puVar1;
  }
  lVar13 = sp_el0;
  puVar3 = param_3 + 2;
  bVar7 = (uint *)0xfffffffffffffffd < puVar3;
  puVar1 = (ushort *)((long)param_3 + 10);
  uVar16 = 0;
  if (!bVar7 || puVar1 == (ushort *)0x0) {
    uVar16 = *(ulong *)(lVar13 + 8);
  }
  if (bVar7) {
    puVar1 = (ushort *)0xffffffffffffffff;
  }
  uVar12 = 0;
  if (!CARRY8((ulong)puVar1,~uVar16) && !CARRY8((ulong)((long)puVar1 + ~uVar16),(ulong)bVar7) ||
      puVar1 == (ushort *)(uVar16 + !bVar7)) {
    if (((ulong)puVar3 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar12 = (uint)(ushort)*puVar3;
  }
  lVar13 = sp_el0;
  puVar1 = (ushort *)((long)param_3 + 10);
  bVar7 = (ushort *)0xfffffffffffffffd < puVar1;
  param_3 = param_3 + 3;
  uVar16 = 0;
  if (!bVar7 || param_3 == (uint *)0x0) {
    uVar16 = *(ulong *)(lVar13 + 8);
  }
  if (bVar7) {
    param_3 = (uint *)0xffffffffffffffff;
  }
  uVar18 = 0;
  if (!CARRY8((ulong)param_3,~uVar16) && !CARRY8((ulong)((long)param_3 + ~uVar16),(ulong)bVar7) ||
      param_3 == (uint *)(uVar16 + !bVar7)) {
    if (((ulong)puVar1 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (ushort *)0x0;
    }
    uVar18 = (uint)*puVar1;
  }
  if (uVar25 == 0) {
    uVar25 = (uint)*(ushort *)(lVar27 + 0x178);
  }
  if (uVar23 == 0) {
    if (uVar12 == 0 || uVar18 == 0) goto LAB_ffffff800833f104;
LAB_ffffff800833f178:
    if (uVar28 == 0) {
      uVar28 = 0;
      if (uVar18 != 0) {
        uVar28 = uVar12 / uVar18;
      }
    }
    else {
      uVar5 = 0;
      if (uVar18 != 0) {
        uVar5 = uVar12 / uVar18;
      }
      if (uVar28 != uVar5) {
        return -0x16;
      }
    }
  }
  else {
    if (uVar29 == 0) {
      uVar29 = 0;
      if (uVar23 != 0) {
        uVar29 = uVar25 / uVar23;
      }
    }
    else {
      uVar5 = 0;
      if (uVar23 != 0) {
        uVar5 = uVar25 / uVar23;
      }
      if (uVar29 != uVar5) {
        return -0x16;
      }
    }
    if (uVar12 != 0 && uVar18 != 0) goto LAB_ffffff800833f178;
  }
  if (0x20 < uVar23) {
    return -0x16;
  }
LAB_ffffff800833f104:
  plVar22 = (long *)&DAT_ffffff8008acdb28;
  do {
    if (*plVar22 != 0) {
      FUN_ffffff80080780b8();
      if (uVar25 != 0) {
        *(uint *)(*plVar22 + 0x178) = uVar25;
      }
      if (uVar23 != 0) {
        *(uint *)(*plVar22 + 0x1ec) = uVar23;
      }
      *(undefined4 *)(*plVar22 + 0x2ec) = 1;
      FUN_ffffff80083488b0(*plVar22,uVar28,uVar29);
      FUN_ffffff8008079870();
    }
    plVar22 = plVar22 + 5;
  } while (plVar22 != (long *)0xffffff8008ace500);
  return 0;
}

