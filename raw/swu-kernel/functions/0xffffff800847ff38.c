// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x1a4 处的操作。
// rea decompile_all
// name: FUN_ffffff800847ff38
// address: 0xffffff800847ff38
// body: available
// range: 0xffffff800847ff38-0xffffff800848024b inclusive
// range: 0xffffff8008480250-0xffffff80084804db inclusive
// range: 0xffffff80084804e0-0xffffff800848053b inclusive
// range: 0xffffff8008480540-0xffffff80084805ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800847ff38(long param_1,undefined8 param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  char *pcVar13;
  uint uVar14;
  long lVar15;
  code *pcVar16;
  
  FUN_ffffff8008014090();
  lVar15 = *(long *)(param_1 + 0x240);
  lVar8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x240);
  if (lVar8 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087dc630);
    return -0xc;
  }
  *(undefined4 *)(lVar8 + 0x1a4) = 0;
  FUN_ffffff8008071340(lVar8 + 0x1a8,s__armpmu_>reserve_mutex_ffffff80087dc668,0xffffff8008ad4fb0);
  FUN_ffffff8008270600(lVar8,0,0x110);
  *(long *)(lVar8 + 0x1e8) = param_1;
  *(code **)(lVar8 + 0x58) = FUN_ffffff800847f008;
  *(code **)(lVar8 + 0x60) = FUN_ffffff800847ed18;
  *(code **)(lVar8 + 0x88) = FUN_ffffff800847fcc8;
  *(code **)(lVar8 + 0x90) = FUN_ffffff800847fa30;
  *(code **)(lVar8 + 0x98) = FUN_ffffff800847fc78;
  *(code **)(lVar8 + 0x68) = FUN_ffffff800847f628;
  *(code **)(lVar8 + 0x80) = FUN_ffffff800847fab0;
  *(undefined **)(lVar8 + 0x220) = &DAT_ffffff8008a66640;
  *(long *)(lVar8 + 0x20) = lVar8 + 0x220;
  *(code **)(lVar8 + 0xa0) = FUN_ffffff800847fc48;
  *(code **)(lVar8 + 0x100) = FUN_ffffff800847ed80;
  if (lVar15 == 0) {
    if (param_3 == (uint *)0x0) {
      iVar6 = -0x13;
      pcVar13 = s_<no_node>_ffffff800878b5b0;
    }
    else {
LAB_ffffff800848033c:
      lVar9 = sp_el0;
      *(undefined8 *)(lVar8 + 0x118) = 0xf;
      *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
      lVar9 = tpidr_el1;
      uVar4 = midr_el1;
      FUN_ffffff80080fcfec(&DAT_ffffff80087dc768,*(undefined4 *)(&DAT_ffffff8008978018 + lVar9));
      pcVar16 = *(code **)(param_3 + 2);
      if (pcVar16 == (code *)0x0) {
LAB_ffffff80084804fc:
        iVar6 = -0x13;
      }
      else {
        if ((param_3[1] & (uint)uVar4) != *param_3) {
          do {
            puVar1 = param_3 + 4;
            pcVar16 = *(code **)(param_3 + 6);
            if (pcVar16 == (code *)0x0) goto LAB_ffffff80084804fc;
            puVar2 = param_3 + 5;
            param_3 = puVar1;
          } while (((uint)uVar4 & *puVar2) != *puVar1);
        }
        iVar6 = (*pcVar16)(lVar8);
      }
      puVar11 = (undefined8 *)sp_el0;
      iVar3 = *(int *)(puVar11 + 2);
      *(int *)(puVar11 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      if (iVar6 == 0) {
LAB_ffffff80084801dc:
        lVar9 = FUN_ffffff8008125258(0x118,8);
        if (lVar9 == 0) {
          iVar6 = -0xc;
        }
        else {
          lVar10 = lVar8 + 0x1f8;
          iVar6 = FUN_ffffff8008021d80(0x46,lVar10,0);
          if (iVar6 == 0) {
            *(code **)(lVar8 + 0x208) = FUN_ffffff800847fe20;
            iVar6 = FUN_ffffff80080e95f8(lVar8 + 0x208);
            if (iVar6 == 0) {
              iVar6 = -1;
              while (iVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar6 + 1)),
                    iVar6 < DAT_ffffff80089bda00) {
                lVar12 = lVar9 + (&DAT_ffffff80089be8c8)[iVar6];
                *(undefined2 *)(lVar12 + 0x108) = 0;
                *(undefined2 *)(lVar12 + 0x10a) = 0;
                *(long *)(lVar12 + 0x110) = lVar8;
              }
              *(long *)(lVar8 + 0x1f0) = lVar9;
              *(code **)(lVar8 + 0x188) = FUN_ffffff800847f258;
              *(code **)(lVar8 + 400) = FUN_ffffff800847f0d0;
              if (*(long *)(lVar8 + 0x180) != 0) {
                FUN_ffffff80080a9d80(lVar8 + 0x118,*(long *)(lVar8 + 0x180),lVar8,1);
              }
              iVar6 = FUN_ffffff8008377de8(*(undefined8 *)(lVar8 + 0x1e8),0);
              uVar14 = *(uint *)(lVar8 + 0x34);
              if (iVar6 == 0) {
                uVar14 = uVar14 | 1;
              }
              *(uint *)(lVar8 + 0x34) = uVar14 | 0x40;
              iVar6 = FUN_ffffff80080f02f0(lVar8,*(undefined8 *)(lVar8 + 0x128),0xffffffff);
              if (iVar6 == 0) {
                if (_DAT_ffffff8008ad4fa8 == 0) {
                  _DAT_ffffff8008ad4fa8 = lVar8;
                }
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087dc7c0,*(undefined8 *)(lVar8 + 0x128),
                           *(undefined4 *)(lVar8 + 0x1a0));
                return 0;
              }
              FUN_ffffff80080e9658(lVar8 + 0x208);
              FUN_ffffff80080221a0(0x46,lVar10,0);
              FUN_ffffff8008125298(*(undefined8 *)(lVar8 + 0x1f0));
              goto LAB_ffffff800848045c;
            }
            FUN_ffffff80080221a0(0x46,lVar10,0);
          }
          FUN_ffffff8008125298(lVar9);
        }
        goto LAB_ffffff800848045c;
      }
      if (lVar15 != 0) goto LAB_ffffff80084803d8;
      pcVar13 = s_<no_node>_ffffff800878b5b0;
    }
  }
  else {
    lVar9 = FUN_ffffff800846c668(param_2,*(undefined8 *)(param_1 + 0x240));
    if (lVar9 == 0) {
      iVar6 = -0x13;
      if (param_3 != (uint *)0x0) goto LAB_ffffff800848033c;
    }
    else {
      pcVar16 = *(code **)(lVar9 + 0xc0);
      lVar9 = FUN_ffffff800846b6f8
                        (*(undefined8 *)(param_1 + 0x240),s_secure_reg_access_ffffff80087dc680,0);
      *(bool *)(lVar8 + 0x1d8) = lVar9 != 0;
      if (lVar9 == 0) {
        lVar9 = *(long *)(lVar8 + 0x1e8);
        uVar14 = *(uint *)(lVar9 + 0x2c0);
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087dc698);
        lVar9 = *(long *)(lVar8 + 0x1e8);
        *(undefined1 *)(lVar8 + 0x1d8) = 0;
        uVar14 = *(uint *)(lVar9 + 0x2c0);
      }
      lVar10 = FUN_ffffff8008150d68((ulong)uVar14 << 2,0x24080c0);
      if (lVar10 == 0) {
        iVar6 = -0xc;
      }
      else {
        uVar14 = 0;
        puVar11 = (undefined8 *)
                  FUN_ffffff800846df30
                            (*(undefined8 *)(lVar9 + 0x240),s_interrupt_affinity_ffffff80087dc6e0,0)
        ;
        uVar5 = 0;
        while (uVar7 = uVar5, puVar11 != (undefined8 *)0x0) {
          iVar6 = FUN_ffffff8008377de8(lVar9,uVar14);
          if (0 < iVar6) {
            lVar12 = FUN_ffffff800807b958();
            uVar7 = (uint)(((ulong)*(uint *)(lVar12 + 0x70) ^ 0x200) >> 9) & 1;
            if (((uint)(0 < (int)uVar14) & (uVar7 ^ uVar5)) != 0) {
              iVar6 = -0x16;
              FUN_ffffff80080fcfec(&DAT_ffffff80087dc6f8,*puVar11);
              FUN_ffffff8008151e68(lVar10);
              goto LAB_ffffff80084803d8;
            }
          }
          iVar6 = -1;
          do {
            iVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar6 + 1));
            if (DAT_ffffff80089bda00 <= iVar6) goto LAB_ffffff80084803f0;
            lVar12 = FUN_ffffff80083786a0();
          } while ((lVar12 == 0) || (puVar11 != *(undefined8 **)(lVar12 + 0x230)));
          if (DAT_ffffff80089bda00 <= iVar6) {
LAB_ffffff80084803f0:
            FUN_ffffff80080fcfec(&DAT_ffffff80087dc730,*puVar11);
            *(undefined8 *)(lVar8 + 0x118) = 0xf;
            iVar6 = FUN_ffffff800828b4a8(0xf);
            goto joined_r0xffffff8008480410;
          }
          if (uVar7 != 0) {
            if (*(uint *)(lVar9 + 0x2c0) <= uVar14) break;
            *(int *)(lVar10 + (long)(int)uVar14 * 4) = iVar6;
          }
          uVar14 = uVar14 + 1;
          FUN_ffffff800826f480(iVar6,lVar8 + 0x118);
          puVar11 = (undefined8 *)
                    FUN_ffffff800846df30
                              (*(undefined8 *)(lVar9 + 0x240),s_interrupt_affinity_ffffff80087dc6e0,
                               uVar14);
          uVar5 = uVar7;
        }
        iVar6 = FUN_ffffff800828b4a8(*(ulong *)(lVar8 + 0x118) & 0xf);
