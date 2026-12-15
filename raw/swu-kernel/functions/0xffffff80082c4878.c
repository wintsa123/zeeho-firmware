// 功能：功能未能确认；检查 _DAT_ffffff8008a9f4a8 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80082c4878
// address: 0xffffff80082c4878
// body: available
// range: 0xffffff80082c4878-0xffffff80082c4a67 inclusive
// range: 0xffffff80082c4a74-0xffffff80082c4b9b inclusive
// range: 0xffffff80082c4ba0-0xffffff80082c4bc3 inclusive
// range: 0xffffff80082c4bc8-0xffffff80082c4beb inclusive
// range: 0xffffff80082c4bf0-0xffffff80082c4c33 inclusive
// range: 0xffffff80082c4c38-0xffffff80082c4c7b inclusive
// range: 0xffffff80082c4c80-0xffffff80082c4cd3 inclusive
// range: 0xffffff80082c4cd8-0xffffff80082c4cfb inclusive
// range: 0xffffff80082c4d00-0xffffff80082c4d23 inclusive
// range: 0xffffff80082c4d38-0xffffff80082c4d5b inclusive
// range: 0xffffff80082c4d60-0xffffff80082c4d83 inclusive
// range: 0xffffff80082c4d88-0xffffff80082c4dab inclusive
// range: 0xffffff80082c4db0-0xffffff80082c4dd3 inclusive
// range: 0xffffff80082c4dd8-0xffffff80082c4f27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082c4878(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined1 *puVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  ulong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  if (param_1 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_Fb_copy_boot_fb_ffffff80086cb460,0x6b4);
    FUN_ffffff80080fcfec(&DAT_ffffff80087abfe8,s_Fb_copy_boot_fb_ffffff80086cb460,0x6b4);
  }
  else {
    lVar8 = FUN_ffffff80082bc828(s_boot_fb0_ffffff80087ac000);
    if (lVar8 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_Fb_copy_boot_fb_ffffff80086cb460,0x6f8);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ac158);
    }
    else {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      uVar6 = FUN_ffffff8008270990();
      if (uVar6 < 0x80) {
        puVar16 = &local_80;
        iVar13 = 0;
        FUN_ffffff8008270300(puVar16,lVar8,(long)(int)uVar6);
        *(undefined1 *)((long)&local_80 + (long)(int)uVar6) = 0;
        do {
          puVar9 = (undefined1 *)FUN_ffffff8008270800(puVar16,0x2c);
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = 0;
          }
          if (iVar13 == 0) {
            iVar7 = FUN_ffffff800828a628(puVar16,0x10,&local_88);
            if (iVar7 != 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087ac040);
            }
          }
          else if (iVar13 == 1) {
            iVar7 = FUN_ffffff800828a720(puVar16,0x10,&local_a8);
            if (iVar7 != 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087ac060);
            }
          }
          else if (iVar13 == 2) {
            iVar7 = FUN_ffffff800828a720(puVar16,0x10,&local_a4);
            if (iVar7 != 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087ac080);
            }
          }
          else if (iVar13 == 3) {
            iVar7 = FUN_ffffff800828a720(puVar16,0x10,&local_a0);
            if (iVar7 != 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087ac0a0);
            }
          }
          else if (iVar13 == 4) {
            iVar7 = FUN_ffffff800828a720(puVar16,0x10,&local_9c);
            if (iVar7 != 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087ac0b8);
            }
          }
          else if (iVar13 == 5) {
            iVar7 = FUN_ffffff800828a720(puVar16,0x10,&local_98);
            if (iVar7 != 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087ac0d8);
            }
          }
          else if (iVar13 == 6) {
            iVar7 = FUN_ffffff800828a720(puVar16,0x10,&local_94);
            if (iVar7 != 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087ac0f8);
            }
          }
          else if (iVar13 == 7) {
            iVar7 = FUN_ffffff800828a720(puVar16,0x10,&local_90);
            if (iVar7 != 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087ac118);
            }
          }
          else {
            if (iVar13 != 8) {
LAB_ffffff80082c4990:
              iVar13 = *(int *)(param_1 + 0x60);
              iVar7 = *(int *)(param_1 + 100);
              iVar4 = *(int *)(param_1 + 0x78);
              iVar5 = *(int *)(param_1 + 0x130);
              lVar8 = *(long *)(param_1 + 0x2d0);
              if (((((local_88 == 0) || (local_a8 < 1)) || (local_a4 < 1)) ||
                  ((local_9c < 1 || (local_a0 < 1)))) ||
                 ((lVar8 == 0 || iVar13 < 1 ||
                  (((iVar7 < 1 || iVar5 < 1) || iVar4 < 1) || iVar4 != local_a0)))) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_Fb_copy_boot_fb_ffffff80086cb460,0x711)
                ;
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087ac168,local_88,local_a8,local_a4,local_a0,local_9c,lVar8,
                           iVar13,iVar7,iVar4,iVar5);
                return 0xffffffff;
              }
              uVar14 = local_88 & 0xfff;
              uVar18 = local_88 - uVar14;
              uVar2 = uVar14 + (long)(local_a4 * local_9c) + 0xfff;
              uVar17 = uVar2 >> 0xc;
              plVar10 = (long *)FUN_ffffff8008141790
                                          (-(uVar2 >> 0x2b & 1) & 0xfffffff800000000 |
                                           (uVar17 & 0xffffffff) << 3);
              lVar11 = ((uVar18 >> 0xc) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000;
              if (plVar10 != (long *)0x0) {
                if (0 < (int)uVar17) {
                  lVar15 = lVar11 + ((ulong)((int)uVar17 - 1) + 1) * 0x40;
                  plVar12 = plVar10;
                  do {
                    *plVar12 = lVar11;
                    lVar11 = lVar11 + 0x40;
                    plVar12 = plVar12 + 1;
                  } while (lVar15 != lVar11);
                }
                uVar3 = 0xe8000000000713;
                if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
                  uVar3 = 0xe8000000000f13;
                }
                lVar11 = FUN_ffffff8008140ef8(plVar10,uVar17 & 0xffffffff,4,uVar3);
                FUN_ffffff8008140e08(plVar10);
                if (lVar11 != 0) {
                  lVar15 = lVar11 + uVar14;
                  if (local_94 < local_8c) {
                    if ((local_8c <= local_a4 && local_94 < 0) == local_a4 < local_8c &&
                        local_8c - local_94 < local_a4) {
                      lVar15 = lVar15 + local_94 * local_9c;
                      local_a4 = local_8c - local_94;
                    }
                  }
                  else {
                  }
                  if ((local_98 < local_90) &&
                     ((local_90 <= local_a8 && local_98 < 0) == local_a8 < local_90 &&
                      local_90 - local_98 < local_a8)) {
                    lVar15 = lVar15 + (local_98 * local_a0 >> 3);
                    local_a8 = local_90 - local_98;
                  }
                  if (local_a4 < iVar7) {
                    lVar8 = lVar8 + (iVar7 - local_a4 >> 1) * iVar5;
                  }
                  else if (iVar7 < local_a4) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087aa470,s_Fb_copy_boot_fb_ffffff80086cb460,0x736);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ac200,local_a4,iVar7);
                    FUN_ffffff8008140ea8(lVar11);
                    return 0xffffffff;
                  }
                  if (local_a8 < iVar13) {
                    lVar8 = lVar8 + ((iVar13 - local_a8 >> 1) * iVar4 >> 3);
                  }
                  else if (iVar13 < local_a8) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087aa470,s_Fb_copy_boot_fb_ffffff80086cb460,0x741);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ac240,local_a8,iVar13);
                    FUN_ffffff8008140ea8(lVar11);
                    return 0xffffffff;
                  }
                  iVar13 = local_a8 * local_a0;
                  lVar1 = lVar15 + local_a4 * local_9c;
                  for (; lVar15 != lVar1; lVar15 = lVar15 + local_9c) {
                    FUN_ffffff8008270300(lVar8,lVar15,(long)(iVar13 >> 3));
                    lVar8 = lVar8 + iVar5;
                  }
                  FUN_ffffff8008140ea8(lVar11);
                  FUN_ffffff80082c4808(0);
                  return 0;
                }
              }
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_Fb_copy_boot_fb_ffffff80086cb460,0x71c);
              FUN_ffffff80080fcfec(&DAT_ffffff80087ac1d0);
              return 0xffffffff;
            }
            iVar7 = FUN_ffffff800828a720(puVar16,0x10,&local_8c);
            if (iVar7 != 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087ac138);
            }
          }
          if (puVar9 == (undefined1 *)0x0) goto LAB_ffffff80082c4990;
          puVar16 = (undefined8 *)(puVar9 + 1);
          iVar13 = iVar13 + 1;
        } while( true );
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_Fb_copy_boot_fb_ffffff80086cb460,0x6bf);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ac010,uVar6);
    }
  }
  return 0xffffffff;
}

