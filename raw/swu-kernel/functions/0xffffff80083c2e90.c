// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80083c2e90
// address: 0xffffff80083c2e90
// body: available
// range: 0xffffff80083c2e90-0xffffff80083c2edf inclusive
// range: 0xffffff80083c2ef0-0xffffff80083c2fdb inclusive
// range: 0xffffff80083c2fe0-0xffffff80083c3137 inclusive
// range: 0xffffff80083c313c-0xffffff80083c33c3 inclusive
// range: 0xffffff80083c33d4-0xffffff80083c360b inclusive
// range: 0xffffff80083c3610-0xffffff80083c3717 inclusive
// range: 0xffffff80083c3750-0xffffff80083c3ca7 inclusive
// range: 0xffffff80083c3cc4-0xffffff80083c3ce7 inclusive
// range: 0xffffff80083c3cf8-0xffffff80083c3d03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80083c2e90(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  undefined2 uVar13;
  long lVar14;
  undefined8 uVar15;
  byte bVar16;
  char *pcVar17;
  ulong uVar18;
  char *pcVar19;
  char *pcVar20;
  long unaff_x19;
  long unaff_x20;
  long unaff_x21;
  undefined4 uVar21;
  long lVar22;
  long unaff_x24;
  undefined1 *unaff_x25;
  ulong unaff_x26;
  long unaff_x27;
  int unaff_w28;
  long *plVar23;
  long *plVar24;
  long unaff_x29;
  
  if (*(ulong *)(unaff_x27 + 0x2d0) < 0x100000000) {
LAB_ffffff80083c273c:
    if (*(char *)(unaff_x19 + 0x133) < '\0') {
      uVar18 = *(ulong *)(unaff_x27 + 0x2d0);
    }
    else if (((*(byte *)(unaff_x19 + 0x134) & 1) == 0) ||
            (uVar18 = *(ulong *)(unaff_x27 + 0x2d0), (uVar18 & 1) == 0)) goto LAB_ffffff80083c2778;
    if (*(long *)(unaff_x27 + 0x2c0) == 0) {
      FUN_ffffff80083bda18
                (&DAT_ffffff8008782b68,*(undefined8 *)(unaff_x27 + 8),0,
                 s_Adjusting_the_sector_count_from_i_ffffff80087c1e50,uVar18);
    }
    else {
      FUN_ffffff80083bda18
                (&DAT_ffffff8008782b68,*(undefined8 *)(unaff_x27 + 8),
                 *(long *)(unaff_x27 + 0x2c0) + 0xc,
                 s_Adjusting_the_sector_count_from_i_ffffff80087c1e50,uVar18);
    }
    *(long *)(unaff_x27 + 0x2d0) = *(long *)(unaff_x27 + 0x2d0) + -1;
  }
  else {
    if (*(long *)(unaff_x27 + 0x2c0) == 0) {
      FUN_ffffff80083bda18
                (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),0,
                 s_Very_big_device__Trying_to_use_R_ffffff80087c1df0);
    }
    else {
      FUN_ffffff80083bda18
                (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),
                 *(long *)(unaff_x27 + 0x2c0) + 0xc,
                 s_Very_big_device__Trying_to_use_R_ffffff80087c1df0);
    }
    iVar10 = FUN_ffffff80083c17f0();
    if (-1 < iVar10) {
      unaff_w28 = iVar10;
      goto LAB_ffffff80083c273c;
    }
    if (*(long *)(unaff_x27 + 0x2c0) == 0) {
      FUN_ffffff80083bda18
                (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),0,
                 s_Using_0xffffffff_as_device_size_ffffff80087c1e28);
    }
    else {
      FUN_ffffff80083bda18
                (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),
                 *(long *)(unaff_x27 + 0x2c0) + 0xc,
                 s_Using_0xffffffff_as_device_size_ffffff80087c1e28);
    }
    *(undefined8 *)(unaff_x27 + 0x2d0) = 0x100000000;
  }
LAB_ffffff80083c2778:
  if (unaff_w28 == 0) {
    if (*(long *)(unaff_x27 + 0x2c0) == 0) {
      FUN_ffffff80083bda18
                (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),0,
                 s_Sector_size_0_reported__assuming_ffffff80087c1e90);
    }
    else {
      FUN_ffffff80083bda18
                (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),
                 *(long *)(unaff_x27 + 0x2c0) + 0xc,
                 s_Sector_size_0_reported__assuming_ffffff80087c1e90);
    }
    lVar22 = 0x200;
    uVar13 = 0x200;
    unaff_w28 = 0x200;
  }
  else if (((unaff_w28 - 0x200U & 0xfffffdff) == 0) || ((unaff_w28 - 0x800U & 0xfffff7ff) == 0)) {
    uVar13 = (undefined2)unaff_w28;
    lVar22 = (long)unaff_w28;
  }
  else {
    if (*(long *)(unaff_x27 + 0x2c0) == 0) {
      FUN_ffffff80083bda18
                (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),0,
                 s_Unsupported_sector_size__d__ffffff80087c1eb8,unaff_w28);
    }
    else {
      FUN_ffffff80083bda18
                (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),
                 *(long *)(unaff_x27 + 0x2c0) + 0xc,s_Unsupported_sector_size__d__ffffff80087c1eb8,
                 unaff_w28);
    }
    lVar22 = 0x200;
    unaff_w28 = 0x200;
    uVar13 = 0x200;
    *(undefined8 *)(unaff_x27 + 0x2d0) = 0;
  }
  FUN_ffffff8008251248(*(undefined8 *)(unaff_x19 + 8),uVar13);
  FUN_ffffff80082891f8(*(undefined8 *)(unaff_x27 + 0x2d0),lVar22,1,unaff_x29 + 0x90,10);
  FUN_ffffff80082891f8(*(undefined8 *)(unaff_x27 + 0x2d0),lVar22,0,unaff_x29 + 0xa0,10);
  uVar18 = *(ulong *)(unaff_x27 + 0x2d0);
  if (((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) != 0) || (unaff_x26 != uVar18)) {
    if (*(long *)(unaff_x27 + 0x2c0) == 0) {
      FUN_ffffff80083bda18
                (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),0,
                 s__llu__d_byte_logical_blocks____s_ffffff80087c1ed8,uVar18,unaff_w28,
                 unaff_x29 + 0xa0,unaff_x29 + 0x90);
    }
    else {
      FUN_ffffff80083bda18
                (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),
                 *(long *)(unaff_x27 + 0x2c0) + 0xc,
                 s__llu__d_byte_logical_blocks____s_ffffff80087c1ed8,uVar18,unaff_w28,
                 unaff_x29 + 0xa0,unaff_x29 + 0x90);
    }
    if (*(int *)(unaff_x27 + 0x2f4) != unaff_w28) {
      if (*(long *)(unaff_x27 + 0x2c0) != 0) {
        FUN_ffffff80083bda18
                  (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),
                   *(long *)(unaff_x27 + 0x2c0) + 0xc,s__u_byte_physical_blocks_ffffff80087c1f00);
        uVar18 = *(ulong *)(unaff_x27 + 0x2d0);
        goto LAB_ffffff80083c285c;
      }
      FUN_ffffff80083bda18
                (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),0,
                 s__u_byte_physical_blocks_ffffff80087c1f00);
    }
    uVar18 = *(ulong *)(unaff_x27 + 0x2d0);
  }