joined_r0xffffff8008480410:
        if (iVar6 == 0) {
          iVar6 = FUN_ffffff8008377de8(lVar9,0);
          if ((iVar6 < 1) ||
             (lVar12 = FUN_ffffff800807b958(), (*(uint *)(lVar12 + 0x70) >> 9 & 1) == 0)) {
            *(undefined8 *)(lVar8 + 0x118) = 0xf;
          }
          else {
            iVar6 = FUN_ffffff800807c340(iVar6,lVar8 + 0x118);
            if (iVar6 != 0) {
              FUN_ffffff8008151e68(lVar10);
              goto LAB_ffffff80084803d8;
            }
          }
        }
        if ((uVar7 == 0) || (*(uint *)(lVar9 + 0x2c0) != uVar14)) {
          FUN_ffffff8008151e68(lVar10);
        }
        else {
          *(long *)(lVar8 + 0x120) = lVar10;
        }
        iVar6 = (*pcVar16)(lVar8);
        if (iVar6 == 0) goto LAB_ffffff80084801dc;
      }
    }
LAB_ffffff80084803d8:
    pcVar13 = *(char **)(lVar15 + 0x18);
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087dc790,pcVar13);
LAB_ffffff800848045c:
  if (lVar15 == 0) {
    pcVar13 = s_<no_node>_ffffff800878b5b0;
  }
  else {
    pcVar13 = *(char **)(lVar15 + 0x18);
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087dc808,pcVar13);
  FUN_ffffff8008151e68(*(undefined8 *)(lVar8 + 0x120));
  FUN_ffffff8008151e68(lVar8);
  return iVar6;
}

