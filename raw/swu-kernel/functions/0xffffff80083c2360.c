// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80083c2360
// address: 0xffffff80083c2360
// body: available
// range: 0xffffff80083c2360-0xffffff80083c23cb inclusive
// range: 0xffffff80083c23d0-0xffffff80083c261b inclusive
// range: 0xffffff80083c2620-0xffffff80083c2663 inclusive
// range: 0xffffff80083c2668-0xffffff80083c26ab inclusive
// range: 0xffffff80083c26b0-0xffffff80083c26c3 inclusive
// range: 0xffffff80083c26c8-0xffffff80083c2c63 inclusive
// range: 0xffffff80083c2c68-0xffffff80083c2cab inclusive
// range: 0xffffff80083c2cb0-0xffffff80083c2deb inclusive
// range: 0xffffff80083c2df0-0xffffff80083c2e33 inclusive
// range: 0xffffff80083c2e38-0xffffff80083c2e5b inclusive
// range: 0xffffff80083c2e60-0xffffff80083c2e8f inclusive
// range: 0xffffff80083c2ee0-0xffffff80083c2eef inclusive
// range: 0xffffff80083c3138-0xffffff80083c313b inclusive
// range: 0xffffff80083c33c4-0xffffff80083c33d3 inclusive
// range: 0xffffff80083c3718-0xffffff80083c374f inclusive
// range: 0xffffff80083c3ca8-0xffffff80083c3cc3 inclusive
// range: 0xffffff80083c3ce8-0xffffff80083c3cf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80083c2360(long param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined *puVar14;
  uint uVar15;
  long lVar16;
  undefined8 uVar17;
  byte bVar18;
  char *pcVar19;
  ulong uVar20;
  char *pcVar21;
  char *pcVar22;
  long *plVar23;
  long lVar24;
  undefined4 uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long *plVar29;
  byte local_20;
  char local_1f;
  char local_1e;
  char local_1d;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined2 uStack_e;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  byte bStack_9;
  byte bStack_8;
  undefined1 uStack_7;
  
  FUN_ffffff8008014090();
  lVar28 = *(long *)(param_1 + 0x3a8);
  lVar24 = *(long *)(lVar28 + 8);
  if (*(int *)(lVar24 + 0x744) - 6U < 2 || *(int *)(lVar24 + 0x744) == 4) {
    return 0;
  }
  lVar27 = *(long *)(*(long *)(lVar28 + 0x2c0) + 0x3a0);
  puVar12 = (undefined1 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24000c0,0x200);
  if (puVar12 == (undefined1 *)0x0) {
    if (*(long *)(lVar28 + 0x2c0) == 0) {
      FUN_ffffff80083bda18
                (&DAT_ffffff800879c798,*(undefined8 *)(lVar28 + 8),0,
                 s_sd_revalidate_disk__Memory_alloc_ffffff80087c1d98);
      return 0;
    }
    FUN_ffffff80083bda18
              (&DAT_ffffff800879c798,*(undefined8 *)(lVar28 + 8),*(long *)(lVar28 + 0x2c0) + 0xc,
               s_sd_revalidate_disk__Memory_alloc_ffffff80087c1d98);
    return 0;
  }
  bVar5 = false;
  lVar26 = 0;
  do {
    iVar10 = 1;
LAB_ffffff80083c2418:
    local_10 = 0;
    uStack_7 = 0;
    uStack_f = 0;
    uStack_e = 0;
    uStack_c = 0;
    uStack_b = 0;
    uStack_a = 0;
    bStack_9 = 0;
    bStack_8 = 0;
    uVar7 = FUN_ffffff80083b22d0(*(undefined8 *)(lVar28 + 8),&local_10,3,0,0,&local_20,0x1d4c,5,0,0)
    ;
    iVar8 = FUN_ffffff80083c04d0(lVar28,&local_20);
    if (iVar8 != 0) goto LAB_ffffff80083c2504;
    if (uVar7 == 0) {
      uVar9 = 0;
      uVar15 = 0;
      if (iVar10 == 3) {
        uVar15 = 0;
      }
LAB_ffffff80083c2630:
      if (bVar5) goto LAB_ffffff80083c24e4;
      if ((uVar15 != 0) && (uVar9 != 0x14 && uVar9 != 0x22)) {
        FUN_ffffff80083c10a0
                  (*(undefined8 *)(lVar28 + 8),*(undefined8 *)(lVar28 + 0x2c0),
                   s_Test_Unit_Ready_failed_ffffff80087c22c0,uVar7);
      }
      goto LAB_ffffff80083c2504;
    }
    bVar4 = (local_20 & 0x70) == 0x70;
    if (iVar10 == 3) {
      if ((uVar7 >> 0x1b & 1) == 0) {
        uVar9 = uVar7 & 0xfe;
        uVar15 = uVar7 & 0xee;
        goto LAB_ffffff80083c2630;
      }
      goto LAB_ffffff80083c2480;
    }
    uVar15 = uVar7 & 0xee;
    uVar9 = uVar7 & 0xfe;
    if (((uVar7 & 0xee) != 0) && (uVar9 != 0x14 && uVar9 != 0x22)) {
      iVar10 = iVar10 + 1;
      goto LAB_ffffff80083c2418;
    }
    if ((uVar7 >> 0x1b & 1) == 0) goto LAB_ffffff80083c2630;
    if (!bVar4) goto LAB_ffffff80083c2480;
    if (local_1f == '\x06') {
      iVar10 = iVar10 + 1;
      goto LAB_ffffff80083c2418;
    }
    bVar4 = true;
LAB_ffffff80083c2480:
    lVar16 = *(long *)(lVar28 + 8);
    if ((*(byte *)(lVar16 + 0x133) >> 1 & 1) != 0) {
LAB_ffffff80083c2ca4:
      if (!bVar5) goto LAB_ffffff80083c2504;
      break;
    }
    if (!bVar4) {
LAB_ffffff80083c2df0:
      if (!bVar5) {
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          FUN_ffffff80083bda18(&DAT_ffffff80087b8640,lVar16,0,s_Unit_Not_Ready_ffffff80087c1de0);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,lVar16,*(long *)(lVar28 + 0x2c0) + 0xc,
                     s_Unit_Not_Ready_ffffff80087c1de0);
        }
        lVar26 = *(long *)(lVar28 + 0x2c0) + 0xc;
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          lVar26 = 0;
        }
        FUN_ffffff80083bde10(*(undefined8 *)(lVar28 + 8),lVar26,&local_20);
        goto LAB_ffffff80083c2504;
      }
      break;
    }
    if (local_1f == '\x02') {
      if ((local_1e == '\x04') &&
         (((local_1d == '\x03' || ((byte)(local_1d - 0xbU) < 2)) || (local_1d == '\x1b'))))
      goto LAB_ffffff80083c2ca4;
      if (!bVar5) {
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,lVar16,0,s_Spinning_up_disk____ffffff80087c1dc8);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,lVar16,*(long *)(lVar28 + 0x2c0) + 0xc,
                     s_Spinning_up_disk____ffffff80087c1dc8);
        }
        uStack_e = 0;
        uStack_b = 0;
        uStack_a = 0;
        bStack_9 = 0;
        bStack_8 = 0;
        uStack_7 = 0;
        uStack_f = 1;
        uStack_c = 1;
        local_10 = 0x1b;
        if ((*(byte *)(*(long *)(lVar28 + 8) + 0x133) >> 4 & 1) != 0) {
          uStack_c = 0x11;
        }
        FUN_ffffff80083b22d0(*(long *)(lVar28 + 8),&local_10,3,0,0,&local_20,0x1d4c,5,0,0);
        lVar26 = DAT_ffffff80089b6a80 + 25000;
      }
      FUN_ffffff80080928a0(1000);
      FUN_ffffff80080fcfec(s_Enter_____ffffff80087b58b0 + 8);
    }
    else {
      if ((local_1f != '\x06') || (local_1e != '(')) goto LAB_ffffff80083c2df0;
      if (!bVar5) {
        lVar26 = DAT_ffffff80089b6a80 + 0x4e2;
      }
      FUN_ffffff80080928a0(1000);
    }
    bVar5 = true;
  } while (-1 < lVar26 - DAT_ffffff80089b6a80);
  uVar9 = uVar7 & 0xfe;
  uVar15 = uVar7 & 0xee;
