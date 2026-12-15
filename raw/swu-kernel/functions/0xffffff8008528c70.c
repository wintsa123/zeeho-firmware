// 功能：功能未能确认；可见将 1 写入 lVar14 偏移 0xaa 处的操作。
// rea decompile_all
// name: FUN_ffffff8008528c70
// address: 0xffffff8008528c70
// body: available
// range: 0xffffff8008528c70-0xffffff8008528ef3 inclusive
// range: 0xffffff8008528ef8-0xffffff8008528feb inclusive
// range: 0xffffff8008528ff0-0xffffff8008529033 inclusive
// range: 0xffffff8008529038-0xffffff800852905b inclusive
// range: 0xffffff8008529060-0xffffff800852906b inclusive
// range: 0xffffff8008529070-0xffffff8008529093 inclusive
// range: 0xffffff8008529098-0xffffff8008529123 inclusive
// range: 0xffffff8008529128-0xffffff800852917b inclusive
// range: 0xffffff8008529180-0xffffff80085291d3 inclusive
// range: 0xffffff80085291d8-0xffffff80085294a3 inclusive
// range: 0xffffff80085294a8-0xffffff800852952f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008528c70(long param_1,uint param_2,uint param_3,byte param_4,long param_5)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  short sVar10;
  long *plVar11;
  undefined4 uVar12;
  long *plVar13;
  long lVar14;
  int local_60;
  int local_5c;
  undefined1 auStack_58 [2];
  char local_56;
  undefined4 local_54;
  long local_50;
  long local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  byte local_2c;
  undefined1 local_2b;
  undefined1 local_29;
  undefined8 local_20;
  uint local_10;
  uint uStack_c;
  
  FUN_ffffff8008014090();
  param_4 = param_4 & 0x1c;
  FUN_ffffff8008086b80();
  if ((param_2 & 0xf0) == 0xe0) {
    if ((*(long *)(param_5 + 0x2e0) == 0) ||
       (iVar4 = FUN_ffffff8008571eb8
                          (*(long *)(param_5 + 0x2e0),param_2,param_3,
                           *(undefined1 *)
                            (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 9)),
       iVar4 == 0)) {
      FUN_ffffff8008086d88();
      return -0x16;
    }
    plVar13 = *(long **)(param_5 + 0x2e0);
    local_38 = 0;
    if (((plVar13 == (long *)0x0) || (!((param_3 & 0xf0) != 0xe0 && param_3 != 0xffffffff))) ||
       (*(short *)(param_1 + 0xb0) != 8)) {
LAB_ffffff8008529128:
      iVar4 = -0x16;
    }
    else {
      if ((param_3 & 0xff) == 0x7f) {
        if ((*(int *)(*(long *)(*(long *)(*plVar13 + 0x498) + 0x2a8) + 0x6c) == 0) &&
           (*(int *)((long)plVar13 + 300) == 0)) goto LAB_ffffff8008529128;
LAB_ffffff80085290f4:
        iVar4 = FUN_ffffff8008573240(param_1,param_3,0,param_4,0,param_5,plVar13,&local_38);
        if (iVar4 < 0) goto LAB_ffffff8008528fc8;
      }
      else {
        if ((param_3 & 0xff) != 0) goto LAB_ffffff80085290f4;
        if ((param_2 & 0xffffff) != 0xe0) goto LAB_ffffff8008529128;
      }
      lVar14 = FUN_ffffff8008527ec0
                         (*(undefined8 *)(*(long *)(param_5 + 0x498) + 0x160),0xa0000000,5,
                          *(int *)((long)plVar13 + 0x104) != 0,0,0);
      if (lVar14 == 0) {
        iVar4 = -0x69;
      }
      else {
        *(undefined1 *)(lVar14 + 0xaa) = 1;
        *(code **)(lVar14 + 0x58) = FUN_ffffff8008528048;
        lVar5 = tpidr_el1;
        iVar4 = 0;
        *(int *)(&DAT_ffffff8008982e7c + lVar5) = *(int *)(&DAT_ffffff8008982e7c + lVar5) + 1;
        *(long *)(param_1 + 0x58) = lVar14;
      }
    }
LAB_ffffff8008528fc8:
    FUN_ffffff8008086d88();
    return iVar4;
  }
  plVar13 = *(long **)(param_5 + 0x2e0);
  local_60 = 0;
  lVar14 = *(long *)(param_5 + 0x498);
  if (plVar13 == (long *)0x0) goto LAB_ffffff80085293b0;
  uVar7 = *(ulong *)(param_1 + 0x58);
  uVar8 = uVar7 & 0xfffffffffffffffe;
  if (uVar8 == 0) {
LAB_ffffff8008528cf0:
    local_20 = 0;
    if (uVar7 != 0) goto LAB_ffffff8008529004;
    if ((param_3 & 0xf0) != 0xe0 && param_3 != 0xffffffff) goto LAB_ffffff8008528d14;
LAB_ffffff8008529028:
    iVar4 = -0x16;
  }
  else {
    if ((*(ushort *)(uVar8 + 0x60) >> 9 & 1) == 0) {
      if (*(long *)(uVar8 + 0x90) == 0) goto LAB_ffffff8008528cf0;
      puVar9 = (undefined8 *)(*(long *)(uVar8 + 0x90) + 0x1e);
    }
    else {
      puVar9 = (undefined8 *)(uVar8 + 0xa0);
    }
    if ((*(byte *)((long)puVar9 + 0x49) & 1) != 0) goto LAB_ffffff8008528cf0;
    local_20 = *puVar9;
LAB_ffffff8008529004:
    if ((uVar7 & 1) == 0) {
      FUN_ffffff80084ec600();
      *(undefined8 *)(param_1 + 0x58) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x58) = 0;
    }
    if ((param_3 & 0xf0) == 0xe0 || param_3 == 0xffffffff) goto LAB_ffffff8008529028;