LAB_ffffff80083c285c:
  if (0xffffffff < uVar18) {
    *(byte *)(unaff_x19 + 0x132) = *(byte *)(unaff_x19 + 0x132) | 8;
  }
  FUN_ffffff8008251298(*(undefined8 *)(unaff_x19 + 8),*(undefined4 *)(unaff_x27 + 0x2f4));
  *(int *)(*(long *)(unaff_x27 + 8) + 0x94) = unaff_w28;
  if (((char)*(byte *)(unaff_x20 + 0x132) < '\0') ||
     ((4 < *(byte *)(unaff_x20 + 0xa1) && ((*(byte *)(unaff_x20 + 0x132) >> 6 & 1) == 0)))) {
    if ((*(byte *)(unaff_x27 + 0x304) >> 6 & 1) != 0) {
      lVar22 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,8);
      if ((lVar22 != 0) &&
         (iVar10 = FUN_ffffff80083ac1b0(*(undefined8 *)(unaff_x27 + 8),0xffffffb2,lVar22,8),
         iVar10 == 0)) {
        bVar16 = *(byte *)(unaff_x27 + 0x305);
        *(byte *)(unaff_x27 + 0x305) = bVar16 | 8;
        bVar3 = *(byte *)(lVar22 + 5);
        *(byte *)(unaff_x27 + 0x305) =
             bVar16 & 0xf8 | 8 | bVar3 >> 7 | (bVar3 >> 6 & 1) << 1 | (bVar3 >> 5 & 1) << 2;
      }
      FUN_ffffff8008151e68(lVar22);
    }
    iVar10 = *(int *)(*(long *)(unaff_x27 + 8) + 0x94);
    lVar22 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x40);
    if ((lVar22 != 0) &&
       (iVar7 = FUN_ffffff80083ac1b0(*(undefined8 *)(unaff_x27 + 8),0xffffffb0,lVar22,0x40),
       iVar7 == 0)) {
      FUN_ffffff8008251388
                (*(undefined8 *)(*(long *)(unaff_x27 + 0x2c0) + 0x3a0),
                 ((uint)(*(ushort *)(lVar22 + 6) >> 8) | (*(ushort *)(lVar22 + 6) & 0xff) << 8) *
                 iVar10);
      uVar8 = (*(uint *)(lVar22 + 8) & 0xff00ff00) >> 8 | (*(uint *)(lVar22 + 8) & 0xff00ff) << 8;
      *(uint *)(unaff_x27 + 0x2d8) = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar8 = (*(uint *)(lVar22 + 0xc) & 0xff00ff00) >> 8 |
              (*(uint *)(lVar22 + 0xc) & 0xff00ff) << 8;
      *(uint *)(unaff_x27 + 0x2dc) = uVar8 >> 0x10 | uVar8 << 0x10;
      if (*(char *)(lVar22 + 3) == '<') {
        uVar18 = (*(ulong *)(lVar22 + 0x24) & 0xff00ff00ff00ff00) >> 8 |
                 (*(ulong *)(lVar22 + 0x24) & 0xff00ff00ff00ff) << 8;
        *(uint *)(unaff_x27 + 0x2e0) =
             (uint)(ushort)(uVar18 >> 0x30) | (uint)(uVar18 >> 0x10) & 0xffff0000;
        if ((*(byte *)(unaff_x27 + 0x304) >> 6 & 1) != 0) {
          uVar8 = (*(uint *)(lVar22 + 0x14) & 0xff00ff00) >> 8 |
                  (*(uint *)(lVar22 + 0x14) & 0xff00ff) << 8;
          uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
          uVar9 = (*(uint *)(lVar22 + 0x18) & 0xff00ff00) >> 8 |
                  (*(uint *)(lVar22 + 0x18) & 0xff00ff) << 8;
          if (uVar8 != 0 && (uVar9 >> 0x10 != 0 || (uVar9 & 0xffff) != 0)) {
            *(uint *)(unaff_x27 + 0x2e4) = uVar8;
          }
          uVar8 = (*(uint *)(lVar22 + 0x1c) & 0xff00ff00) >> 8 |
                  (*(uint *)(lVar22 + 0x1c) & 0xff00ff) << 8;
          *(uint *)(unaff_x27 + 0x2e8) = uVar8 >> 0x10 | uVar8 << 0x10;
          if (*(char *)(lVar22 + 0x20) < '\0') {
            uVar8 = (*(uint *)(lVar22 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(lVar22 + 0x20) & 0xff00ff) << 8;
            *(uint *)(unaff_x27 + 0x2ec) = uVar8 >> 0x10 | (uVar8 & 0x7fff) << 0x10;
          }
          bVar16 = *(byte *)(unaff_x27 + 0x305);
          if ((bVar16 >> 3 & 1) == 0) {
            if (*(int *)(unaff_x27 + 0x2e4) != 0) goto LAB_ffffff80083c369c;
LAB_ffffff80083c3a68:
            FUN_ffffff80083bf4f8();
          }
          else if ((((bVar16 & 1) == 0) || (*(int *)(unaff_x27 + 0x2e4) == 0)) ||
                  ((char)*(byte *)(unaff_x27 + 0x304) < '\0')) {
            if ((bVar16 >> 1 & 1) != 0) goto LAB_ffffff80083c3a68;
            if ((bVar16 >> 2 & 1) == 0) {
              if (((bVar16 & 1) != 0) && (*(int *)(unaff_x27 + 0x2e4) != 0))
              goto LAB_ffffff80083c369c;
              FUN_ffffff80083bf4f8();
            }
            else {
              FUN_ffffff80083bf4f8();
            }
          }
          else {
LAB_ffffff80083c369c:
            FUN_ffffff80083bf4f8();
          }
        }
      }
    }
    FUN_ffffff8008151e68(lVar22);
    lVar22 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x40);
    if (((lVar22 != 0) &&
        (iVar10 = FUN_ffffff80083ac1b0(*(undefined8 *)(unaff_x27 + 8),0xffffffb1,lVar22,0x40),
        iVar10 == 0)) &&
       ((ushort)(*(ushort *)(lVar22 + 4) >> 8 | *(ushort *)(lVar22 + 4) << 8) == 1)) {
      lVar14 = *(long *)(*(long *)(unaff_x27 + 0x2c0) + 0x3a0);
      *(ulong *)(lVar14 + 0x440) = *(ulong *)(lVar14 + 0x440) | 0x1000;
      lVar14 = *(long *)(*(long *)(unaff_x27 + 0x2c0) + 0x3a0);
      *(ulong *)(lVar14 + 0x440) = *(ulong *)(lVar14 + 0x440) & 0xfffffffffffeffff;
    }
    FUN_ffffff8008151e68(lVar22);
  }
  lVar22 = *(long *)(unaff_x27 + 8);
  cVar1 = *(char *)(unaff_x27 + 0x301);
  iVar10 = *(int *)(*(long *)(unaff_x27 + 0x2c0) + 0x328);
  FUN_ffffff800825d9e8(*(long *)(unaff_x27 + 0x2c0),0);
  if ((*(byte *)(lVar22 + 0x132) >> 5 & 1) == 0) {
    if ((*(byte *)(lVar22 + 0x133) & 1) == 0) {
      uVar9 = FUN_ffffff80083b2418(lVar22,0,0x3f);
      uVar8 = uVar9 & 0xfe;
      if ((uVar9 & 0xee) != 0) {
        if (uVar8 != 0x14 && uVar8 != 0x22) {
          uVar9 = FUN_ffffff80083b2418(lVar22,0,0);
          uVar8 = uVar9 & 0xfe;
          if ((uVar9 & 0xee) == 0) goto LAB_ffffff80083c3068;
          if (uVar8 != 0x14 && uVar8 != 0x22) {
            uVar9 = FUN_ffffff80083b2418(lVar22,0,0x3f);
            goto LAB_ffffff80083c2f94;
          }
        }
LAB_ffffff80083c2f98:
        if (uVar8 != 0x14 && uVar8 != 0x22) {
          uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
          if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) != 0) {
            if (*(long *)(unaff_x27 + 0x2c0) == 0) {
              FUN_ffffff80083bda18
                        (&DAT_ffffff800879c798,*(undefined8 *)(unaff_x27 + 8),0,
                         s_Test_WP_failed__assume_Write_Ena_ffffff80087c1f38);
              uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
            }
            else {
              FUN_ffffff80083bda18
                        (&DAT_ffffff800879c798,*(undefined8 *)(unaff_x27 + 8),
                         *(long *)(unaff_x27 + 0x2c0) + 0xc,
                         s_Test_WP_failed__assume_Write_Ena_ffffff80087c1f38);
              uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
            }
          }
          goto LAB_ffffff80083c2a0c;
        }
      }
    }
    else {
      uVar9 = FUN_ffffff80083b2418(lVar22,0,0x3f);
LAB_ffffff80083c2f94:
      uVar8 = uVar9 & 0xfe;
      if ((uVar9 & 0xee) != 0) goto LAB_ffffff80083c2f98;
    }