LAB_ffffff80083c24e4:
  if ((uVar15 == 0) || (uVar9 == 0x14 || uVar9 == 0x22)) {
    FUN_ffffff80080fcfec(s_ready_ffffff80087c22d8);
  }
  else {
    FUN_ffffff80080fcfec(s_not_responding____ffffff80087c22e0);
  }
LAB_ffffff80083c2504:
  if (*(char *)(lVar28 + 0x300) != '\0') {
    plVar23 = *(long **)(lVar28 + 8);
    uVar13 = *(ulong *)(lVar28 + 0x2d0);
    if (((*(ushort *)(*plVar23 + 0x17c) < 0x10) ||
        ((*(byte *)((long)plVar23 + 0x134) >> 5 & 1) != 0)) ||
       ((*(byte *)((long)plVar23 + 0xa1) < 6 &&
        (((3 < *(byte *)((long)plVar23 + 0xa1) & (*(byte *)((long)plVar23 + 0x135) ^ 0xff)) == 0 ||
         ((*(byte *)(plVar23[0x1b] + 5) & 1) == 0)))))) {
      uVar7 = FUN_ffffff80083c1130(lVar28,plVar23,puVar12);
      if (uVar7 == 0xffffffb5) goto LAB_ffffff80083c3138;
      if ((int)uVar7 < 0) goto LAB_ffffff80083c2888;
      uVar9 = uVar7;
      if (*(ulong *)(lVar28 + 0x2d0) < 0x100000000) {
LAB_ffffff80083c273c:
        uVar7 = uVar9;
        if (*(char *)((long)plVar23 + 0x133) < '\0') {
          uVar20 = *(ulong *)(lVar28 + 0x2d0);
        }
        else if (((*(byte *)((long)plVar23 + 0x134) & 1) == 0) ||
                (uVar20 = *(ulong *)(lVar28 + 0x2d0), (uVar20 & 1) == 0)) goto LAB_ffffff80083c2778;
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff8008782b68,*(undefined8 *)(lVar28 + 8),0,
                     s_Adjusting_the_sector_count_from_i_ffffff80087c1e50,uVar20);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff8008782b68,*(undefined8 *)(lVar28 + 8),
                     *(long *)(lVar28 + 0x2c0) + 0xc,
                     s_Adjusting_the_sector_count_from_i_ffffff80087c1e50,uVar20);
        }
        *(long *)(lVar28 + 0x2d0) = *(long *)(lVar28 + 0x2d0) + -1;
      }
      else {
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),0,
                     s_Very_big_device__Trying_to_use_R_ffffff80087c1df0);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),
                     *(long *)(lVar28 + 0x2c0) + 0xc,
                     s_Very_big_device__Trying_to_use_R_ffffff80087c1df0);
        }
        uVar9 = FUN_ffffff80083c17f0(lVar28,plVar23,puVar12);
        if (-1 < (int)uVar9) goto LAB_ffffff80083c273c;
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),0,
                     s_Using_0xffffffff_as_device_size_ffffff80087c1e28);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),
                     *(long *)(lVar28 + 0x2c0) + 0xc,
                     s_Using_0xffffffff_as_device_size_ffffff80087c1e28);
        }
        *(undefined8 *)(lVar28 + 0x2d0) = 0x100000000;
      }
LAB_ffffff80083c2778:
      if (uVar7 == 0) {
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),0,
                     s_Sector_size_0_reported__assuming_ffffff80087c1e90);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),
                     *(long *)(lVar28 + 0x2c0) + 0xc,
                     s_Sector_size_0_reported__assuming_ffffff80087c1e90);
        }
        uVar7 = 0x200;
        lVar26 = 0x200;
        uVar9 = 0x200;
      }
      else {
        if (((uVar7 - 0x200 & 0xfffffdff) != 0) && ((uVar7 - 0x800 & 0xfffff7ff) != 0))
        goto LAB_ffffff80083c313c;
        uVar9 = uVar7 & 0xffff;
        lVar26 = (long)(int)uVar7;
      }
LAB_ffffff80083c27b0:
      FUN_ffffff8008251248(plVar23[1],uVar9);
      FUN_ffffff80082891f8(*(undefined8 *)(lVar28 + 0x2d0),lVar26,1,&local_20,10);
      FUN_ffffff80082891f8(*(undefined8 *)(lVar28 + 0x2d0),lVar26,0,&local_10,10);
      uVar20 = *(ulong *)(lVar28 + 0x2d0);
      if (((*(byte *)(lVar28 + 0x304) >> 5 & 1) != 0) || (uVar13 != uVar20)) {
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),0,
                     s__llu__d_byte_logical_blocks____s_ffffff80087c1ed8,uVar20,uVar7,&local_10,
                     &local_20);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),
                     *(long *)(lVar28 + 0x2c0) + 0xc,
                     s__llu__d_byte_logical_blocks____s_ffffff80087c1ed8,uVar20,uVar7,&local_10,
                     &local_20);
        }
        if (*(uint *)(lVar28 + 0x2f4) != uVar7) {
          if (*(long *)(lVar28 + 0x2c0) != 0) {
            FUN_ffffff80083bda18
                      (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),
                       *(long *)(lVar28 + 0x2c0) + 0xc,s__u_byte_physical_blocks_ffffff80087c1f00);
            uVar20 = *(ulong *)(lVar28 + 0x2d0);
            goto LAB_ffffff80083c285c;
          }
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),0,
                     s__u_byte_physical_blocks_ffffff80087c1f00);
        }
        uVar20 = *(ulong *)(lVar28 + 0x2d0);
      }
