// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800821ac28
// address: 0xffffff800821ac28
// body: available
// range: 0xffffff800821ac28-0xffffff800821ac8b inclusive
// range: 0xffffff800821ac90-0xffffff800821accb inclusive
// range: 0xffffff800821acd0-0xffffff800821ad5f inclusive
// range: 0xffffff800821ad6c-0xffffff800821af1b inclusive
// range: 0xffffff800821af20-0xffffff800821af57 inclusive
// range: 0xffffff800821af68-0xffffff800821affb inclusive
// range: 0xffffff800821b000-0xffffff800821b123 inclusive
// range: 0xffffff800821b128-0xffffff800821b16b inclusive
// range: 0xffffff800821b170-0xffffff800821b1c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800821ac28(long param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined1 auStack_8 [4];
  int local_4;
  
  FUN_ffffff8008014090();
  if (((DAT_ffffff8008abc780 >> 3 & 1) != 0) ||
     ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) >> 3 & 1) != 0)) {
    iVar16 = 0;
    iVar18 = *(int *)(param_1 + 0x944) + 3;
    iVar19 = *(int *)(param_1 + 0x944) + 6;
    if (-1 < iVar18) {
      iVar19 = iVar18;
    }
    if (0 < iVar19 >> 2) {
      do {
        uVar8 = FUN_ffffff8008219e20(param_1,iVar16);
        if (0xfffffffffffff000 < uVar8) {
          return uVar8;
        }
        iVar16 = iVar16 + 1;
      } while (iVar19 >> 2 != iVar16);
    }
    uVar8 = FUN_ffffff80082145d8(param_1,*(undefined8 *)(param_1 + 0xce0),0,0);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    iVar18 = *(int *)(param_1 + 0x930);
    iVar16 = *(int *)(param_1 + 0x934);
    if (iVar18 <= iVar16) {
LAB_ffffff800821ad40:
      if (((DAT_ffffff8008abc780 >> 3 & 1) == 0) &&
         ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) >> 3 & 1) == 0)) goto LAB_ffffff800821acec;
      iVar16 = *(int *)(param_1 + 0x984);
      uVar2 = 0xe8000000000713;
      if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
        uVar2 = 0xe8000000000f13;
      }
      pcVar9 = (char *)FUN_ffffff8008141328((long)iVar16,0x2400040,uVar2);
      if (pcVar9 == (char *)0x0) {
        FUN_ffffff80082239b8(param_1,s_cannot_allocate_memory_for_ltab_c_ffffff800879fdb8);
        iVar16 = *(int *)(param_1 + 0x934);
        goto LAB_ffffff800821acec;
      }
      uVar5 = FUN_ffffff80081ffc08(param_1,iVar18,pcVar9,0,*(undefined4 *)(param_1 + 0x984),1);
      if (uVar5 == 0) {
        iVar19 = 0;
        pcVar17 = pcVar9;
        do {
          iVar6 = FUN_ffffff8008219d18(param_1,pcVar17,iVar16);
          while (iVar6 == 0) {
            iVar6 = *(int *)(param_1 + 0x974);
            if ((iVar6 == 1) ||
               (iVar20 = *(int *)(param_1 + 0x984) - iVar16,
               iVar20 = (iVar6 + -1 + iVar20 & -iVar6) - iVar20, iVar20 == 0)) {
              if (iVar16 < 1) goto LAB_ffffff800821ae68;
              if (*pcVar17 != -1) goto LAB_ffffff800821ae48;
              pcVar1 = pcVar17 + (iVar16 - 1);
              goto LAB_ffffff800821af4c;
            }
            pcVar17 = pcVar17 + iVar20;
            iVar16 = iVar16 - iVar20;
            iVar19 = iVar19 + iVar20;
            iVar6 = FUN_ffffff8008219d18(param_1,pcVar17,iVar16);
          }
          uVar7 = FUN_ffffff8008219ff8(param_1 + 0xc54,pcVar17,auStack_8);
          switch(uVar7) {
          case 0:
            iVar15 = *(int *)(param_1 + 0x984);
            iVar6 = *(int *)(param_1 + 0xc60);
            iVar20 = *(int *)(param_1 + 0x944) + 3;
            iVar3 = *(int *)(param_1 + 0x944) + 6;
            if (-1 < iVar20) {
              iVar3 = iVar20;
            }
            iVar20 = 0;
            if (0 < iVar3 >> 2) {
              do {
                plVar12 = (long *)FUN_ffffff8008219e20(param_1,iVar20);
                if ((long *)0xfffffffffffff000 < plVar12) goto LAB_ffffff800821b048;
                lVar10 = *plVar12 + (long)(int)plVar12[3] * 0x10;
                if ((*(int *)(lVar10 + 0x28) == iVar18) &&
                   (iVar15 - iVar16 == *(int *)(lVar10 + 0x2c))) {
                  if ((plVar12[2] & 1U) == 0) goto LAB_ffffff800821b050;
                  lVar10 = (long)iVar6;
                  goto LAB_ffffff800821ae38;
                }
                iVar20 = iVar20 + 1;
              } while (iVar3 >> 2 != iVar20);
            }
            break;
          case 1:
            iVar20 = *(int *)(param_1 + 0x984);
            plVar12 = *(long **)(param_1 + 0xce0);
            local_4 = 0;
            iVar6 = *(int *)(param_1 + 0xc5c);
            if (plVar12 != (long *)0x0) {
              if (1 < *(int *)(param_1 + 0xc74)) {
                bVar4 = false;
                plVar11 = plVar12;
                iVar3 = 1;
                iVar15 = 0;
                while( true ) {
                  iVar14 = iVar3;
                  plVar13 = plVar11 + 6;
                  while (plVar12 = (long *)*plVar13, plVar12 == (long *)0x0) {
                    plVar13 = plVar13 + 2;
                    if (plVar13 == plVar11 + 0xe) {
                      plVar12 = plVar11;
                      if (bVar4) {
                        local_4 = iVar15;
                      }
                      goto LAB_ffffff800821aff4;
                    }
                  }
                  bVar4 = true;
                  if (iVar14 + 1 == *(int *)(param_1 + 0xc74)) break;
                  plVar11 = plVar12;
                  iVar3 = iVar14 + 1;
                  iVar15 = iVar14;
                }
                local_4 = iVar14;
              }
LAB_ffffff800821aff4:
              do {
                if (*plVar12 == 0) {
                  if (*(int *)(param_1 + 0xca8) == iVar18) {
                    iVar3 = *(int *)(param_1 + 0xcac);
                    goto joined_r0xffffff800821b1a8;
                  }
                }
                else {
                  lVar10 = *plVar12 + (long)(int)plVar12[3] * 0x10;
                  if (*(int *)(lVar10 + 0x28) == iVar18) {
                    iVar3 = *(int *)(lVar10 + 0x2c);
joined_r0xffffff800821b1a8:
                    if (iVar3 == iVar20 - iVar16) {
                      plVar12 = (long *)(ulong)((uint)plVar12[2] & 1);
                      goto LAB_ffffff800821b048;
                    }
                  }
                }
                plVar12 = (long *)FUN_ffffff8008219ee8(param_1 + 0xc74,plVar12,&local_4);
              } while (plVar12 != (long *)0x0);
            }
            break;
          case 2:
            iVar6 = *(int *)(param_1 + 0xc64);
            if ((*(int *)(param_1 + 0xd78) != iVar18) ||
               (*(int *)(param_1 + 0x984) - iVar16 != *(int *)(param_1 + 0xd7c))) break;
            plVar12 = (long *)(ulong)(*(uint *)(param_1 + 0xcb8) & 1);
LAB_ffffff800821b048:
            if ((int)plVar12 == 1) break;
LAB_ffffff800821b050:
            lVar10 = (long)iVar6;
            goto LAB_ffffff800821ae3c;
          case 3:
            iVar6 = *(int *)(param_1 + 0xc68);
            if ((*(int *)(param_1 + 0xd94) == iVar18) &&
               (*(int *)(param_1 + 0x984) - iVar16 == *(int *)(param_1 + 0xd98))) {
              plVar12 = (long *)((ulong)(*(uint *)(param_1 + 0xcb8) >> 1) & 1);
              goto LAB_ffffff800821b048;
            }
            break;
          default:
            lVar10 = 0;
            iVar6 = 0;
            goto LAB_ffffff800821ae38;
          }
          lVar10 = (long)iVar6;
LAB_ffffff800821ae38:
          iVar19 = iVar19 + iVar6;
LAB_ffffff800821ae3c:
          pcVar17 = pcVar17 + lVar10;
          iVar16 = iVar16 - iVar6;
        } while( true );
      }
      goto LAB_ffffff800821aed4;
    }
  }
  return 0;
  while (pcVar17 = pcVar17 + 1, *pcVar17 == -1) {
LAB_ffffff800821af4c:
    if (pcVar17 == pcVar1) goto LAB_ffffff800821ae68;
  }