LAB_ffffff8008528d14:
    uVar12 = 0;
    local_50 = 0;
    local_48 = 0;
    if ((param_2 == 0xffffffff) || (param_2 == 0 && param_3 == 0)) {
      if (*(short *)(param_1 + 0xb0) != 8) goto LAB_ffffff80085293b0;
      iVar4 = -0x16;
      if ((param_3 & 0xff) != 0) {
LAB_ffffff80085290a4:
        iVar4 = FUN_ffffff8008573240(param_1,param_3,0,param_4,0,param_5,plVar13,&local_60);
        if (iVar4 < 0) {
          FUN_ffffff8008528638();
          goto LAB_ffffff8008528ecc;
        }
      }
      uVar6 = 0x10000000;
      local_56 = '\x03';
      lVar5 = tpidr_el1;
      *(int *)(&DAT_ffffff8008982e84 + lVar5) = *(int *)(&DAT_ffffff8008982e84 + lVar5) + 1;
LAB_ffffff8008528e38:
      sVar10 = (short)iVar4;
      if ((local_50 == 0) || (local_60 != 0)) {
        uVar6 = uVar6 | 0x80000000;
        iVar4 = 0;
      }
      else {
        uVar8 = *(ulong *)(local_50 + 0xa8);
        if ((uVar8 == 0) || (*(short *)(uVar8 + 0x66) != -1)) {
          uVar6 = uVar6 | 0x80000000;
          iVar4 = 1;
        }
        else {
          if (*(int *)(uVar8 + 0xa0) == *(int *)(*(long *)(*(long *)(uVar8 + 0x18) + 0x498) + 0x668)
             ) {
            iVar4 = 0;
            *(ulong *)(param_1 + 0x58) = uVar8 | 1;
            goto LAB_ffffff8008528ecc;
          }
          uVar6 = uVar6 | 0x80000000;
          iVar4 = 1;
        }
      }
LAB_ffffff8008528e54:
      lVar14 = FUN_ffffff8008527ec0
                         (*(undefined8 *)(lVar14 + 0x160),uVar6,local_56,
                          *(int *)((long)plVar13 + 0x104) != 0,0,iVar4);
      if (lVar14 != 0) {
        *(undefined1 *)(lVar14 + 0xaa) = 1;
        *(code **)(lVar14 + 0x58) = FUN_ffffff8008528048;
        if (local_48 != 0) {
          *(undefined4 *)(lVar14 + 0xb8) = *(undefined4 *)(local_48 + 0x10);
        }
        lVar5 = tpidr_el1;
        *(int *)(&DAT_ffffff8008982e78 + lVar5) = *(int *)(&DAT_ffffff8008982e78 + lVar5) + 1;
        if (local_56 == '\a') {
          *(short *)(lVar14 + 100) = -sVar10;
          *(code **)(lVar14 + 0x50) = FUN_ffffff8008528080;
          *(uint *)(lVar14 + 0xa4) = *(uint *)(lVar14 + 0xa4) & 0x7fffffff;
        }
        if ((iVar4 != 0) && (cVar3 = FUN_ffffff8008527c00(local_50 + 0x68,lVar14), cVar3 == '\0')) {
          *(ushort *)(lVar14 + 0x60) = *(ushort *)(lVar14 + 0x60) | 0x10;
          FUN_ffffff8008527620(lVar14);
        }
        iVar4 = 0;
        *(long *)(param_1 + 0x58) = lVar14;
        goto LAB_ffffff8008528ecc;
      }
LAB_ffffff8008529480:
      iVar4 = -0x69;
      goto LAB_ffffff8008528ecc;
    }
    if ((param_3 & 0xff) == 0) goto LAB_ffffff8008529028;
    if ((param_2 & 0xff) == 0) {
LAB_ffffff80085293cc:
      iVar4 = -0x16;
      lVar14 = tpidr_el1;
      *(int *)(&DAT_ffffff8008982e88 + lVar14) = *(int *)(&DAT_ffffff8008982e88 + lVar14) + 1;
      goto LAB_ffffff8008528ecc;
    }
    if ((param_2 & 0xff) == 0x7f) {
      if ((*(int *)(*(long *)(lVar14 + 0x2a8) + 0x6c) == 0) && (*(int *)((long)plVar13 + 300) == 0))
      goto LAB_ffffff80085293cc;
    }
    else if (((param_3 & 0xff) == 0x7f) &&
            ((*(int *)(*(long *)(lVar14 + 0x2a8) + 0x6c) == 0 &&
             (*(int *)((long)plVar13 + 300) == 0)))) goto LAB_ffffff8008529028;
    local_30 = *(undefined4 *)(param_1 + 0xa4);
    uStack_34 = *(undefined4 *)(param_5 + 0x128);
    local_2b = 0;
    local_29 = 0;
    local_38 = 0;
    local_2c = param_4;
    local_10 = param_3;
    uStack_c = param_2;
    if (*(char *)(lVar14 + 0x2c0) == '\0') {
      FUN_ffffff8008086b80();
      local_54 = 0;
      if (*(long *)(lVar14 + 0x2c8) == 0) {
        lVar5 = *(long *)(lVar14 + 0x2d0);
        if (lVar5 != 0) {
LAB_ffffff80085291a0:
          iVar4 = FUN_ffffff8008576a40(lVar5,&local_38,auStack_58,1);
          goto LAB_ffffff80085291b4;
        }
        iVar4 = -0x65;
        FUN_ffffff8008086d88();
      }
      else {
        iVar4 = FUN_ffffff8008576a40(*(long *)(lVar14 + 0x2c8),&local_38,auStack_58,1);
        if (iVar4 == 0) {
          FUN_ffffff8008086d88();
          iVar4 = 0;
        }
        else {
          lVar5 = *(long *)(lVar14 + 0x2d0);
          if (lVar5 != 0) goto LAB_ffffff80085291a0;
LAB_ffffff80085291b4:
          if (iVar4 == -0xb) {
            iVar4 = -0x65;
          }
          FUN_ffffff8008086d88();
        }
      }
    }
    else {
      iVar4 = FUN_ffffff8008580f80(lVar14,&local_38,auStack_58,1);
    }
    if (iVar4 != 0) {
      if ((int)plVar13[0x19] == 0) {
        iVar4 = -0x71;
      }
      sVar10 = (short)iVar4;
LAB_ffffff8008528dc0:
      lVar5 = tpidr_el1;
      uVar6 = 0x80000000;
      iVar4 = 0;
      *(int *)(&DAT_ffffff8008982e80 + lVar5) = *(int *)(&DAT_ffffff8008982e80 + lVar5) + 1;
      local_56 = '\a';
      local_50 = 0;
      local_48 = 0;
      goto LAB_ffffff8008528e54;
    }
    if (local_56 == '\x03') {
      if (*(short *)(param_1 + 0xb0) == 8) goto LAB_ffffff80085290a4;
LAB_ffffff80085293b0:
      iVar4 = -0x16;
      goto LAB_ffffff8008528ecc;
    }
    if (local_56 != '\x02') {
      if ((int)plVar13[0x19] == 0) {
        sVar10 = -0x71;
        goto LAB_ffffff8008528dc0;
      }
      if (local_56 != '\x01') goto LAB_ffffff80085293cc;
      local_5c = 0;
      plVar11 = *(long **)(*(long *)(local_50 + 0x68) + 0x2e0);
      if (plVar11 == (long *)0x0) {
        iVar4 = FUN_ffffff80084f9280();
        if (iVar4 != 0) {
          iVar4 = -0x16;
          FUN_ffffff80080fcfec(&DAT_ffffff80087e6ba8);
          goto LAB_ffffff8008528ecc;
        }
        goto LAB_ffffff80085293b0;
      }
      iVar4 = FUN_ffffff8008573240
                        (param_1,param_3,param_2,param_4,*(undefined4 *)(local_50 + 0x90),*plVar13,
                         plVar13,&local_5c);
      if (iVar4 < 0) {
        FUN_ffffff8008528638();
        goto LAB_ffffff8008528ecc;
      }
      if (local_50 == 0) {
        bVar2 = false;
      }
      else {
        bVar2 = false;
        if (local_5c == 0) {
          uVar12 = 1;
          bVar2 = true;
        }
      }
      if ((plVar13 != plVar11 || iVar4 == 0) ||
         ((lVar14 = *(long *)(*(long *)(*plVar11 + 0x498) + 0x2a8), *(int *)(lVar14 + 0x1c) == 0 &&
          (*(int *)((long)plVar11 + 0xdc) == 0)))) {
LAB_ffffff8008529420:
        sVar10 = *(short *)(param_1 + 0xb0);
LAB_ffffff8008529424:
        if (plVar13 == plVar11 && sVar10 != 8) goto LAB_ffffff8008529294;
      }
      else {
        if (*(short *)(param_1 + 0xb0) == 8) {
          if (((*(int *)(lVar14 + 0x20) == 0) && ((int)plVar11[0x1c] == 0)) &&
             (iVar4 = FUN_ffffff8008568cf0(plVar11,param_3,*(undefined4 *)(local_50 + 0x94)),
             iVar4 == 0)) goto LAB_ffffff8008529420;
          *(ushort *)(param_1 + 0x3c) = *(ushort *)(param_1 + 0x3c) | 0x20;
          sVar10 = *(short *)(param_1 + 0xb0);
          goto LAB_ffffff8008529424;
        }
LAB_ffffff8008529294:
        if ((int)plVar13[0x25] == 0) goto LAB_ffffff80085293b0;
      }
      lVar14 = FUN_ffffff80085278c8(local_50 + 0x68,param_2);
      iVar4 = 0;
      if (bVar2) {
        if (lVar14 == 0) {
LAB_ffffff80085294e4:
          lVar14 = 0;
          uVar8 = *(ulong *)(local_50 + 0xa8);
          if (uVar8 != 0) {
LAB_ffffff80085292dc:
            if ((*(short *)(uVar8 + 0x66) == -1) &&
               (*(int *)(uVar8 + 0xa0) ==
                *(int *)(*(long *)(*(long *)(uVar8 + 0x18) + 0x498) + 0x668))) {
              *(ulong *)(param_1 + 0x58) = uVar8 | 1;
              goto LAB_ffffff8008528ecc;
            }
          }
        }
        else {
          uVar8 = *(ulong *)(lVar14 + 0x28);
          if (uVar8 != 0) {
            if ((*(long *)(uVar8 + 0x30) != 0) &&
               (*(long *)(uVar8 + 0x30) - DAT_ffffff80089b6a80 < 0)) {
              FUN_ffffff8008528710(local_50 + 0xb0,param_2);
              goto LAB_ffffff80085294e4;
            }
            goto LAB_ffffff80085292dc;
          }
        }
      }
      lVar5 = FUN_ffffff8008527ec0
                        (*plVar11,0,local_56,*(int *)((long)plVar13 + 0x104) != 0,
                         (int)plVar11[0x20] != 0,uVar12);
      if (lVar5 != 0) {
        *(undefined1 *)(lVar5 + 0xaa) = 1;
        if (local_48 != 0) {
          *(undefined4 *)(lVar5 + 0xb8) = *(undefined4 *)(local_48 + 0x10);
        }
        lVar1 = tpidr_el1;
        *(int *)(&DAT_ffffff8008982e78 + lVar1) = *(int *)(&DAT_ffffff8008982e78 + lVar1) + 1;
        *(code **)(lVar5 + 0x50) = FUN_ffffff800852e8f0;
        FUN_ffffff8008528a30(lVar5,param_2,&local_50,lVar14,local_50);
        *(long *)(param_1 + 0x58) = lVar5;
        goto LAB_ffffff8008528ecc;
      }
      goto LAB_ffffff8008529480;
    }
    iVar4 = FUN_ffffff8008573240(param_1,param_3,param_2,param_4,0,param_5,plVar13,&local_60);
    if (-1 < iVar4) {
      uVar6 = 0;
      goto LAB_ffffff8008528e38;
    }
  }
  FUN_ffffff8008528638();
LAB_ffffff8008528ecc:
  FUN_ffffff8008086d88();
  return iVar4;
}