LAB_ffffff80083c285c:
      if (0xffffffff < uVar20) {
        *(byte *)((long)plVar23 + 0x132) = *(byte *)((long)plVar23 + 0x132) | 8;
      }
      FUN_ffffff8008251298(plVar23[1],*(undefined4 *)(lVar28 + 0x2f4));
      *(uint *)(*(long *)(lVar28 + 8) + 0x94) = uVar7;
    }
    else {
      uVar9 = FUN_ffffff80083c17f0(lVar28,plVar23,puVar12);
      if (uVar9 == 0xffffffb5) {
LAB_ffffff80083c3138:
        uVar7 = 0xffffffb5;
LAB_ffffff80083c313c:
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),0,
                     s_Unsupported_sector_size__d__ffffff80087c1eb8,uVar7);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),
                     *(long *)(lVar28 + 0x2c0) + 0xc,s_Unsupported_sector_size__d__ffffff80087c1eb8,
                     uVar7);
        }
        uVar7 = 0x200;
        lVar26 = 0x200;
        uVar9 = 0x200;
        *(undefined8 *)(lVar28 + 0x2d0) = 0;
        goto LAB_ffffff80083c27b0;
      }
      if ((uVar9 != 0xffffffed) &&
         ((-1 < (int)uVar9 ||
          (uVar9 = FUN_ffffff80083c1130(lVar28,plVar23,puVar12), -1 < (int)uVar9))))
      goto LAB_ffffff80083c273c;
    }
LAB_ffffff80083c2888:
    if (((char)*(byte *)(lVar24 + 0x132) < '\0') ||
       ((4 < *(byte *)(lVar24 + 0xa1) && ((*(byte *)(lVar24 + 0x132) >> 6 & 1) == 0)))) {
      if ((*(byte *)(lVar28 + 0x304) >> 6 & 1) != 0) {
        lVar26 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,8);
        if ((lVar26 != 0) &&
           (iVar10 = FUN_ffffff80083ac1b0(*(undefined8 *)(lVar28 + 8),0xffffffb2,lVar26,8),
           iVar10 == 0)) {
          bVar18 = *(byte *)(lVar28 + 0x305);
          *(byte *)(lVar28 + 0x305) = bVar18 | 8;
          bVar3 = *(byte *)(lVar26 + 5);
          *(byte *)(lVar28 + 0x305) =
               bVar18 & 0xf8 | 8 | bVar3 >> 7 | (bVar3 >> 6 & 1) << 1 | (bVar3 >> 5 & 1) << 2;
        }
        FUN_ffffff8008151e68(lVar26);
      }
      iVar10 = *(int *)(*(long *)(lVar28 + 8) + 0x94);
      lVar26 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x40);
      if ((lVar26 != 0) &&
         (iVar8 = FUN_ffffff80083ac1b0(*(undefined8 *)(lVar28 + 8),0xffffffb0,lVar26,0x40),
         iVar8 == 0)) {
        FUN_ffffff8008251388
                  (*(undefined8 *)(*(long *)(lVar28 + 0x2c0) + 0x3a0),
                   ((uint)(*(ushort *)(lVar26 + 6) >> 8) | (*(ushort *)(lVar26 + 6) & 0xff) << 8) *
                   iVar10);
        uVar7 = (*(uint *)(lVar26 + 8) & 0xff00ff00) >> 8 | (*(uint *)(lVar26 + 8) & 0xff00ff) << 8;
        *(uint *)(lVar28 + 0x2d8) = uVar7 >> 0x10 | uVar7 << 0x10;
        uVar7 = (*(uint *)(lVar26 + 0xc) & 0xff00ff00) >> 8 |
                (*(uint *)(lVar26 + 0xc) & 0xff00ff) << 8;
        *(uint *)(lVar28 + 0x2dc) = uVar7 >> 0x10 | uVar7 << 0x10;
        if (*(char *)(lVar26 + 3) == '<') {
          uVar13 = (*(ulong *)(lVar26 + 0x24) & 0xff00ff00ff00ff00) >> 8 |
                   (*(ulong *)(lVar26 + 0x24) & 0xff00ff00ff00ff) << 8;
          *(uint *)(lVar28 + 0x2e0) =
               (uint)(ushort)(uVar13 >> 0x30) | (uint)(uVar13 >> 0x10) & 0xffff0000;
          if ((*(byte *)(lVar28 + 0x304) >> 6 & 1) != 0) {
            uVar7 = (*(uint *)(lVar26 + 0x14) & 0xff00ff00) >> 8 |
                    (*(uint *)(lVar26 + 0x14) & 0xff00ff) << 8;
            uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
            uVar9 = (*(uint *)(lVar26 + 0x18) & 0xff00ff00) >> 8 |
                    (*(uint *)(lVar26 + 0x18) & 0xff00ff) << 8;
            if (uVar7 != 0 && (uVar9 >> 0x10 != 0 || (uVar9 & 0xffff) != 0)) {
              *(uint *)(lVar28 + 0x2e4) = uVar7;
            }
            uVar7 = (*(uint *)(lVar26 + 0x1c) & 0xff00ff00) >> 8 |
                    (*(uint *)(lVar26 + 0x1c) & 0xff00ff) << 8;
            *(uint *)(lVar28 + 0x2e8) = uVar7 >> 0x10 | uVar7 << 0x10;
            if (*(char *)(lVar26 + 0x20) < '\0') {
              uVar7 = (*(uint *)(lVar26 + 0x20) & 0xff00ff00) >> 8 |
                      (*(uint *)(lVar26 + 0x20) & 0xff00ff) << 8;
              *(uint *)(lVar28 + 0x2ec) = uVar7 >> 0x10 | (uVar7 & 0x7fff) << 0x10;
            }
            bVar18 = *(byte *)(lVar28 + 0x305);
            if ((bVar18 >> 3 & 1) == 0) {
              if (*(int *)(lVar28 + 0x2e4) != 0) goto LAB_ffffff80083c369c;
LAB_ffffff80083c3a68:
              FUN_ffffff80083bf4f8(lVar28,2);
            }
            else if ((((bVar18 & 1) == 0) || (*(int *)(lVar28 + 0x2e4) == 0)) ||
                    ((char)*(byte *)(lVar28 + 0x304) < '\0')) {
              if ((bVar18 >> 1 & 1) != 0) goto LAB_ffffff80083c3a68;
              if ((bVar18 >> 2 & 1) == 0) {
                if (((bVar18 & 1) != 0) && (*(int *)(lVar28 + 0x2e4) != 0))
                goto LAB_ffffff80083c369c;
                FUN_ffffff80083bf4f8(lVar28,5);
              }
              else {
                FUN_ffffff80083bf4f8(lVar28,3);
              }
            }
            else {
LAB_ffffff80083c369c:
              FUN_ffffff80083bf4f8(lVar28,1);
            }
          }
        }
      }
      FUN_ffffff8008151e68(lVar26);
      lVar26 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x40);
      if (((lVar26 != 0) &&
          (iVar10 = FUN_ffffff80083ac1b0(*(undefined8 *)(lVar28 + 8),0xffffffb1,lVar26,0x40),
          iVar10 == 0)) &&
         ((ushort)(*(ushort *)(lVar26 + 4) >> 8 | *(ushort *)(lVar26 + 4) << 8) == 1)) {
        lVar16 = *(long *)(*(long *)(lVar28 + 0x2c0) + 0x3a0);
        *(ulong *)(lVar16 + 0x440) = *(ulong *)(lVar16 + 0x440) | 0x1000;
        lVar16 = *(long *)(*(long *)(lVar28 + 0x2c0) + 0x3a0);
        *(ulong *)(lVar16 + 0x440) = *(ulong *)(lVar16 + 0x440) & 0xfffffffffffeffff;
      }
      FUN_ffffff8008151e68(lVar26);
    }
    lVar26 = *(long *)(lVar28 + 8);
    cVar1 = *(char *)(lVar28 + 0x301);
    iVar10 = *(int *)(*(long *)(lVar28 + 0x2c0) + 0x328);
    FUN_ffffff800825d9e8(*(long *)(lVar28 + 0x2c0),0);
    if ((*(byte *)(lVar26 + 0x132) >> 5 & 1) == 0) {
      if ((*(byte *)(lVar26 + 0x133) & 1) == 0) {
        uVar9 = FUN_ffffff80083b2418(lVar26,0,0x3f,puVar12,4,0x1d4c,5,&local_10,0);
        uVar7 = uVar9 & 0xfe;
        if ((uVar9 & 0xee) != 0) {
          if (uVar7 != 0x14 && uVar7 != 0x22) {
            uVar9 = FUN_ffffff80083b2418(lVar26,0,0,puVar12,4,0x1d4c,5,&local_10,0);
            uVar7 = uVar9 & 0xfe;
            if ((uVar9 & 0xee) == 0) goto LAB_ffffff80083c3068;
            if (uVar7 != 0x14 && uVar7 != 0x22) {
              uVar9 = FUN_ffffff80083b2418(lVar26,0,0x3f,puVar12,0xff,0x1d4c,5,&local_10,0);
              goto LAB_ffffff80083c2f94;
            }
          }
LAB_ffffff80083c2f98:
          if (uVar7 != 0x14 && uVar7 != 0x22) {
            uVar7 = (uint)*(byte *)(lVar28 + 0x304);
            if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) != 0) {
              if (*(long *)(lVar28 + 0x2c0) == 0) {
                FUN_ffffff80083bda18
                          (&DAT_ffffff800879c798,*(undefined8 *)(lVar28 + 8),0,
                           s_Test_WP_failed__assume_Write_Ena_ffffff80087c1f38);
                uVar7 = (uint)*(byte *)(lVar28 + 0x304);
              }
              else {
                FUN_ffffff80083bda18
                          (&DAT_ffffff800879c798,*(undefined8 *)(lVar28 + 8),
                           *(long *)(lVar28 + 0x2c0) + 0xc,
                           s_Test_WP_failed__assume_Write_Ena_ffffff80087c1f38);
                uVar7 = (uint)*(byte *)(lVar28 + 0x304);
              }
            }
            goto LAB_ffffff80083c2a0c;
          }
        }
      }
      else {
        uVar9 = FUN_ffffff80083b2418(lVar26,0,0x3f,puVar12,0xc0,0x1d4c,5,&local_10,0);
LAB_ffffff80083c2f94:
        uVar7 = uVar9 & 0xfe;
        if ((uVar9 & 0xee) != 0) goto LAB_ffffff80083c2f98;
      }
