// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008563b78
// address: 0xffffff8008563b78
// body: available
// range: 0xffffff8008563b78-0xffffff8008563ce3 inclusive
// range: 0xffffff8008563ce8-0xffffff8008563d13 inclusive
// range: 0xffffff8008563d18-0xffffff8008563e93 inclusive
// range: 0xffffff8008563e98-0xffffff800856407b inclusive
// range: 0xffffff8008564080-0xffffff8008564223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008563b78(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  int *piVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  short sVar15;
  long *plVar16;
  undefined8 uVar17;
  uint local_40;
  uint local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar14 = *(long *)(param_3 + 0x20);
  plVar16 = *(long **)(lVar14 + 0x2e0);
  uVar3 = *(ushort *)(lVar14 + 0x244);
  if (plVar16 == (long *)0x0) goto LAB_ffffff8008563be4;
  uVar10 = (ulong)*(ushort *)(param_3 + 0xb4);
  lVar11 = *(long *)(param_3 + 0xc0);
  lVar9 = lVar11 + uVar10;
  if (uVar3 == 3) {
    if ((*(short *)(lVar9 + 2) != -0x3400) || (*(short *)(lVar11 + uVar10) != 0x300))
    goto LAB_ffffff8008563be4;
  }
  else if (uVar3 < 4) {
    if (uVar3 != 0) {
      if (uVar3 == 1) goto LAB_ffffff8008563cf0;
      goto LAB_ffffff8008563c20;
    }
    if ((*(short *)(lVar9 + 2) != -0x3400) || (*(short *)(lVar11 + uVar10) != 0))
    goto LAB_ffffff8008563be4;
  }
  else if ((uVar3 == 6) || (uVar3 == 0x306)) {
LAB_ffffff8008563cf0:
    if ((*(short *)(lVar11 + uVar10) != 0x100 && *(short *)(lVar11 + uVar10) != 0x600) ||
       (*(short *)(lVar9 + 2) != 8)) goto LAB_ffffff8008563be4;
  }
  else {
LAB_ffffff8008563c20:
    if ((*(short *)(lVar9 + 2) != 8) ||
       (*(ushort *)(lVar11 + uVar10) != (ushort)(uVar3 << 8 | uVar3 >> 8)))
    goto LAB_ffffff8008563be4;
  }
  if ((*(short *)(lVar9 + 6) - 0x100U & 0xfeff) != 0) {
LAB_ffffff8008563be4:
    FUN_ffffff80084c9b70(param_3);
    return 1;
  }
  uVar10 = (ulong)*(byte *)(lVar14 + 0x26f);
  lVar11 = lVar9 + 8;
  lVar1 = lVar11 + uVar10 + 4;
  local_40 = *(uint *)(lVar11 + uVar10);
  local_3c = *(uint *)(lVar1 + uVar10);
  if ((((local_3c & 0xf0) == 0xe0) ||
      (((lVar13 = *(long *)(*(long *)(*plVar16 + 0x498) + 0x2a8), *(int *)(lVar13 + 0x6c) == 0 &&
        (*(int *)((long)plVar16 + 300) == 0)) && ((local_3c & 0xff) == 0x7f)))) ||
     ((local_40 == local_3c && ((*(int *)(lVar13 + 0x80) != 0 || ((int)plVar16[0x28] != 0))))))
  goto LAB_ffffff8008563be4;
  if (uVar3 == 0xf) {
    lVar11 = lVar14 + 0x358;
  }
  if (*(short *)(lVar9 + 6) == 0x100) {
    uVar10 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
    if ((uVar10 == 0) || ((*(ushort *)(uVar10 + 0x60) >> 9 & 1) == 0)) {
      uVar17 = 0;
      if (local_40 == 0) goto LAB_ffffff8008564020;
    }
    else {
      uVar17 = FUN_ffffff800857c6c8(uVar10,0x2080020);
      bVar5 = *(short *)(lVar9 + 6) != 0x100;
      if (local_40 == 0) {
        if (bVar5) goto LAB_ffffff8008563ccc;
LAB_ffffff8008564020:
        iVar6 = FUN_ffffff8008572e38(param_1,lVar14,local_3c);
        if (((iVar6 == 2) && (iVar6 = FUN_ffffff8008677df4(plVar16,local_40,local_3c), iVar6 == 0))
           && ((*(uint *)(lVar14 + 0x230) >> 7 & 1) == 0)) {
          FUN_ffffff8008563ac0
                    (2,0x806,local_40,lVar14,local_3c,lVar11,*(undefined8 *)(lVar14 + 0x318),lVar11,
                     uVar17);
        }
        goto LAB_ffffff8008563ccc;
      }
      if (bVar5) goto LAB_ffffff8008563d4c;
    }
    iVar6 = FUN_ffffff8008528c70(param_3,local_3c,local_40,0,lVar14);
    if (iVar6 != 0) goto LAB_ffffff8008563d4c;
    uVar10 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
    sVar15 = *(short *)(uVar10 + 0xa8);
    if (sVar15 != 2) {
      if ((int)plVar16[0x19] != 0 && sVar15 == 1) {
        lVar13 = *(long *)(uVar10 + 0x18);
        if (lVar14 == lVar13) {
          if ((local_40 != local_3c) && ((int)plVar16[0x25] != 0)) goto LAB_ffffff8008563f68;
        }
        else if ((((*(int *)(*(long *)(*(long *)(*plVar16 + 0x498) + 0x2a8) + 0x10) != 0) ||
                  ((int)plVar16[0x1a] != 0)) &&
                 ((iVar6 = *(int *)((long)plVar16 + 0xfc), iVar6 == 0 ||
                  (((iVar6 != -1 && (lVar13 = *(long *)(lVar13 + 0x2e0), lVar13 != 0)) &&
                   (iVar8 = *(int *)(lVar13 + 0xfc), iVar6 != iVar8 && iVar8 != -1)))))) ||
                (lVar13 = FUN_ffffff80084ede50(&DAT_ffffff8008a711f0,param_1,&local_3c,lVar14,0),
                lVar13 != 0)) {
LAB_ffffff8008563f68:
          lVar9 = FUN_ffffff80084f1aa8(&DAT_ffffff8008a711f0,lVar11,&local_40,lVar14);
          if (lVar9 != 0) {
            piVar2 = (int *)(lVar9 + 0x2c);
            Hint_Prefetch(piVar2,2,0,1);
            do {
              iVar6 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar6 + -1 == 0) {
              FUN_ffffff80084eff40();
            }
          }
          if ((((*(uint *)(param_3 + 0x30) & 1) == 0) && ((*(byte *)(param_3 + 0x88) & 7) != 0)) &&
             (*(int *)(plVar16[0x17] + 0x88) != 0)) {
            FUN_ffffff80084ee328(&DAT_ffffff8008a711f0,plVar16[0x17],param_3);
            goto LAB_ffffff8008563cd4;
          }
          if ((*(uint *)(lVar14 + 0x230) >> 7 & 1) == 0) {
            FUN_ffffff8008563ac0
                      (2,0x806,local_40,lVar14,local_3c,lVar11,*(undefined8 *)(lVar14 + 0x318),
                       lVar11,uVar17);
          }
          goto LAB_ffffff8008563ccc;
        }
      }
      goto LAB_ffffff8008563d4c;
    }
    iVar6 = FUN_ffffff8008677df4(plVar16,local_40,local_3c);
    if (iVar6 == 0) {
      if ((*(int *)(*(long *)(*(long *)(*plVar16 + 0x498) + 0x2a8) + 0x38) == 0) &&
         ((int)plVar16[0x1f] == 0)) {
LAB_ffffff8008564178:
        lVar9 = FUN_ffffff80084f1aa8(&DAT_ffffff8008a711f0,lVar11,&local_40,lVar14);
        if (lVar9 != 0) {
          if ((*(uint *)(lVar14 + 0x230) >> 7 & 1) == 0) {
            FUN_ffffff8008563ac0
                      (2,0x806,local_40,lVar14,local_3c,lVar11,*(undefined8 *)(lVar14 + 0x318),
                       lVar11,uVar17);
          }
          piVar2 = (int *)(lVar9 + 0x2c);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar6 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar6 + -1 == 0) {
            FUN_ffffff80084eff40(lVar9);
          }
        }
      }
      else {
        lVar9 = *(long *)(lVar14 + 0x498);
        local_18 = 0;
        local_38 = 0;
        uStack_30 = 0;
        local_10 = CONCAT44(local_40,local_3c);
        local_28 = 0;
        uStack_20 = 0;
        local_8 = 0;
        uVar10 = FUN_ffffff8008529bc0(lVar9,&local_38,0);
        if (uVar10 < 0xfffffffffffff001) {
          if (lVar14 == *(long *)(uVar10 + 0x18)) {
            FUN_ffffff80084ec600();
            goto LAB_ffffff8008564178;
          }
          lVar11 = tpidr_el1;
          lVar14 = *(long *)(lVar9 + 400) + 0x50;
          *(long *)(lVar14 + lVar11) = *(long *)(lVar14 + lVar11) + 1;
          FUN_ffffff80084ec600();
        }
      }
    }
  }
  else {
    uVar17 = 0;
    if (local_40 == 0) goto LAB_ffffff8008563ccc;
LAB_ffffff8008563d4c:
    uVar10 = FUN_ffffff80084ed6a0(&DAT_ffffff8008a711f0,&local_40,lVar14);
    if ((*(int *)(*(long *)(*(long *)(*plVar16 + 0x498) + 0x2a8) + 0x58) == 0) &&
       ((int)plVar16[0x23] == 0)) {
      uVar12 = 0;
joined_r0xffffff8008563d80:
      if (uVar10 == 0) goto LAB_ffffff8008563ccc;
LAB_ffffff8008563d84:
      sVar15 = *(short *)(lVar9 + 6);
    }
    else {
      iVar6 = FUN_ffffff8008572e38(param_1,lVar14,local_40);
      sVar15 = *(short *)(lVar9 + 6);
      if (iVar6 == 1 && local_3c == local_40) {
        if (sVar15 == 0x200) {
          if (lVar1 == 0) {
            uVar12 = 0;
          }
          else {
            iVar8 = FUN_ffffff8008270110(lVar1,lVar11,*(undefined1 *)(lVar14 + 0x26f));
            uVar12 = (uint)(iVar8 == 0);
          }
          goto LAB_ffffff8008563e38;
        }
        uVar12 = 1;
        if (uVar10 == 0) goto LAB_ffffff8008563e50;
      }
      else {
        uVar12 = 0;
LAB_ffffff8008563e38:
        if (uVar10 == 0) {
          if ((iVar6 == 1 && sVar15 == 0x200) || (uVar12 != 0)) {
LAB_ffffff8008563e50:
            uVar10 = FUN_ffffff80084ed6a0(&DAT_ffffff8008a711f0,&local_40,lVar14);
            if (uVar10 != 0) goto LAB_ffffff8008563d84;
            uVar10 = FUN_ffffff80084f0880(&DAT_ffffff8008a711f0,&local_40,lVar14,1);
            if (uVar10 < 0xfffffffffffff001) goto joined_r0xffffff8008563d80;
          }
          goto LAB_ffffff8008563ccc;
        }
      }
    }
    uVar7 = 4;
    if ((sVar15 == 0x200) && (uVar7 = 4, (*(byte *)(param_3 + 0x88) & 7) == 0)) {
      uVar7 = 2;
    }
    FUN_ffffff80084f1490
              (uVar10,lVar11,uVar7,
               uVar12 | (uint)((ulong)((*(int *)(*(long *)(uVar10 + 0x10) + 0x8c) -
                                       DAT_ffffff80089b6a80) + *(long *)(uVar10 + 0x20)) >> 0x3f));
    piVar2 = (int *)(uVar10 + 0x2c);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar6 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar6 + -1 == 0) {
      FUN_ffffff80084eff40(uVar10);
    }
  }
LAB_ffffff8008563ccc:
  FUN_ffffff80084c9e90(param_3);
LAB_ffffff8008563cd4:
  FUN_ffffff80084ec600(uVar17);
  return 0;
}