LAB_ffffff80083c3068:
    bVar16 = *(byte *)(unaff_x29 + 0xa7) >> 7;
    *(byte *)(unaff_x27 + 0x301) = bVar16;
    FUN_ffffff800825d9e8(*(undefined8 *)(unaff_x27 + 0x2c0),bVar16 | iVar10 != 0);
    uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
    cVar2 = *(char *)(unaff_x27 + 0x301);
    if (((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) != 0) || (cVar1 != cVar2)) {
      if (*(long *)(unaff_x27 + 0x2c0) == 0) {
        if (cVar2 == '\0') {
          pcVar17 = s_pm_qos_no_power_off_ffffff80087b9298 + 0x10;
        }
        else {
          pcVar17 = s_tracing_on_ffffff800878fa18 + 8;
        }
        FUN_ffffff80083bda18
                  (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),0,
                   s_Write_Protect_is__s_ffffff80087c1f60,pcVar17);
      }
      else {
        if (cVar2 == '\0') {
          pcVar17 = s_pm_qos_no_power_off_ffffff80087b9298 + 0x10;
        }
        else {
          pcVar17 = s_tracing_on_ffffff800878fa18 + 8;
        }
        FUN_ffffff80083bda18
                  (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),
                   *(long *)(unaff_x27 + 0x2c0) + 0xc,s_Write_Protect_is__s_ffffff80087c1f60,pcVar17
                  );
      }
      if (*(long *)(unaff_x27 + 0x2c0) == 0) {
        FUN_ffffff80083bda18
                  (&DAT_ffffff8008794dd8,*(undefined8 *)(unaff_x27 + 8),0,
                   s_Mode_Sense___02x__02x__02x__02x_ffffff80087c1f78,*unaff_x25,unaff_x25[1],
                   unaff_x25[2],unaff_x25[3]);
        uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
      }
      else {
        FUN_ffffff80083bda18
                  (&DAT_ffffff8008794dd8,*(undefined8 *)(unaff_x27 + 8),
                   *(long *)(unaff_x27 + 0x2c0) + 0xc,
                   s_Mode_Sense___02x__02x__02x__02x_ffffff80087c1f78,*unaff_x25,unaff_x25[1],
                   unaff_x25[2],unaff_x25[3]);
        uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
      }
    }
  }
  else {
    uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
    if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) != 0) {
      if (*(long *)(unaff_x27 + 0x2c0) == 0) {
        FUN_ffffff80083bda18
                  (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),0,
                   s_Assuming_Write_Enabled_ffffff80087c1f20);
        uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
      }
      else {
        FUN_ffffff80083bda18
                  (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),
                   *(long *)(unaff_x27 + 0x2c0) + 0xc,s_Assuming_Write_Enabled_ffffff80087c1f20);
        uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
      }
    }
  }