LAB_ffffff80083c3068:
      *(byte *)(lVar28 + 0x301) = bStack_9 >> 7;
      FUN_ffffff800825d9e8(*(undefined8 *)(lVar28 + 0x2c0),bStack_9 >> 7 | iVar10 != 0);
      uVar7 = (uint)*(byte *)(lVar28 + 0x304);
      cVar2 = *(char *)(lVar28 + 0x301);
      if (((*(byte *)(lVar28 + 0x304) >> 5 & 1) != 0) || (cVar1 != cVar2)) {
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          if (cVar2 == '\0') {
            pcVar19 = s_pm_qos_no_power_off_ffffff80087b9298 + 0x10;
          }
          else {
            pcVar19 = s_tracing_on_ffffff800878fa18 + 8;
          }
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),0,
                     s_Write_Protect_is__s_ffffff80087c1f60,pcVar19);
        }
        else {
          if (cVar2 == '\0') {
            pcVar19 = s_pm_qos_no_power_off_ffffff80087b9298 + 0x10;
          }
          else {
            pcVar19 = s_tracing_on_ffffff800878fa18 + 8;
          }
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),
                     *(long *)(lVar28 + 0x2c0) + 0xc,s_Write_Protect_is__s_ffffff80087c1f60,pcVar19)
          ;
        }
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff8008794dd8,*(undefined8 *)(lVar28 + 8),0,
                     s_Mode_Sense___02x__02x__02x__02x_ffffff80087c1f78,*puVar12,puVar12[1],
                     puVar12[2],puVar12[3]);
          uVar7 = (uint)*(byte *)(lVar28 + 0x304);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff8008794dd8,*(undefined8 *)(lVar28 + 8),
                     *(long *)(lVar28 + 0x2c0) + 0xc,
                     s_Mode_Sense___02x__02x__02x__02x_ffffff80087c1f78,*puVar12,puVar12[1],
                     puVar12[2],puVar12[3]);
          uVar7 = (uint)*(byte *)(lVar28 + 0x304);
        }
      }
    }
    else {
      uVar7 = (uint)*(byte *)(lVar28 + 0x304);
      if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) != 0) {
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),0,
                     s_Assuming_Write_Enabled_ffffff80087c1f20);
          uVar7 = (uint)*(byte *)(lVar28 + 0x304);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),
                     *(long *)(lVar28 + 0x2c0) + 0xc,s_Assuming_Write_Enabled_ffffff80087c1f20);
          uVar7 = (uint)*(byte *)(lVar28 + 0x304);
        }
      }
    }