LAB_ffffff800821ae48:
  uVar5 = 0xffffffea;
  FUN_ffffff80082239b8
            (param_1,s_invalid_empty_space_in_LEB__d_at_ffffff800879fe70,iVar18,
             *(int *)(param_1 + 0x984) - iVar16);
LAB_ffffff800821ae68:
  lVar10 = (long)(iVar18 - *(int *)(param_1 + 0x930)) * 0xc;
  if (iVar16 == *(int *)(*(long *)(param_1 + 0xd80) + lVar10)) {
    if (iVar19 == *(int *)(*(long *)(param_1 + 0xd80) + lVar10 + 4)) {
      FUN_ffffff8008140e08(pcVar9);
      if (uVar5 == 0) {
        iVar16 = *(int *)(param_1 + 0x934);
LAB_ffffff800821acec:
        iVar18 = iVar18 + 1;
        if (iVar16 < iVar18) {
          return 0;
        }
        goto LAB_ffffff800821ad40;
      }
      goto LAB_ffffff800821aedc;
    }
  }
  else {
    FUN_ffffff80082239b8(param_1,s_invalid_free_space_in_LEB__d__fr_ffffff800879fde8,iVar18,iVar16);
    if (iVar19 == *(int *)(*(long *)(param_1 + 0xd80) + lVar10 + 4)) {
      uVar5 = 0xffffffea;
      FUN_ffffff8008140e08(pcVar9);
      goto LAB_ffffff800821aedc;
    }
  }
  uVar5 = 0xffffffea;
  FUN_ffffff80082239b8(param_1,s_invalid_dirty_space_in_LEB__d__d_ffffff800879fe20,iVar18,iVar19);
LAB_ffffff800821aed4:
  FUN_ffffff8008140e08(pcVar9);
LAB_ffffff800821aedc:
  FUN_ffffff80082239b8(param_1,s_failed_at_LEB__d_ffffff800879fe58,iVar18);
  return (ulong)uVar5;
}