LAB_ffffff80083c2a0c:
  plVar23 = *(long **)(unaff_x27 + 8);
  if ((uVar8 >> 1 & 1) == 0) {
    if ((*(byte *)((long)plVar23 + 0x132) >> 4 & 1) != 0) {
      plVar24 = plVar23;
      if (((char)plVar23[0x14] != '\x0e') && ((*(byte *)((long)plVar23 + 0x132) >> 5 & 1) == 0)) {
        bVar16 = *(byte *)((long)plVar23 + 0x133);
        iVar10 = 0x3f;
        *(undefined4 *)(unaff_x29 + 0x88) = 0;
        iVar7 = 0xc0;
        if ((bVar16 & 1) == 0) {
          iVar7 = 4;
        }
        goto LAB_ffffff80083c2a4c;
      }
      goto LAB_ffffff80083c2bec;
    }
    bVar5 = (char)plVar23[0x14] == '\x0e';
    uVar21 = 0;
    if (bVar5) {
      uVar21 = 8;
    }
    iVar10 = 8;
    if (bVar5) {
      iVar10 = 6;
    }
    *(undefined4 *)(unaff_x29 + 0x88) = uVar21;
    iVar7 = 4;
LAB_ffffff80083c2a4c:
    bVar16 = *(byte *)(unaff_x27 + 0x304);
    *(ulong *)(unaff_x29 + 0x70) = (ulong)(bVar16 >> 2) & 1;
    *(ulong *)(unaff_x29 + 0x60) = (ulong)(bVar16 >> 3) & 1;
    uVar9 = FUN_ffffff80083b2418(plVar23,*(undefined4 *)(unaff_x29 + 0x88),iVar10);
    uVar8 = uVar9 & 0xfe;
    uVar9 = uVar9 & 0xee;
    if ((uVar9 == 0) || (uVar8 == 0x14 || uVar8 == 0x22)) {
      if (*(char *)(unaff_x29 + 0xa8) == '\0') {
        if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) == 0) {
          iVar7 = 0;
          iVar10 = 6;
        }
        else {
          lVar22 = *(long *)(unaff_x27 + 0x2c0);
          *(uint *)(unaff_x29 + 0x80) = uVar8;
          *(uint *)(unaff_x29 + 0x84) = uVar9;
          if (lVar22 == 0) {
            lVar22 = 0;
            uVar15 = *(undefined8 *)(unaff_x27 + 8);
          }
          else {
            uVar15 = *(undefined8 *)(unaff_x27 + 8);
            lVar22 = lVar22 + 0xc;
          }
          FUN_ffffff80083bda18
                    (&DAT_ffffff8008796c78,uVar15,lVar22,
                     s_Missing_header_in_MODE_SENSE_res_ffffff80087c1fa0);
          iVar7 = 0;
          uVar8 = *(uint *)(unaff_x29 + 0x80);
          uVar9 = *(uint *)(unaff_x29 + 0x84);
          iVar10 = 6;
        }
      }
      iVar11 = *(int *)(unaff_x29 + 0xa0);
      if (iVar11 < 3) goto LAB_ffffff80083c3108;
      if (0x200 < iVar11) {
        if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) == 0) {
          iVar11 = 0x200;
        }
        else {
          lVar22 = *(long *)(unaff_x27 + 0x2c0);
          *(uint *)(unaff_x29 + 0x80) = uVar8;
          *(uint *)(unaff_x29 + 0x84) = uVar9;
          if (lVar22 == 0) {
            FUN_ffffff80083bda18
                      (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),0,
                       s_Truncating_mode_parameter_data_f_ffffff80087c1fc8,iVar11,0x200);
            iVar11 = 0x200;
            uVar8 = *(uint *)(unaff_x29 + 0x80);
            uVar9 = *(uint *)(unaff_x29 + 0x84);
          }
          else {
            FUN_ffffff80083bda18
                      (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),lVar22 + 0xc,
                       s_Truncating_mode_parameter_data_f_ffffff80087c1fc8,iVar11,0x200);
            uVar8 = *(uint *)(unaff_x29 + 0x80);
            uVar9 = *(uint *)(unaff_x29 + 0x84);
            iVar11 = 0x200;
          }
        }
      }
      if ((iVar10 == 0x3f) && ((*(byte *)((long)plVar23 + 0x133) & 1) != 0)) {
        iVar11 = 0xc0;
      }
      if (iVar7 < iVar11) {
        uVar21 = *(undefined4 *)(unaff_x29 + 0x88);
        *(int *)(unaff_x29 + 0x88) = iVar11;
        uVar8 = FUN_ffffff80083b2418(plVar23,uVar21,iVar10);
        iVar11 = *(int *)(unaff_x29 + 0x88);
        uVar9 = uVar8 & 0xee;
        uVar8 = uVar8 & 0xfe;
      }
      if ((uVar9 != 0) && (uVar8 != 0x14 && uVar8 != 0x22)) goto LAB_ffffff80083c3108;
      iVar10 = (uint)*(byte *)(unaff_x29 + 0xa8) + (uint)*(ushort *)(unaff_x29 + 0xa4);
      if (iVar11 <= iVar10) {
LAB_ffffff80083c3a48:
        if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) == 0) goto LAB_ffffff80083c32b4;
        if (*(long *)(unaff_x27 + 0x2c0) == 0) {
          pcVar17 = s_No_Caching_mode_page_found_ffffff80087c2020;
          goto LAB_ffffff80083c3838;
        }
        lVar22 = *(long *)(unaff_x27 + 0x2c0) + 0xc;
        pcVar17 = s_No_Caching_mode_page_found_ffffff80087c2020;
        goto LAB_ffffff80083c2bd4;
      }
      bVar3 = unaff_x25[iVar10];
      while( true ) {
        lVar22 = (long)iVar10;
        if (((bVar3 & 0x3f) - 6 & 0xfd) == 0) break;
        if ((bVar3 & 0x40) == 0) {
          if (iVar11 - iVar10 < 2) goto LAB_ffffff80083c2bb8;
          iVar7 = (byte)unaff_x25[lVar22 + 1] + 2;
        }
        else {
          if (iVar11 - iVar10 < 4) goto LAB_ffffff80083c2bb8;
          iVar7 = (uint)(byte)unaff_x25[lVar22 + 2] * 0x100 + 4 + (uint)(byte)unaff_x25[lVar22 + 3];
        }
        iVar10 = iVar10 + iVar7;
        if (iVar11 <= iVar10) goto LAB_ffffff80083c3a48;
        bVar3 = unaff_x25[iVar10];
      }
      if (2 < iVar11 - iVar10) {
        if ((bVar3 & 0x3f) == 8) {
          bVar6 = *(byte *)(unaff_x27 + 0x304);
          bVar3 = bVar6 & 3 | ((byte)unaff_x25[lVar22 + 2] >> 2 & 1) << 2;
          *(byte *)(unaff_x27 + 0x304) = bVar6 & 0xf8 | bVar3;
          *(byte *)(unaff_x27 + 0x304) = bVar6 & 0xf0 | bVar3 | (unaff_x25[lVar22 + 2] & 1) << 3;
        }
        else {
          *(byte *)(unaff_x27 + 0x304) =
               *(byte *)(unaff_x27 + 0x304) & 0xf0 |
               *(byte *)(unaff_x27 + 0x304) & 3 | (unaff_x25[lVar22 + 2] & 1 ^ 1) << 2;
        }
        bVar3 = *(byte *)(unaff_x27 + 0x304);
        bVar6 = bVar3 & 0xe0 | bVar3 & 0xf | (*(byte *)(unaff_x29 + 0xa7) >> 4 & 1) << 4;
        *(byte *)(unaff_x27 + 0x304) = bVar6;
        if ((*(byte *)((long)plVar23 + 0x135) >> 1 & 1) == 0) {
          plVar23 = *(long **)(unaff_x27 + 8);
          if (((*(byte *)(unaff_x27 + 0x304) >> 4 & 1) != 0) &&
             ((*(uint *)(plVar23 + 0x26) & 0x88000) == 0)) {
            if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) != 0) {
              if (*(long *)(unaff_x27 + 0x2c0) == 0) {
                FUN_ffffff80083bda18
                          (&DAT_ffffff80087b8640,plVar23,0,
                           s_Uses_READ_WRITE_6___disabling_FU_ffffff80087c2050);
                plVar23 = *(long **)(unaff_x27 + 8);
                bVar6 = *(byte *)(unaff_x27 + 0x304);
              }
              else {
                FUN_ffffff80083bda18
                          (&DAT_ffffff80087b8640,plVar23,*(long *)(unaff_x27 + 0x2c0) + 0xc,
                           s_Uses_READ_WRITE_6___disabling_FU_ffffff80087c2050);
                plVar23 = *(long **)(unaff_x27 + 8);
                bVar6 = *(byte *)(unaff_x27 + 0x304);
              }
            }
            *(byte *)(unaff_x27 + 0x304) = bVar6 & 0xef;
          }
        }
        else {
          if ((bVar3 >> 5 & 1) != 0) {
            if (*(long *)(unaff_x27 + 0x2c0) == 0) {
              FUN_ffffff80083bda18
                        (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),0,
                         s_Disabling_FUA_ffffff80087c2040);
              bVar6 = *(byte *)(unaff_x27 + 0x304);
            }
            else {
              FUN_ffffff80083bda18
                        (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),
                         *(long *)(unaff_x27 + 0x2c0) + 0xc,s_Disabling_FUA_ffffff80087c2040);
              bVar6 = *(byte *)(unaff_x27 + 0x304);
            }
          }
          plVar23 = *(long **)(unaff_x27 + 8);
          *(byte *)(unaff_x27 + 0x304) = bVar6 & 0xef;
        }
        if (((*(byte *)(unaff_x27 + 0x304) >> 2 & 1) != 0) && (*(char *)(unaff_x27 + 0x301) != '\0')
           ) {
          *(byte *)(unaff_x27 + 0x304) = *(byte *)(unaff_x27 + 0x304) & 0xfb;
        }
        bVar3 = *(byte *)(unaff_x27 + 0x304);
        if (((((bVar3 >> 5 & 1) != 0) || ((bVar3 >> 2 & 1) != *(uint *)(unaff_x29 + 0x70))) ||
            ((bVar3 >> 3 & 1) != *(uint *)(unaff_x29 + 0x60))) ||
           ((bVar3 >> 4 & 1) != (bVar16 >> 4 & 1))) {
          if (*(long *)(unaff_x27 + 0x2c0) == 0) {
            if ((bVar3 >> 2 & 1) == 0) {
              pcVar17 = s_modules_disabled_ffffff8008787f60 + 8;
            }
            else {
              pcVar17 = s_sched_autogroup_enabled_ffffff8008787e58 + 0x10;
            }
            if ((bVar3 >> 3 & 1) == 0) {
              pcVar19 = s_sched_autogroup_enabled_ffffff8008787e58 + 0x10;
            }
            else {
              pcVar19 = s_modules_disabled_ffffff8008787f60 + 8;
            }
            if ((bVar3 >> 4 & 1) == 0) {
              pcVar20 = s_doesn_t_support_DPO_or_FUA_ffffff80087c1d78;
            }
            else {
              pcVar20 = s_supports_DPO_and_FUA_ffffff80087c1d60;
            }
            FUN_ffffff80083bda18
                      (&DAT_ffffff80087b8640,plVar23,0,&DAT_ffffff80087c2078,pcVar17,pcVar19,pcVar20
                      );
            plVar23 = *(long **)(unaff_x27 + 8);
          }
          else {
            if ((bVar3 >> 2 & 1) == 0) {
              pcVar17 = s_modules_disabled_ffffff8008787f60 + 8;
            }
            else {
              pcVar17 = s_sched_autogroup_enabled_ffffff8008787e58 + 0x10;
            }
            if ((bVar3 >> 3 & 1) == 0) {
              pcVar19 = s_sched_autogroup_enabled_ffffff8008787e58 + 0x10;
            }
            else {
              pcVar19 = s_modules_disabled_ffffff8008787f60 + 8;
            }
            if ((bVar3 >> 4 & 1) == 0) {
              pcVar20 = s_doesn_t_support_DPO_or_FUA_ffffff80087c1d78;
            }
            else {
              pcVar20 = s_supports_DPO_and_FUA_ffffff80087c1d60;
            }
            FUN_ffffff80083bda18
                      (&DAT_ffffff80087b8640,plVar23,*(long *)(unaff_x27 + 0x2c0) + 0xc,
                       &DAT_ffffff80087c2078,pcVar17,pcVar19,pcVar20);
            plVar23 = *(long **)(unaff_x27 + 8);
          }
        }
        goto LAB_ffffff80083c2c38;
      }