LAB_ffffff80083c2a0c:
    plVar23 = *(long **)(lVar28 + 8);
    if ((uVar7 >> 1 & 1) == 0) {
      if ((*(byte *)((long)plVar23 + 0x132) >> 4 & 1) != 0) {
        plVar29 = plVar23;
        if (((char)plVar23[0x14] != '\x0e') && ((*(byte *)((long)plVar23 + 0x132) >> 5 & 1) == 0)) {
          iVar8 = 0x3f;
          uVar25 = 0;
          iVar10 = 0xc0;
          if ((*(byte *)((long)plVar23 + 0x133) & 1) == 0) {
            iVar10 = 4;
          }
          goto LAB_ffffff80083c2a4c;
        }
        goto LAB_ffffff80083c2bec;
      }
      bVar5 = (char)plVar23[0x14] == '\x0e';
      uVar25 = 0;
      if (bVar5) {
        uVar25 = 8;
      }
      iVar8 = 8;
      if (bVar5) {
        iVar8 = 6;
      }
      iVar10 = 4;
LAB_ffffff80083c2a4c:
      bVar18 = *(byte *)(lVar28 + 0x304);
      uVar9 = FUN_ffffff80083b2418(plVar23,uVar25,iVar8,puVar12,iVar10,0x1d4c,5,&local_10,&local_20)
      ;
      uVar7 = uVar9 & 0xfe;
      uVar9 = uVar9 & 0xee;
      if ((uVar9 == 0) || (uVar7 == 0x14 || uVar7 == 0x22)) {
        if (bStack_8 == 0) {
          if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) == 0) {
            iVar10 = 0;
            iVar8 = 6;
          }
          else {
            if (*(long *)(lVar28 + 0x2c0) == 0) {
              lVar26 = 0;
              uVar17 = *(undefined8 *)(lVar28 + 8);
            }
            else {
              uVar17 = *(undefined8 *)(lVar28 + 8);
              lVar26 = *(long *)(lVar28 + 0x2c0) + 0xc;
            }
            FUN_ffffff80083bda18
                      (&DAT_ffffff8008796c78,uVar17,lVar26,
                       s_Missing_header_in_MODE_SENSE_res_ffffff80087c1fa0);
            iVar10 = 0;
            iVar8 = 6;
          }
        }
        iVar11 = CONCAT22(uStack_e,CONCAT11(uStack_f,local_10));
        if (iVar11 < 3) goto LAB_ffffff80083c3108;
        if (0x200 < iVar11) {
          if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) == 0) {
            iVar11 = 0x200;
          }
          else if (*(long *)(lVar28 + 0x2c0) == 0) {
            FUN_ffffff80083bda18
                      (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),0,
                       s_Truncating_mode_parameter_data_f_ffffff80087c1fc8,iVar11,0x200);
            iVar11 = 0x200;
          }
          else {
            FUN_ffffff80083bda18
                      (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),
                       *(long *)(lVar28 + 0x2c0) + 0xc,
                       s_Truncating_mode_parameter_data_f_ffffff80087c1fc8,iVar11,0x200);
            iVar11 = 0x200;
          }
        }
        if ((iVar8 == 0x3f) && ((*(byte *)((long)plVar23 + 0x133) & 1) != 0)) {
          iVar11 = 0xc0;
        }
        if (iVar10 < iVar11) {
          uVar7 = FUN_ffffff80083b2418
                            (plVar23,uVar25,iVar8,puVar12,iVar11,0x1d4c,5,&local_10,&local_20);
          uVar9 = uVar7 & 0xee;
          uVar7 = uVar7 & 0xfe;
        }
        if ((uVar9 != 0) && (uVar7 != 0x14 && uVar7 != 0x22)) goto LAB_ffffff80083c3108;
        iVar10 = (uint)bStack_8 + (uint)CONCAT11(uStack_b,uStack_c);
        if (iVar11 <= iVar10) {
LAB_ffffff80083c3a48:
          if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) == 0) goto LAB_ffffff80083c32b4;
          if (*(long *)(lVar28 + 0x2c0) == 0) {
            pcVar19 = s_No_Caching_mode_page_found_ffffff80087c2020;
            goto LAB_ffffff80083c3838;
          }
          lVar26 = *(long *)(lVar28 + 0x2c0) + 0xc;
          pcVar19 = s_No_Caching_mode_page_found_ffffff80087c2020;
          goto LAB_ffffff80083c2bd4;
        }
        bVar3 = puVar12[iVar10];
        while( true ) {
          lVar26 = (long)iVar10;
          if (((bVar3 & 0x3f) - 6 & 0xfd) == 0) break;
          if ((bVar3 & 0x40) == 0) {
            if (iVar11 - iVar10 < 2) goto LAB_ffffff80083c2bb8;
            iVar8 = (byte)puVar12[lVar26 + 1] + 2;
          }
          else {
            if (iVar11 - iVar10 < 4) goto LAB_ffffff80083c2bb8;
            iVar8 = (uint)(byte)puVar12[lVar26 + 2] * 0x100 + 4 + (uint)(byte)puVar12[lVar26 + 3];
          }
          iVar10 = iVar10 + iVar8;
          if (iVar11 <= iVar10) goto LAB_ffffff80083c3a48;
          bVar3 = puVar12[iVar10];
        }
        if (2 < iVar11 - iVar10) {
          if ((bVar3 & 0x3f) == 8) {
            bVar6 = *(byte *)(lVar28 + 0x304);
            bVar3 = bVar6 & 3 | ((byte)puVar12[lVar26 + 2] >> 2 & 1) << 2;
            *(byte *)(lVar28 + 0x304) = bVar6 & 0xf8 | bVar3;
            *(byte *)(lVar28 + 0x304) = bVar6 & 0xf0 | bVar3 | (puVar12[lVar26 + 2] & 1) << 3;
          }
          else {
            *(byte *)(lVar28 + 0x304) =
                 *(byte *)(lVar28 + 0x304) & 0xf0 |
                 *(byte *)(lVar28 + 0x304) & 3 | (puVar12[lVar26 + 2] & 1 ^ 1) << 2;
          }
          bVar3 = *(byte *)(lVar28 + 0x304);
          bVar6 = bVar3 & 0xe0 | bVar3 & 0xf | (bStack_9 >> 4 & 1) << 4;
          *(byte *)(lVar28 + 0x304) = bVar6;
          if ((*(byte *)((long)plVar23 + 0x135) >> 1 & 1) == 0) {
            plVar23 = *(long **)(lVar28 + 8);
            if (((*(byte *)(lVar28 + 0x304) >> 4 & 1) != 0) &&
               ((*(uint *)(plVar23 + 0x26) & 0x88000) == 0)) {
              if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) != 0) {
                if (*(long *)(lVar28 + 0x2c0) == 0) {
                  FUN_ffffff80083bda18
                            (&DAT_ffffff80087b8640,plVar23,0,
                             s_Uses_READ_WRITE_6___disabling_FU_ffffff80087c2050);
                  plVar23 = *(long **)(lVar28 + 8);
                  bVar6 = *(byte *)(lVar28 + 0x304);
                }
                else {
                  FUN_ffffff80083bda18
                            (&DAT_ffffff80087b8640,plVar23,*(long *)(lVar28 + 0x2c0) + 0xc,
                             s_Uses_READ_WRITE_6___disabling_FU_ffffff80087c2050);
                  plVar23 = *(long **)(lVar28 + 8);
                  bVar6 = *(byte *)(lVar28 + 0x304);
                }
              }
              *(byte *)(lVar28 + 0x304) = bVar6 & 0xef;
            }
          }
          else {
            if ((bVar3 >> 5 & 1) != 0) {
              if (*(long *)(lVar28 + 0x2c0) == 0) {
                FUN_ffffff80083bda18
                          (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),0,
                           s_Disabling_FUA_ffffff80087c2040);
                bVar6 = *(byte *)(lVar28 + 0x304);
              }
              else {
                FUN_ffffff80083bda18
                          (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),
                           *(long *)(lVar28 + 0x2c0) + 0xc,s_Disabling_FUA_ffffff80087c2040);
                bVar6 = *(byte *)(lVar28 + 0x304);
              }
            }
            plVar23 = *(long **)(lVar28 + 8);
            *(byte *)(lVar28 + 0x304) = bVar6 & 0xef;
          }
          if (((*(byte *)(lVar28 + 0x304) >> 2 & 1) != 0) && (*(char *)(lVar28 + 0x301) != '\0')) {
            *(byte *)(lVar28 + 0x304) = *(byte *)(lVar28 + 0x304) & 0xfb;
          }
          bVar3 = *(byte *)(lVar28 + 0x304);
          if (((((bVar3 >> 5 & 1) != 0) || ((bVar3 >> 2 & 1) != (bVar18 >> 2 & 1))) ||
              ((bVar3 >> 3 & 1) != (bVar18 >> 3 & 1))) || ((bVar3 >> 4 & 1) != (bVar18 >> 4 & 1))) {
            if (*(long *)(lVar28 + 0x2c0) == 0) {
              if ((bVar3 >> 2 & 1) == 0) {
                pcVar19 = s_modules_disabled_ffffff8008787f60 + 8;
              }
              else {
                pcVar19 = s_sched_autogroup_enabled_ffffff8008787e58 + 0x10;
              }
              if ((bVar3 >> 3 & 1) == 0) {
                pcVar21 = s_sched_autogroup_enabled_ffffff8008787e58 + 0x10;
              }
              else {
                pcVar21 = s_modules_disabled_ffffff8008787f60 + 8;
              }
              if ((bVar3 >> 4 & 1) == 0) {
                pcVar22 = s_doesn_t_support_DPO_or_FUA_ffffff80087c1d78;
              }
              else {
                pcVar22 = s_supports_DPO_and_FUA_ffffff80087c1d60;
              }
              FUN_ffffff80083bda18
                        (&DAT_ffffff80087b8640,plVar23,0,&DAT_ffffff80087c2078,pcVar19,pcVar21,
                         pcVar22);
              plVar23 = *(long **)(lVar28 + 8);
            }
            else {
              if ((bVar3 >> 2 & 1) == 0) {
                pcVar19 = s_modules_disabled_ffffff8008787f60 + 8;
              }
              else {
                pcVar19 = s_sched_autogroup_enabled_ffffff8008787e58 + 0x10;
              }
              if ((bVar3 >> 3 & 1) == 0) {
                pcVar21 = s_sched_autogroup_enabled_ffffff8008787e58 + 0x10;
              }
              else {
                pcVar21 = s_modules_disabled_ffffff8008787f60 + 8;
              }
              if ((bVar3 >> 4 & 1) == 0) {
                pcVar22 = s_doesn_t_support_DPO_or_FUA_ffffff80087c1d78;
              }
              else {
                pcVar22 = s_supports_DPO_and_FUA_ffffff80087c1d60;
              }
              FUN_ffffff80083bda18
                        (&DAT_ffffff80087b8640,plVar23,*(long *)(lVar28 + 0x2c0) + 0xc,
                         &DAT_ffffff80087c2078,pcVar19,pcVar21,pcVar22);
              plVar23 = *(long **)(lVar28 + 8);
            }
          }
          goto LAB_ffffff80083c2c38;
        }
