// 功能：功能未能确认；可见使用内存屏障、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081a9b68
// address: 0xffffff80081a9b68
// body: available
// range: 0xffffff80081a9b68-0xffffff80081aa1f3 inclusive
// range: 0xffffff80081aa1f8-0xffffff80081aa3fb inclusive
// range: 0xffffff80081aa400-0xffffff80081aa49b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081a9b68(long param_1,int *param_2,ulong param_3)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  ulong *puVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  undefined8 uVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  long lVar23;
  uint uVar24;
  undefined8 local_a8;
  long local_a0;
  code *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  int local_80;
  int local_7c;
  uint local_78;
  int local_70;
  int iStack_6c;
  undefined2 local_68;
  undefined2 uStack_66;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 local_58;
  
  FUN_ffffff8008014090();
  uVar18 = *(undefined8 *)(param_1 + 200);
  uVar24 = *(uint *)(param_1 + 0x40) & 0x800;
  if (param_3 >> 7 == 0) {
    lVar14 = -0x16;
  }
  else {
    piVar1 = param_2 + (param_3 >> 7) * 0x20;
    piVar22 = param_2 + 0xb;
    piVar21 = param_2 + 0xc;
    piVar20 = param_2 + 4;
    piVar19 = param_2 + 3;
    lVar23 = 0;
    lVar3 = sp_el0;
    do {
      local_88 = 0;
      local_a8 = 0;
      uStack_90 = 0;
      local_98 = FUN_ffffff8008050418;
      local_a0 = lVar3;
      FUN_ffffff8008683ba8(*(long *)(lVar3 + 0x618) + 0x808);
      iVar6 = FUN_ffffff800802e790(lVar3,uVar18,&local_80);
      lVar14 = (long)iVar6;
      if (iVar6 == 0) {
        if (uVar24 != 0) {
          lVar14 = -0xb;
          goto LAB_ffffff80081a9c1c;
        }
        puVar4 = (ulong *)sp_el0;
        FUN_ffffff800806d920(*(long *)(lVar3 + 0x618) + 0x810,&local_a8);
        while( true ) {
          puVar4[3] = 1;
          DataMemoryBarrier(2,3);
          iVar6 = FUN_ffffff800802e790(puVar4,uVar18,&local_80);
          lVar14 = (long)iVar6;
          if (lVar14 != 0) break;
          if ((*puVar4 & 1) != 0) {
            lVar14 = -0x200;
            break;
          }
          FUN_ffffff8008684060(puVar4[0xc3] + 0x808);
          FUN_ffffff800867fc20();
          FUN_ffffff8008683ba8(puVar4[0xc3] + 0x808);
        }
        lVar10 = sp_el0;
        FUN_ffffff8008684060(*(long *)(lVar10 + 0x618) + 0x808);
        FUN_ffffff800806da00(*(long *)(lVar10 + 0x618) + 0x810,&local_a8);
        *(undefined8 *)(lVar10 + 0x18) = 0;
      }
      else {
LAB_ffffff80081a9c1c:
        lVar10 = sp_el0;
        FUN_ffffff8008684060(*(long *)(lVar10 + 0x618) + 0x808);
      }
      if (lVar14 < 1) goto LAB_ffffff80081a9ef4;
      lVar14 = sp_el0;
      bVar5 = (int *)0xffffffffffffff7f < param_2;
      piVar12 = param_2 + 0x20;
      uVar16 = 0;
      if (!bVar5 || piVar12 == (int *)0x0) {
        uVar16 = *(ulong *)(lVar14 + 8);
      }
      if (bVar5) {
        piVar12 = (int *)0xffffffffffffffff;
      }
      uVar11 = 0x80;
      if (!CARRY8((ulong)piVar12,~uVar16) && !CARRY8((long)piVar12 + ~uVar16,(ulong)bVar5) ||
          piVar12 == (int *)(uVar16 + !bVar5)) {
        piVar12 = param_2;
        if (((ulong)param_2 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar12 = (int *)0x0;
        }
        uVar11 = FUN_ffffff800826f5a0(piVar12);
      }
      lVar14 = sp_el0;
      bVar5 = (int *)0xfffffffffffffffb < param_2;
      piVar12 = param_2 + 1;
      uVar16 = 0;
      if (!bVar5 || piVar12 == (int *)0x0) {
        uVar16 = *(ulong *)(lVar14 + 8);
      }
      if (bVar5) {
        piVar12 = (int *)0xffffffffffffffff;
      }
      uVar15 = 0xfffffffffffffff2;
      if (!CARRY8((ulong)piVar12,~uVar16) && !CARRY8((long)piVar12 + ~uVar16,(ulong)bVar5) ||
          piVar12 == (int *)(uVar16 + !bVar5)) {
        piVar12 = param_2;
        if (((ulong)param_2 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar12 = (int *)0x0;
        }
        *piVar12 = local_80;
        uVar15 = 0;
      }
      lVar14 = sp_el0;
      piVar12 = param_2 + 1;
      bVar5 = (int *)0xfffffffffffffffb < piVar12;
      piVar2 = param_2 + 2;
      uVar16 = 0;
      if (!bVar5 || piVar2 == (int *)0x0) {
        uVar16 = *(ulong *)(lVar14 + 8);
      }
      if (bVar5) {
        piVar2 = (int *)0xffffffffffffffff;
      }
      iVar6 = -0xe;
      if (!CARRY8((ulong)piVar2,~uVar16) && !CARRY8((long)piVar2 + ~uVar16,(ulong)bVar5) ||
          piVar2 == (int *)(uVar16 + !bVar5)) {
        if (((ulong)piVar12 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar12 = (int *)0x0;
        }
        iVar6 = 0;
        *piVar12 = local_7c;
      }
      lVar14 = sp_el0;
      piVar12 = param_2 + 2;
      bVar5 = (int *)0xfffffffffffffffb < piVar12;
      piVar2 = param_2 + 3;
      uVar16 = 0;
      if (!bVar5 || piVar2 == (int *)0x0) {
        uVar16 = *(ulong *)(lVar14 + 8);
      }
      if (bVar5) {
        piVar2 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar2,~uVar16) || CARRY8((long)piVar2 + ~uVar16,(ulong)bVar5)) &&
          piVar2 != (int *)(uVar16 + !bVar5)) {
        bVar5 = (local_78 & 0xffff0000) == 0x30000;
        uVar16 = uVar11 | uVar15 | 0xfffffffffffffff2;
        if (bVar5) goto LAB_ffffff80081a9f54;
LAB_ffffff80081a9d5c:
        uVar24 = local_78 & 0xffff0000;
        if (uVar24 < 0x30000 || bVar5) {
          if (uVar24 == 0x10000) {
            lVar14 = sp_el0;
            piVar12 = param_2 + 6;
            bVar5 = (int *)0xfffffffffffffffb < piVar12;
            piVar2 = param_2 + 7;
            uVar11 = 0;
            if (!bVar5 || piVar2 == (int *)0x0) {
              uVar11 = *(ulong *)(lVar14 + 8);
            }
            if (bVar5) {
              piVar2 = (int *)0xffffffffffffffff;
            }
            uVar15 = 0xfffffffffffffff2;
            if (!CARRY8((ulong)piVar2,~uVar11) && !CARRY8((long)piVar2 + ~uVar11,(ulong)bVar5) ||
                piVar2 == (int *)(uVar11 + !bVar5)) {
              if (((ulong)piVar12 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
                piVar12 = (int *)0x0;
              }
              *piVar12 = local_70;
              uVar15 = 0;
            }
            uVar16 = uVar16 | uVar15;
            piVar12 = param_2 + 8;
            lVar14 = sp_el0;
            bVar5 = (int *)0xfffffffffffffffb < piVar12;
            piVar2 = param_2 + 9;
            uVar11 = 0;
            if (!bVar5 || piVar2 == (int *)0x0) {
              uVar11 = *(ulong *)(lVar14 + 8);
            }
            if (bVar5) {
              piVar2 = (int *)0xffffffffffffffff;
            }
            uVar24 = 0xfffffff2;
            if (!CARRY8((ulong)piVar2,~uVar11) && !CARRY8((long)piVar2 + ~uVar11,(ulong)bVar5) ||
                piVar2 == (int *)(uVar11 + !bVar5)) {
              if (((ulong)piVar12 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
                piVar12 = (int *)0x0;
              }
              goto code_r0xffffff80081a9e04;
            }
            goto LAB_ffffff80081a9e18;
          }
          if (uVar24 == 0x20000) {
            lVar14 = sp_el0;
            piVar12 = param_2 + 7;
            bVar5 = (int *)0xfffffffffffffffb < piVar12;
            piVar2 = param_2 + 8;
            uVar11 = 0;
            if (!bVar5 || piVar2 == (int *)0x0) {
              uVar11 = *(ulong *)(lVar14 + 8);
            }
            if (bVar5) {
              piVar2 = (int *)0xffffffffffffffff;
            }
            uVar13 = 0xfffffffffffffff2;
            if (!CARRY8((ulong)piVar2,~uVar11) && !CARRY8((long)piVar2 + ~uVar11,(ulong)bVar5) ||
                piVar2 == (int *)(uVar11 + !bVar5)) {
              if (((ulong)piVar12 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
                piVar12 = (int *)0x0;
              }
              *piVar12 = local_70;
              uVar13 = 0;
            }
            lVar14 = sp_el0;
            piVar12 = param_2 + 5;
            uVar13 = uVar16 | uVar13;
            bVar5 = (int *)0xfffffffffffffffb < piVar12;
            piVar2 = param_2 + 6;
            uVar11 = 0;
            if (!bVar5 || piVar2 == (int *)0x0) {
              uVar11 = *(ulong *)(lVar14 + 8);
            }
            if (bVar5) {
              piVar2 = (int *)0xffffffffffffffff;
            }
            uVar16 = 0xfffffffffffffff2;
            if ((CARRY8((ulong)piVar2,~uVar11) || CARRY8((long)piVar2 + ~uVar11,(ulong)bVar5)) &&
                piVar2 != (int *)(uVar11 + !bVar5)) goto LAB_ffffff80081a9ec0;
            if (((ulong)piVar12 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
              piVar12 = (int *)0x0;
            }
            *piVar12 = CONCAT22(uStack_66,local_68);
            uVar16 = uVar13;
          }
          else {
            if (uVar24 != 0) goto LAB_ffffff80081a9d74;
            lVar14 = sp_el0;
            bVar5 = (int *)0xfffffffffffffffb < piVar19;
            piVar12 = piVar19 + 1;
            uVar11 = 0;
            if (!bVar5 || piVar12 == (int *)0x0) {
              uVar11 = *(ulong *)(lVar14 + 8);
            }
            if (bVar5) {
              piVar12 = (int *)0xffffffffffffffff;
            }
            uVar15 = 0xfffffffffffffff2;
            if (!CARRY8((ulong)piVar12,~uVar11) && !CARRY8((long)piVar12 + ~uVar11,(ulong)bVar5) ||
                piVar12 == (int *)(uVar11 + !bVar5)) {
              piVar12 = piVar19;
              if (((ulong)piVar19 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
                piVar12 = (int *)0x0;
              }
              *piVar12 = local_70;
              uVar15 = 0;
            }
            lVar14 = sp_el0;
            bVar5 = (int *)0xfffffffffffffffb < piVar20;
            piVar12 = piVar20 + 1;
            uVar11 = 0;
            if (!bVar5 || piVar12 == (int *)0x0) {
              uVar11 = *(ulong *)(lVar14 + 8);
            }
            if (bVar5) {
              piVar12 = (int *)0xffffffffffffffff;
            }
            uVar13 = 0xfffffffffffffff2;
            if (!CARRY8((ulong)piVar12,~uVar11) && !CARRY8((long)piVar12 + ~uVar11,(ulong)bVar5) ||
                piVar12 == (int *)(uVar11 + !bVar5)) {
              piVar12 = piVar20;
              if (((ulong)piVar20 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
                piVar12 = (int *)0x0;
              }
              *piVar12 = iStack_6c;
              uVar13 = 0;
            }
            uVar16 = uVar16 | uVar15 | uVar13;
          }
          goto LAB_ffffff80081a9ec4;
        }
        if (((uVar24 == 0x50000) || (uVar24 == 0x60000)) || (uVar24 != 0x40000)) {
LAB_ffffff80081a9d74:
          lVar14 = sp_el0;
          bVar5 = (int *)0xfffffffffffffffb < piVar19;
          piVar12 = piVar19 + 1;
          uVar11 = 0;
          if (!bVar5 || piVar12 == (int *)0x0) {
            uVar11 = *(ulong *)(lVar14 + 8);
          }
          if (bVar5) {
            piVar12 = (int *)0xffffffffffffffff;
          }
          uVar15 = 0xfffffffffffffff2;
          if (!CARRY8((ulong)piVar12,~uVar11) && !CARRY8((long)piVar12 + ~uVar11,(ulong)bVar5) ||
              piVar12 == (int *)(uVar11 + !bVar5)) {
            piVar12 = piVar19;
            if (((ulong)piVar19 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
              piVar12 = (int *)0x0;
            }
            *piVar12 = local_70;
            uVar15 = 0;
          }
          uVar16 = uVar16 | uVar15;
          lVar14 = sp_el0;
          bVar5 = (int *)0xfffffffffffffffb < piVar20;
          piVar12 = piVar20 + 1;
          uVar11 = 0;
          if (!bVar5 || piVar12 == (int *)0x0) {
            uVar11 = *(ulong *)(lVar14 + 8);
          }
          if (bVar5) {
            piVar12 = (int *)0xffffffffffffffff;
          }
          uVar24 = 0xfffffff2;
          if (!CARRY8((ulong)piVar12,~uVar11) && !CARRY8((long)piVar12 + ~uVar11,(ulong)bVar5) ||
              piVar12 == (int *)(uVar11 + !bVar5)) {
            piVar12 = piVar20;
            if (((ulong)piVar20 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
              piVar12 = (int *)0x0;
            }
code_r0xffffff80081a9e04:
            uVar24 = 0;
            *piVar12 = iStack_6c;
          }
LAB_ffffff80081a9e18:
          lVar14 = sp_el0;
          bVar5 = (int *)0xfffffffffffffff7 < piVar21;
          piVar12 = piVar21 + 2;
          uVar11 = 0;
          if (!bVar5 || piVar12 == (int *)0x0) {
            uVar11 = *(ulong *)(lVar14 + 8);
          }
          if (bVar5) {
            piVar12 = (int *)0xffffffffffffffff;
          }
          uVar7 = 0xfffffff2;
          if (!CARRY8((ulong)piVar12,~uVar11) && !CARRY8((long)piVar12 + ~uVar11,(ulong)bVar5) ||
              piVar12 == (int *)(uVar11 + !bVar5)) {
            piVar12 = piVar21;
            if (((ulong)piVar21 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
              piVar12 = (int *)0x0;
            }
            uVar7 = 0;
            *(ulong *)piVar12 = CONCAT44(uStack_64,CONCAT22(uStack_66,local_68));
          }
          lVar14 = sp_el0;
          bVar5 = (int *)0xfffffffffffffffb < piVar22;
          piVar12 = piVar22 + 1;
          uVar11 = 0;
          if (!bVar5 || piVar12 == (int *)0x0) {
            uVar11 = *(ulong *)(lVar14 + 8);
          }
          if (bVar5) {
            piVar12 = (int *)0xffffffffffffffff;
          }
          uVar13 = 0xfffffffffffffff2;
          if (!CARRY8((ulong)piVar12,~uVar11) && !CARRY8((long)piVar12 + ~uVar11,(ulong)bVar5) ||
              piVar12 == (int *)(uVar11 + !bVar5)) {
            piVar12 = piVar22;
            if (((ulong)piVar22 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
              piVar12 = (int *)0x0;
            }
            *piVar12 = CONCAT22(uStack_66,local_68);
            uVar13 = 0;
          }
          uVar13 = (long)(int)(uVar24 | uVar7) | uVar13;
          goto LAB_ffffff80081a9ec0;
        }
        lVar14 = sp_el0;
        bVar5 = (int *)0xfffffffffffffffb < piVar19;
        piVar12 = piVar19 + 1;
        uVar11 = 0;
        if (!bVar5 || piVar12 == (int *)0x0) {
          uVar11 = *(ulong *)(lVar14 + 8);
        }
        if (bVar5) {
          piVar12 = (int *)0xffffffffffffffff;
        }
        lVar10 = -0xe;
        if (!CARRY8((ulong)piVar12,~uVar11) && !CARRY8((long)piVar12 + ~uVar11,(ulong)bVar5) ||
            piVar12 == (int *)(uVar11 + !bVar5)) {
          piVar12 = piVar19;
          if (((ulong)piVar19 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar12 = (int *)0x0;
          }
          *piVar12 = local_70;
          lVar10 = 0;
        }
        lVar14 = sp_el0;
        bVar5 = (int *)0xfffffffffffffffb < piVar20;
        piVar12 = piVar20 + 1;
        uVar11 = 0;
        if (!bVar5 || piVar12 == (int *)0x0) {
          uVar11 = *(ulong *)(lVar14 + 8);
        }
        if (bVar5) {
          piVar12 = (int *)0xffffffffffffffff;
        }
        iVar6 = -0xe;
        if (!CARRY8((ulong)piVar12,~uVar11) && !CARRY8((long)piVar12 + ~uVar11,(ulong)bVar5) ||
            piVar12 == (int *)(uVar11 + !bVar5)) {
          piVar12 = piVar20;
          if (((ulong)piVar20 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar12 = (int *)0x0;
          }
          iVar6 = 0;
          *piVar12 = iStack_6c;
        }
        lVar14 = sp_el0;
        piVar12 = param_2 + 10;
        bVar5 = (int *)0xfffffffffffffffb < piVar12;
        piVar2 = param_2 + 0xb;
        uVar11 = 0;
        if (!bVar5 || piVar2 == (int *)0x0) {
          uVar11 = *(ulong *)(lVar14 + 8);
        }
        if (bVar5) {
          piVar2 = (int *)0xffffffffffffffff;
        }
        iVar8 = -0xe;
        if (!CARRY8((ulong)piVar2,~uVar11) && !CARRY8((long)piVar2 + ~uVar11,(ulong)bVar5) ||
            piVar2 == (int *)(uVar11 + !bVar5)) {
          if (((ulong)piVar12 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar12 = (int *)0x0;
          }
          iVar8 = 0;
          *piVar12 = CONCAT22(uStack_66,local_68);
        }
        piVar12 = param_2 + 0xe;
        lVar14 = sp_el0;
        bVar5 = (int *)0xfffffffffffffff7 < piVar12;
        piVar2 = param_2 + 0x10;
        uVar11 = 0;
        if (!bVar5 || piVar2 == (int *)0x0) {
          uVar11 = *(ulong *)(lVar14 + 8);
        }
        if (bVar5) {
          piVar2 = (int *)0xffffffffffffffff;
        }
        iVar17 = -0xe;
        if (!CARRY8((ulong)piVar2,~uVar11) && !CARRY8((long)piVar2 + ~uVar11,(ulong)bVar5) ||
            piVar2 == (int *)(uVar11 + !bVar5)) {
          if (((ulong)piVar12 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar12 = (int *)0x0;
          }
          iVar17 = 0;
          *(undefined8 *)piVar12 = local_60;
        }
        lVar14 = sp_el0;
        piVar12 = param_2 + 0x10;
        bVar5 = (int *)0xfffffffffffffff7 < piVar12;
        piVar2 = param_2 + 0x12;
        uVar11 = 0;
        if (!bVar5 || piVar2 == (int *)0x0) {
          uVar11 = *(ulong *)(lVar14 + 8);
        }
        if (bVar5) {
          piVar2 = (int *)0xffffffffffffffff;
        }
        iVar9 = -0xe;
        if (!CARRY8((ulong)piVar2,~uVar11) && !CARRY8((long)piVar2 + ~uVar11,(ulong)bVar5) ||
            piVar2 == (int *)(uVar11 + !bVar5)) {
          if (((ulong)piVar12 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar12 = (int *)0x0;
          }
          iVar9 = 0;
          *(undefined8 *)piVar12 = local_58;
        }
        if (((iVar6 != 0 || iVar8 != 0) || (iVar17 != 0 || iVar9 != 0)) ||
            (uVar16 != 0 || lVar10 != 0)) goto LAB_ffffff80081aa1ec;
      }
      else {
        if (((ulong)piVar12 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar12 = (int *)0x0;
        }
        *piVar12 = (int)(short)local_78;
        uVar16 = (long)iVar6 | uVar11 | uVar15;
        bVar5 = false;
        if ((local_78 & 0xffff0000) != 0x30000) goto LAB_ffffff80081a9d5c;
LAB_ffffff80081a9f54:
        lVar14 = sp_el0;
        piVar12 = param_2 + 0x12;
        bVar5 = (int *)0xfffffffffffffff7 < piVar12;
        piVar2 = param_2 + 0x14;
        uVar11 = 0;
        if (!bVar5 || piVar2 == (int *)0x0) {
          uVar11 = *(ulong *)(lVar14 + 8);
        }
        if (bVar5) {
          piVar2 = (int *)0xffffffffffffffff;
        }
        uVar15 = 0xfffffffffffffff2;
        if (!CARRY8((ulong)piVar2,~uVar11) && !CARRY8((long)piVar2 + ~uVar11,(ulong)bVar5) ||
            piVar2 == (int *)(uVar11 + !bVar5)) {
          if (((ulong)piVar12 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar12 = (int *)0x0;
          }
          *(ulong *)piVar12 = CONCAT44(iStack_6c,local_70);
          uVar15 = 0;
        }
        uVar16 = uVar16 | uVar15;
        if ((local_80 != 7) || (1 < local_78 - 0x30004)) goto LAB_ffffff80081a9ec4;
        lVar14 = sp_el0;
        piVar12 = param_2 + 0x14;
        bVar5 = (int *)0xfffffffffffffffd < piVar12;
        uVar11 = (long)param_2 + 0x52;
        uVar15 = 0;
        if (!bVar5 || uVar11 == 0) {
          uVar15 = *(ulong *)(lVar14 + 8);
        }
        if (bVar5) {
          uVar11 = 0xffffffffffffffff;
        }
        uVar13 = 0xfffffffffffffff2;
        if (!CARRY8(uVar11,~uVar15) && !CARRY8(uVar11 + ~uVar15,(ulong)bVar5) ||
            uVar11 == uVar15 + !bVar5) {
          if (((ulong)piVar12 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar12 = (int *)0x0;
          }
          *(undefined2 *)piVar12 = local_68;
          goto LAB_ffffff80081a9ec4;
        }
LAB_ffffff80081a9ec0:
        uVar16 = uVar13 | uVar16;
LAB_ffffff80081a9ec4:
        if (uVar16 != 0) {
LAB_ffffff80081aa1ec:
          lVar14 = -0xe;
          goto LAB_ffffff80081a9ef4;
        }
      }
      param_2 = param_2 + 0x20;
      lVar23 = lVar23 + 0x80;
      piVar22 = piVar22 + 0x20;
      piVar21 = piVar21 + 0x20;
      piVar20 = piVar20 + 0x20;
      piVar19 = piVar19 + 0x20;
      uVar24 = 1;
    } while (param_2 != piVar1);
    lVar14 = 0x80;
LAB_ffffff80081a9ef4:
    if (lVar23 != 0) {
      lVar14 = lVar23;
    }
  }
  return lVar14;
}