LAB_ffffff80083c2bb8:
      if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) != 0) {
        if (*(long *)(unaff_x27 + 0x2c0) == 0) {
          pcVar17 = s_Incomplete_mode_parameter_data_ffffff80087c2000;
          goto LAB_ffffff80083c3838;
        }
        lVar22 = *(long *)(unaff_x27 + 0x2c0) + 0xc;
        pcVar17 = s_Incomplete_mode_parameter_data_ffffff80087c2000;
        goto LAB_ffffff80083c2bd4;
      }
LAB_ffffff80083c32b4:
      if (*(char *)((long)plVar23 + 0x134) < '\0') {
LAB_ffffff80083c3578:
        plVar24 = *(long **)(unaff_x27 + 8);
        goto LAB_ffffff80083c2c20;
      }
      uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
      plVar24 = *(long **)(unaff_x27 + 8);
LAB_ffffff80083c32c4:
      if ((uVar8 >> 5 & 1) != 0) {
        if (*(long *)(unaff_x27 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff8008796c78,plVar24,0,
                     s_Assuming_drive_cache__write_thro_ffffff80087c2100);
          plVar24 = *(long **)(unaff_x27 + 8);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff8008796c78,plVar24,*(long *)(unaff_x27 + 0x2c0) + 0xc,
                     s_Assuming_drive_cache__write_thro_ffffff80087c2100);
          plVar24 = *(long **)(unaff_x27 + 8);
        }
      }
      *(byte *)(unaff_x27 + 0x304) = *(byte *)(unaff_x27 + 0x304) & 0xfb;
      plVar23 = plVar24;
    }
    else {
LAB_ffffff80083c3108:
      if ((((*(byte *)(unaff_x29 + 0x90) & 0x70) == 0x70) && (*(char *)(unaff_x29 + 0x91) == '\x05')
          ) && ((*(char *)(unaff_x29 + 0x92) == '$' && (*(char *)(unaff_x29 + 0x93) == '\0')))) {
        if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) == 0) goto LAB_ffffff80083c32b4;
        if (*(long *)(unaff_x27 + 0x2c0) == 0) {
          pcVar17 = s_Cache_data_unavailable_ffffff80087c20a0;
          puVar12 = &DAT_ffffff80087b8640;
          goto LAB_ffffff80083c383c;
        }
        FUN_ffffff80083bda18
                  (&DAT_ffffff80087b8640,*(undefined8 *)(unaff_x27 + 8),
                   *(long *)(unaff_x27 + 0x2c0) + 0xc,s_Cache_data_unavailable_ffffff80087c20a0);
        plVar24 = *(long **)(unaff_x27 + 8);
        uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
      }
      else {
        if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) == 0) goto LAB_ffffff80083c32b4;
        if (*(long *)(unaff_x27 + 0x2c0) == 0) {
          pcVar17 = s_Asking_for_cache_data_failed_ffffff80087c20b8;
LAB_ffffff80083c3838:
          puVar12 = &DAT_ffffff8008796c78;
LAB_ffffff80083c383c:
          FUN_ffffff80083bda18(puVar12,*(undefined8 *)(unaff_x27 + 8),0,pcVar17);
          plVar24 = *(long **)(unaff_x27 + 8);
          uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
        }
        else {
          lVar22 = *(long *)(unaff_x27 + 0x2c0) + 0xc;
          pcVar17 = s_Asking_for_cache_data_failed_ffffff80087c20b8;
LAB_ffffff80083c2bd4:
          FUN_ffffff80083bda18(&DAT_ffffff8008796c78,*(undefined8 *)(unaff_x27 + 8),lVar22,pcVar17);
          plVar24 = *(long **)(unaff_x27 + 8);
          uVar8 = (uint)*(byte *)(unaff_x27 + 0x304);
        }
      }