LAB_ffffff80083c2bb8:
        if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) != 0) {
          if (*(long *)(lVar28 + 0x2c0) == 0) {
            pcVar19 = s_Incomplete_mode_parameter_data_ffffff80087c2000;
            goto LAB_ffffff80083c3838;
          }
          lVar26 = *(long *)(lVar28 + 0x2c0) + 0xc;
          pcVar19 = s_Incomplete_mode_parameter_data_ffffff80087c2000;
          goto LAB_ffffff80083c2bd4;
        }
LAB_ffffff80083c32b4:
        if (-1 < *(char *)((long)plVar23 + 0x134)) {
          uVar7 = (uint)*(byte *)(lVar28 + 0x304);
          plVar29 = *(long **)(lVar28 + 8);
          goto LAB_ffffff80083c32c4;
        }
LAB_ffffff80083c3578:
        plVar29 = *(long **)(lVar28 + 8);
LAB_ffffff80083c2c20:
        *(byte *)(lVar28 + 0x304) = *(byte *)(lVar28 + 0x304) | 4;
        plVar23 = plVar29;
      }
      else {
LAB_ffffff80083c3108:
        if ((((local_20 & 0x70) == 0x70) && (local_1f == '\x05')) &&
           ((local_1e == '$' && (local_1d == '\0')))) {
          if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) == 0) goto LAB_ffffff80083c32b4;
          if (*(long *)(lVar28 + 0x2c0) == 0) {
            pcVar19 = s_Cache_data_unavailable_ffffff80087c20a0;
            puVar14 = &DAT_ffffff80087b8640;
            goto LAB_ffffff80083c383c;
          }
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(lVar28 + 8),
                     *(long *)(lVar28 + 0x2c0) + 0xc,s_Cache_data_unavailable_ffffff80087c20a0);
          plVar29 = *(long **)(lVar28 + 8);
          uVar7 = (uint)*(byte *)(lVar28 + 0x304);
        }
        else {
          if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) == 0) goto LAB_ffffff80083c32b4;
          if (*(long *)(lVar28 + 0x2c0) == 0) {
            pcVar19 = s_Asking_for_cache_data_failed_ffffff80087c20b8;
LAB_ffffff80083c3838:
            puVar14 = &DAT_ffffff8008796c78;
LAB_ffffff80083c383c:
            FUN_ffffff80083bda18(puVar14,*(undefined8 *)(lVar28 + 8),0,pcVar19);
            plVar29 = *(long **)(lVar28 + 8);
            uVar7 = (uint)*(byte *)(lVar28 + 0x304);
          }
          else {
            lVar26 = *(long *)(lVar28 + 0x2c0) + 0xc;
            pcVar19 = s_Asking_for_cache_data_failed_ffffff80087c20b8;
LAB_ffffff80083c2bd4:
            FUN_ffffff80083bda18(&DAT_ffffff8008796c78,*(undefined8 *)(lVar28 + 8),lVar26,pcVar19);
            plVar29 = *(long **)(lVar28 + 8);
            uVar7 = (uint)*(byte *)(lVar28 + 0x304);
          }
        }