LAB_ffffff80083c2bec:
      if (-1 < *(char *)((long)plVar23 + 0x134)) goto LAB_ffffff80083c32c4;
      if ((uVar8 >> 5 & 1) != 0) {
        if (*(long *)(unaff_x27 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,plVar24,0,
                     s_Assuming_drive_cache__write_back_ffffff80087c20d8);
          goto LAB_ffffff80083c3578;
        }
        FUN_ffffff80083bda18
                  (&DAT_ffffff80087b8640,plVar24,*(long *)(unaff_x27 + 0x2c0) + 0xc,
                   s_Assuming_drive_cache__write_back_ffffff80087c20d8);
        plVar24 = *(long **)(unaff_x27 + 8);
      }
LAB_ffffff80083c2c20:
      *(byte *)(unaff_x27 + 0x304) = *(byte *)(unaff_x27 + 0x304) | 4;
      plVar23 = plVar24;
    }
    *(byte *)(unaff_x27 + 0x304) = *(byte *)(unaff_x27 + 0x304) & 0xe7;
  }
LAB_ffffff80083c2c38:
  if (((char)plVar23[0x14] == '\0') && (*(char *)(unaff_x27 + 0x302) != '\0')) {
    uVar8 = FUN_ffffff80083b2418(plVar23,1,10);
    if ((((uVar8 & 0xee) == 0) || ((uVar8 & 0xfe) == 0x14 || (uVar8 & 0xfe) == 0x22)) &&
       ((*(byte *)(unaff_x29 + 0xa8) != 0 && (5 < *(uint *)(unaff_x29 + 0xa0))))) {
      iVar10 = (uint)*(ushort *)(unaff_x29 + 0xa4) + (uint)*(byte *)(unaff_x29 + 0xa8);
      if ((unaff_x25[iVar10] & 0x3f) == 10) {
        if ((char)unaff_x25[(long)iVar10 + 5] < '\0') {
          plVar23 = *(long **)(unaff_x27 + 8);
          *(byte *)(unaff_x27 + 0x304) = *(byte *)(unaff_x27 + 0x304) | 1;
          goto LAB_ffffff80083c2c48;
        }
      }
      else if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) != 0) {
        if (*(long *)(unaff_x27 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff8008796c78,*(undefined8 *)(unaff_x27 + 8),0,
                     s_ATO_Got_wrong_page_ffffff80087c2160);
          plVar23 = *(long **)(unaff_x27 + 8);
          goto LAB_ffffff80083c2c48;
        }
        FUN_ffffff80083bda18
                  (&DAT_ffffff8008796c78,*(undefined8 *)(unaff_x27 + 8),
                   *(long *)(unaff_x27 + 0x2c0) + 0xc,s_ATO_Got_wrong_page_ffffff80087c2160);
      }
    }
    else {
      if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) != 0) {
        if (*(long *)(unaff_x27 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff800879c798,*(undefined8 *)(unaff_x27 + 8),0,
                     s_getting_Control_mode_page_failed_ffffff80087c2128);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff800879c798,*(undefined8 *)(unaff_x27 + 8),
                     *(long *)(unaff_x27 + 0x2c0) + 0xc,
                     s_getting_Control_mode_page_failed_ffffff80087c2128);
        }
      }
      if ((*(byte *)(unaff_x29 + 0x90) & 0x70) == 0x70) {
        lVar22 = *(long *)(unaff_x27 + 0x2c0) + 0xc;
        if (*(long *)(unaff_x27 + 0x2c0) == 0) {
          lVar22 = 0;
        }
        FUN_ffffff80083bde10(*(undefined8 *)(unaff_x27 + 8),lVar22,unaff_x29 + 0x90);
        plVar23 = *(long **)(unaff_x27 + 8);
        goto LAB_ffffff80083c2c48;
      }
    }
    plVar23 = *(long **)(unaff_x27 + 8);
  }