LAB_ffffff80083c2bec:
        if (*(char *)((long)plVar23 + 0x134) < '\0') {
          if ((uVar7 >> 5 & 1) != 0) {
            if (*(long *)(lVar28 + 0x2c0) == 0) {
              FUN_ffffff80083bda18
                        (&DAT_ffffff80087b8640,plVar29,0,
                         s_Assuming_drive_cache__write_back_ffffff80087c20d8);
              goto LAB_ffffff80083c3578;
            }
            FUN_ffffff80083bda18
                      (&DAT_ffffff80087b8640,plVar29,*(long *)(lVar28 + 0x2c0) + 0xc,
                       s_Assuming_drive_cache__write_back_ffffff80087c20d8);
            plVar29 = *(long **)(lVar28 + 8);
          }
          goto LAB_ffffff80083c2c20;
        }
LAB_ffffff80083c32c4:
        if ((uVar7 >> 5 & 1) != 0) {
          if (*(long *)(lVar28 + 0x2c0) == 0) {
            FUN_ffffff80083bda18
                      (&DAT_ffffff8008796c78,plVar29,0,
                       s_Assuming_drive_cache__write_thro_ffffff80087c2100);
            plVar29 = *(long **)(lVar28 + 8);
          }
          else {
            FUN_ffffff80083bda18
                      (&DAT_ffffff8008796c78,plVar29,*(long *)(lVar28 + 0x2c0) + 0xc,
                       s_Assuming_drive_cache__write_thro_ffffff80087c2100);
            plVar29 = *(long **)(lVar28 + 8);
          }
        }
        *(byte *)(lVar28 + 0x304) = *(byte *)(lVar28 + 0x304) & 0xfb;
        plVar23 = plVar29;
      }
      *(byte *)(lVar28 + 0x304) = *(byte *)(lVar28 + 0x304) & 0xe7;
    }
LAB_ffffff80083c2c38:
    if (((char)plVar23[0x14] == '\0') && (*(char *)(lVar28 + 0x302) != '\0')) {
      uVar7 = FUN_ffffff80083b2418(plVar23,1,10,puVar12,0x24,0x1d4c,5,&local_10,&local_20);
      if ((((uVar7 & 0xee) == 0) || ((uVar7 & 0xfe) == 0x14 || (uVar7 & 0xfe) == 0x22)) &&
         ((bStack_8 != 0 && (5 < CONCAT22(uStack_e,CONCAT11(uStack_f,local_10)))))) {
        iVar10 = (uint)CONCAT11(uStack_b,uStack_c) + (uint)bStack_8;
        if ((puVar12[iVar10] & 0x3f) == 10) {
          if ((char)puVar12[(long)iVar10 + 5] < '\0') {
            plVar23 = *(long **)(lVar28 + 8);
            *(byte *)(lVar28 + 0x304) = *(byte *)(lVar28 + 0x304) | 1;
            goto LAB_ffffff80083c2c48;
          }
        }
        else if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) != 0) {
          if (*(long *)(lVar28 + 0x2c0) == 0) {
            FUN_ffffff80083bda18
                      (&DAT_ffffff8008796c78,*(undefined8 *)(lVar28 + 8),0,
                       s_ATO_Got_wrong_page_ffffff80087c2160);
            plVar23 = *(long **)(lVar28 + 8);
            goto LAB_ffffff80083c2c48;
          }
          FUN_ffffff80083bda18
                    (&DAT_ffffff8008796c78,*(undefined8 *)(lVar28 + 8),
                     *(long *)(lVar28 + 0x2c0) + 0xc,s_ATO_Got_wrong_page_ffffff80087c2160);
        }
      }
      else {
        if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) != 0) {
          if (*(long *)(lVar28 + 0x2c0) == 0) {
            FUN_ffffff80083bda18
                      (&DAT_ffffff800879c798,*(undefined8 *)(lVar28 + 8),0,
                       s_getting_Control_mode_page_failed_ffffff80087c2128);
          }
          else {
            FUN_ffffff80083bda18
                      (&DAT_ffffff800879c798,*(undefined8 *)(lVar28 + 8),
                       *(long *)(lVar28 + 0x2c0) + 0xc,
                       s_getting_Control_mode_page_failed_ffffff80087c2128);
          }
        }
        if ((local_20 & 0x70) == 0x70) {
          lVar26 = *(long *)(lVar28 + 0x2c0) + 0xc;
          if (*(long *)(lVar28 + 0x2c0) == 0) {
            lVar26 = 0;
          }
          FUN_ffffff80083bde10(*(undefined8 *)(lVar28 + 8),lVar26,&local_20);
          plVar23 = *(long **)(lVar28 + 8);
          goto LAB_ffffff80083c2c48;
        }
      }
      plVar23 = *(long **)(lVar28 + 8);
    }