LAB_ffffff80083c2c48:
  if ((*(byte *)(*plVar23 + 0x1b1) >> 1 & 1) == 0) {
    iVar10 = FUN_ffffff80083ac298(plVar23);
    if (iVar10 < 0) {
      *(byte *)((long)plVar23 + 0x132) = *(byte *)((long)plVar23 + 0x132) | 2;
      iVar10 = FUN_ffffff80083ac1b0(plVar23,0xffffff89);
      if (iVar10 == 0) {
        *(byte *)((long)plVar23 + 0x132) = *(byte *)((long)plVar23 + 0x132) | 4;
      }
    }
    iVar10 = FUN_ffffff80083ac298(plVar23);
    if (iVar10 == 1) {
      *(byte *)(unaff_x27 + 0x305) = *(byte *)(unaff_x27 + 0x305) | 0x20;
    }
    iVar10 = FUN_ffffff80083ac298(plVar23);
    if (iVar10 == 1) {
      *(byte *)(unaff_x27 + 0x305) = *(byte *)(unaff_x27 + 0x305) | 0x10;
    }
  }
  else {
    *(byte *)((long)plVar23 + 0x132) = *(byte *)((long)plVar23 + 0x132) | 4;
  }
  FUN_ffffff80083bf8f0();
  uVar9 = *(uint *)(unaff_x27 + 0x2d8);
  uVar8 = -(*(byte *)(unaff_x20 + 0x132) >> 3 & 1) | 0xffff;
  if (uVar9 == 0) {
    iVar10 = *(int *)(unaff_x20 + 0x94);
  }
  else {
    iVar10 = *(int *)(unaff_x20 + 0x94);
    if (uVar9 < uVar8) {
      uVar8 = uVar9;
    }
  }
  uVar18 = 0xfffffff6;
  if (iVar10 != 0) {
    uVar18 = (ulong)(0x16 - (int)LZCOUNT(iVar10));
  }
  *(uint *)(unaff_x24 + 0x5d4) = uVar8 << (uVar18 & 0x3f);
  uVar9 = *(uint *)(unaff_x27 + 0x2dc);
  if (uVar9 == 0) {
    iVar10 = *(int *)(unaff_x20 + 0x94);
    bVar16 = *(byte *)(unaff_x27 + 0x304) & 0x20;
  }
  else {
    lVar22 = *(long *)(unaff_x27 + 8);
    if (uVar8 < uVar9) {
      bVar16 = *(byte *)(unaff_x27 + 0x304) & 0x20;
      if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) != 0) {
        if (*(long *)(unaff_x27 + 0x2c0) != 0) {
          lVar14 = *(long *)(unaff_x27 + 0x2c0) + 0xc;
          pcVar17 = s_Optimal_transfer_size__u_logical_ffffff80087c2178;
          goto LAB_ffffff80083c2580;
        }
        pcVar17 = s_Optimal_transfer_size__u_logical_ffffff80087c2178;
LAB_ffffff80083c2ef8:
        FUN_ffffff80083bda18(&DAT_ffffff800879c798,lVar22,0,pcVar17,uVar9);
        bVar16 = *(byte *)(unaff_x27 + 0x304) & 0x20;
      }
    }
    else if (uVar9 < 0x10000) {
      uVar4 = uVar9 * *(int *)(lVar22 + 0x94);
      if (uVar4 < 0x1000) {
        bVar16 = *(byte *)(unaff_x27 + 0x304) & 0x20;
        if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) != 0) {
          if (*(long *)(unaff_x27 + 0x2c0) == 0) {
            FUN_ffffff80083bda18
                      (&DAT_ffffff800879c798,lVar22,0,
                       s_Optimal_transfer_size__u_bytes_<_ffffff80087c2210,uVar4,0x1000);
            bVar16 = *(byte *)(unaff_x27 + 0x304) & 0x20;
          }
          else {
            FUN_ffffff80083bda18
                      (&DAT_ffffff800879c798,lVar22,*(long *)(unaff_x27 + 0x2c0) + 0xc,
                       s_Optimal_transfer_size__u_bytes_<_ffffff80087c2210,uVar4,0x1000);
            bVar16 = *(byte *)(unaff_x27 + 0x304) & 0x20;
          }
        }
      }
      else {
        bVar3 = *(byte *)(unaff_x27 + 0x304);
        if ((*(int *)(unaff_x27 + 0x2f4) - 1U & uVar4) == 0) {
          if ((bVar3 >> 5 & 1) == 0) {
            *(uint *)(unaff_x24 + 0x5f0) = *(int *)(unaff_x20 + 0x94) * uVar9;
            iVar10 = *(int *)(unaff_x20 + 0x94);
            iVar7 = *(int *)(unaff_x27 + 0x2dc);
          }
          else {
            if (*(long *)(unaff_x27 + 0x2c0) == 0) {
              FUN_ffffff80083bda18
                        (&DAT_ffffff8008782b68,lVar22,0,
                         s_Optimal_transfer_size__u_bytes_ffffff80087c22a0,uVar4);
            }
            else {
              FUN_ffffff80083bda18
                        (&DAT_ffffff8008782b68,lVar22,*(long *)(unaff_x27 + 0x2c0) + 0xc,
                         s_Optimal_transfer_size__u_bytes_ffffff80087c22a0,uVar4);
            }
            *(int *)(unaff_x24 + 0x5f0) = *(int *)(unaff_x27 + 0x2dc) * *(int *)(unaff_x20 + 0x94);
            iVar10 = *(int *)(unaff_x20 + 0x94);
            iVar7 = *(int *)(unaff_x27 + 0x2dc);
          }
          uVar18 = 0xfffffff6;
          if (iVar10 != 0) {
            uVar18 = (ulong)(0x16 - (int)LZCOUNT(iVar10));
          }
          uVar8 = iVar7 << (uVar18 & 0x3f);
          bVar16 = *(byte *)(unaff_x27 + 0x304) & 0x20;
          goto LAB_ffffff80083c25b4;
        }
        bVar16 = bVar3 & 0x20;
        if ((bVar3 >> 5 & 1) != 0) {
          uVar9 = uVar4;
          if (*(long *)(unaff_x27 + 0x2c0) == 0) {
            pcVar17 = s_Optimal_transfer_size__u_bytes_n_ffffff80087c2248;
            goto LAB_ffffff80083c2ef8;
          }
          lVar14 = *(long *)(unaff_x27 + 0x2c0) + 0xc;
          pcVar17 = s_Optimal_transfer_size__u_bytes_n_ffffff80087c2248;
          goto LAB_ffffff80083c2580;
        }
      }
    }
    else {
      bVar16 = *(byte *)(unaff_x27 + 0x304) & 0x20;
      if ((*(byte *)(unaff_x27 + 0x304) >> 5 & 1) != 0) {
        if (*(long *)(unaff_x27 + 0x2c0) == 0) {
          pcVar17 = s_Optimal_transfer_size__u_logical_ffffff80087c21c0;
          goto LAB_ffffff80083c2ef8;
        }
        lVar14 = *(long *)(unaff_x27 + 0x2c0) + 0xc;
        pcVar17 = s_Optimal_transfer_size__u_logical_ffffff80087c21c0;
LAB_ffffff80083c2580:
        FUN_ffffff80083bda18(&DAT_ffffff800879c798,lVar22,lVar14,pcVar17,uVar9);
        bVar16 = *(byte *)(unaff_x27 + 0x304) & 0x20;
      }
    }
    iVar10 = *(int *)(unaff_x20 + 0x94);
  }
  uVar18 = 0xfffffff6;
  if (iVar10 != 0) {
    uVar18 = (ulong)(0x16 - (int)LZCOUNT(iVar10));
  }
  uVar18 = (ulong)uVar8 << (uVar18 & 0x3f);
  uVar8 = 0xa00;
  if (uVar18 != 0) {
    if (0xa00 < uVar18) {
      uVar18 = 0xa00;
    }
    uVar8 = (uint)uVar18;
  }
LAB_ffffff80083c25b4:
  uVar9 = *(uint *)(unaff_x24 + 0x5d0);
  if (uVar9 < uVar8) {
    uVar8 = uVar9;
  }
  if ((bVar16 != 0) ||
     (*(uint *)(unaff_x24 + 0x5d4) < *(uint *)(unaff_x24 + 0x5dc) ||
      uVar9 < *(uint *)(unaff_x24 + 0x5dc))) {
    *(uint *)(unaff_x24 + 0x5dc) = uVar8;
  }
  uVar18 = 0xfffffff6;
  *(byte *)(unaff_x27 + 0x304) = *(byte *)(unaff_x27 + 0x304) & 0xdf;
  if (*(int *)(unaff_x20 + 0x94) != 0) {
    uVar18 = (ulong)(0x16 - (int)LZCOUNT(*(int *)(unaff_x20 + 0x94)));
  }
  *(long *)(unaff_x21 + 0x50) = *(long *)(unaff_x27 + 0x2d0) << (uVar18 & 0x3f);
  FUN_ffffff80083bf350();
  FUN_ffffff8008151e68();
  return 0;
}