LAB_ffffff80083c2c48:
    if ((*(byte *)(*plVar23 + 0x1b1) >> 1 & 1) == 0) {
      iVar10 = FUN_ffffff80083ac298(plVar23,puVar12,0x200,0x12);
      if (iVar10 < 0) {
        *(byte *)((long)plVar23 + 0x132) = *(byte *)((long)plVar23 + 0x132) | 2;
        iVar10 = FUN_ffffff80083ac1b0(plVar23,0xffffff89,puVar12,0x40);
        if (iVar10 == 0) {
          *(byte *)((long)plVar23 + 0x132) = *(byte *)((long)plVar23 + 0x132) | 4;
        }
      }
      iVar10 = FUN_ffffff80083ac298(plVar23,puVar12,0x200,0xffffff93);
      if (iVar10 == 1) {
        *(byte *)(lVar28 + 0x305) = *(byte *)(lVar28 + 0x305) | 0x20;
      }
      iVar10 = FUN_ffffff80083ac298(plVar23,puVar12,0x200,0x41);
      if (iVar10 == 1) {
        *(byte *)(lVar28 + 0x305) = *(byte *)(lVar28 + 0x305) | 0x10;
      }
    }
    else {
      *(byte *)((long)plVar23 + 0x132) = *(byte *)((long)plVar23 + 0x132) | 4;
    }
  }
  FUN_ffffff80083bf8f0(lVar28);
  uVar9 = *(uint *)(lVar28 + 0x2d8);
  uVar7 = -(*(byte *)(lVar24 + 0x132) >> 3 & 1) | 0xffff;
  if (uVar9 == 0) {
    iVar10 = *(int *)(lVar24 + 0x94);
  }
  else {
    iVar10 = *(int *)(lVar24 + 0x94);
    if (uVar9 < uVar7) {
      uVar7 = uVar9;
    }
  }
  uVar13 = 0xfffffff6;
  if (iVar10 != 0) {
    uVar13 = (ulong)(0x16 - (int)LZCOUNT(iVar10));
  }
  *(uint *)(lVar27 + 0x5d4) = uVar7 << (uVar13 & 0x3f);
  uVar9 = *(uint *)(lVar28 + 0x2dc);
  if (uVar9 == 0) {
    iVar10 = *(int *)(lVar24 + 0x94);
    bVar18 = *(byte *)(lVar28 + 0x304) & 0x20;
  }
  else {
    lVar26 = *(long *)(lVar28 + 8);
    if (uVar7 < uVar9) {
      bVar18 = *(byte *)(lVar28 + 0x304) & 0x20;
      if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) != 0) {
        if (*(long *)(lVar28 + 0x2c0) != 0) {
          lVar16 = *(long *)(lVar28 + 0x2c0) + 0xc;
          pcVar19 = s_Optimal_transfer_size__u_logical_ffffff80087c2178;
          goto LAB_ffffff80083c2580;
        }
        pcVar19 = s_Optimal_transfer_size__u_logical_ffffff80087c2178;
LAB_ffffff80083c2ef8:
        FUN_ffffff80083bda18(&DAT_ffffff800879c798,lVar26,0,pcVar19,uVar9);
        bVar18 = *(byte *)(lVar28 + 0x304) & 0x20;
      }
    }
    else if (uVar9 < 0x10000) {
      uVar15 = uVar9 * *(int *)(lVar26 + 0x94);
      if (uVar15 < 0x1000) {
        bVar18 = *(byte *)(lVar28 + 0x304) & 0x20;
        if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) != 0) {
          if (*(long *)(lVar28 + 0x2c0) == 0) {
            FUN_ffffff80083bda18
                      (&DAT_ffffff800879c798,lVar26,0,
                       s_Optimal_transfer_size__u_bytes_<_ffffff80087c2210,uVar15,0x1000);
            bVar18 = *(byte *)(lVar28 + 0x304) & 0x20;
          }
          else {
            FUN_ffffff80083bda18
                      (&DAT_ffffff800879c798,lVar26,*(long *)(lVar28 + 0x2c0) + 0xc,
                       s_Optimal_transfer_size__u_bytes_<_ffffff80087c2210,uVar15,0x1000);
            bVar18 = *(byte *)(lVar28 + 0x304) & 0x20;
          }
        }
      }
      else {
        bVar3 = *(byte *)(lVar28 + 0x304);
        if ((*(int *)(lVar28 + 0x2f4) - 1U & uVar15) == 0) {
          if ((bVar3 >> 5 & 1) == 0) {
            *(uint *)(lVar27 + 0x5f0) = *(int *)(lVar24 + 0x94) * uVar9;
            iVar10 = *(int *)(lVar24 + 0x94);
            iVar8 = *(int *)(lVar28 + 0x2dc);
          }
          else {
            if (*(long *)(lVar28 + 0x2c0) == 0) {
              FUN_ffffff80083bda18
                        (&DAT_ffffff8008782b68,lVar26,0,
                         s_Optimal_transfer_size__u_bytes_ffffff80087c22a0,uVar15);
            }
            else {
              FUN_ffffff80083bda18
                        (&DAT_ffffff8008782b68,lVar26,*(long *)(lVar28 + 0x2c0) + 0xc,
                         s_Optimal_transfer_size__u_bytes_ffffff80087c22a0,uVar15);
            }
            *(int *)(lVar27 + 0x5f0) = *(int *)(lVar28 + 0x2dc) * *(int *)(lVar24 + 0x94);
            iVar10 = *(int *)(lVar24 + 0x94);
            iVar8 = *(int *)(lVar28 + 0x2dc);
          }
          uVar13 = 0xfffffff6;
          if (iVar10 != 0) {
            uVar13 = (ulong)(0x16 - (int)LZCOUNT(iVar10));
          }
          uVar7 = iVar8 << (uVar13 & 0x3f);
          bVar18 = *(byte *)(lVar28 + 0x304) & 0x20;
          goto LAB_ffffff80083c25b4;
        }
        bVar18 = bVar3 & 0x20;
        if ((bVar3 >> 5 & 1) != 0) {
          uVar9 = uVar15;
          if (*(long *)(lVar28 + 0x2c0) == 0) {
            pcVar19 = s_Optimal_transfer_size__u_bytes_n_ffffff80087c2248;
            goto LAB_ffffff80083c2ef8;
          }
          lVar16 = *(long *)(lVar28 + 0x2c0) + 0xc;
          pcVar19 = s_Optimal_transfer_size__u_bytes_n_ffffff80087c2248;
          goto LAB_ffffff80083c2580;
        }
      }
    }
    else {
      bVar18 = *(byte *)(lVar28 + 0x304) & 0x20;
      if ((*(byte *)(lVar28 + 0x304) >> 5 & 1) != 0) {
        if (*(long *)(lVar28 + 0x2c0) == 0) {
          pcVar19 = s_Optimal_transfer_size__u_logical_ffffff80087c21c0;
          goto LAB_ffffff80083c2ef8;
        }
        lVar16 = *(long *)(lVar28 + 0x2c0) + 0xc;
        pcVar19 = s_Optimal_transfer_size__u_logical_ffffff80087c21c0;
LAB_ffffff80083c2580:
        FUN_ffffff80083bda18(&DAT_ffffff800879c798,lVar26,lVar16,pcVar19,uVar9);
        bVar18 = *(byte *)(lVar28 + 0x304) & 0x20;
      }
    }
    iVar10 = *(int *)(lVar24 + 0x94);
  }
  uVar13 = 0xfffffff6;
  if (iVar10 != 0) {
    uVar13 = (ulong)(0x16 - (int)LZCOUNT(iVar10));
  }
  uVar13 = (ulong)uVar7 << (uVar13 & 0x3f);
  uVar7 = 0xa00;
  if (uVar13 != 0) {
    if (0xa00 < uVar13) {
      uVar13 = 0xa00;
    }
    uVar7 = (uint)uVar13;
  }
LAB_ffffff80083c25b4:
  uVar9 = *(uint *)(lVar27 + 0x5d0);
  if (uVar9 < uVar7) {
    uVar7 = uVar9;
  }
  if ((bVar18 != 0) ||
     (*(uint *)(lVar27 + 0x5d4) < *(uint *)(lVar27 + 0x5dc) || uVar9 < *(uint *)(lVar27 + 0x5dc))) {
    *(uint *)(lVar27 + 0x5dc) = uVar7;
  }
  uVar13 = 0xfffffff6;
  *(byte *)(lVar28 + 0x304) = *(byte *)(lVar28 + 0x304) & 0xdf;
  if (*(int *)(lVar24 + 0x94) != 0) {
    uVar13 = (ulong)(0x16 - (int)LZCOUNT(*(int *)(lVar24 + 0x94)));
  }
  *(long *)(param_1 + 0x50) = *(long *)(lVar28 + 0x2d0) << (uVar13 & 0x3f);
  FUN_ffffff80083bf350(lVar28);
  FUN_ffffff8008151e68(puVar12);
  return 0;
}

