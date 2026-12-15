// 功能：功能未能确认；可见将 0 写入 uVar8 偏移 0x5c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008586b48
// address: 0xffffff8008586b48
// body: available
// range: 0xffffff8008586b48-0xffffff8008586d7b inclusive
// range: 0xffffff8008586d80-0xffffff8008586dd3 inclusive
// range: 0xffffff8008586dd8-0xffffff8008586f13 inclusive
// range: 0xffffff8008586f18-0xffffff8008587097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008586b48(undefined8 param_1,uint *param_2,ulong param_3,long param_4)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  uint *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_18 = param_2 + 3;
  FUN_ffffff8008014090();
  local_10 = 0;
  uStack_8 = 0;
  *param_2 = *(uint *)(param_4 + 0x28);
  param_2[1] = *(uint *)(param_4 + 0x24);
  puVar9 = local_18;
  do {
    *puVar9 = 0xffffffff;
    puVar11 = puVar9 + 1;
    puVar9[5] = 0xffffffff;
    puVar9 = puVar11;
  } while (param_2 + 8 != puVar11);
  lVar7 = FUN_ffffff8008525228();
  if (lVar7 == 0) {
    return 0xfffffff4;
  }
  if (param_3 < param_3 + *param_2) {
    uVar16 = *(uint *)(param_4 + 0x20);
    uVar8 = param_3 + *(uint *)(param_4 + 0x28);
    if ((((param_3 & 7) == 0) && (param_3 + 0x70 < uVar8)) &&
       (param_3 + *(ushort *)(param_3 + 0x5a) <= uVar8 && 0x8f < *(ushort *)(param_3 + 0x5a))) {
      uVar12 = 0;
      uVar8 = param_3;
      while (((*(byte *)(uVar8 + 0x52) & 0xfc) == 0 && (-1 < *(char *)(uVar8 + 0x53)))) {
        uVar3 = FUN_ffffff80085239d0(uVar8,uVar8 + 0x70,*(undefined2 *)(uVar8 + 0x58));
        uVar18 = (ulong)uVar3;
        if (uVar3 != 0) goto LAB_ffffff8008586d54;
        uVar3 = 0;
        puVar10 = (uint *)(param_4 + 0x2c);
        puVar11 = (uint *)(param_4 + 0x40);
        puVar9 = local_18;
        do {
          uVar17 = uVar3 & 0x1f;
          uVar3 = uVar3 + 1;
          if ((1 << (ulong)uVar17 & uVar16) != 0) {
            if (uVar8 - param_3 == (ulong)*puVar10) {
              *puVar9 = *puVar10;
            }
            uVar17 = *puVar11;
            if (uVar8 - param_3 == (ulong)uVar17) {
              if (((*(short *)(uVar8 + 0x58) != 0x70) ||
                  (iVar4 = FUN_ffffff8008270110(uVar8,0xffffff8008ada3d8,0x54), iVar4 != 0)) ||
                 ((*(char *)(uVar8 + 0x72) != '\0' || (*(uint *)(uVar8 + 0x90) < 0xfffffffe))))
              goto LAB_ffffff8008586d50;
              puVar9[5] = uVar17;
            }
          }
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar3 != 5);
        *(undefined4 *)(uVar8 + 0x5c) = 0;
        *(undefined8 *)(uVar8 + 0x60) = 0;
        *(undefined8 *)(uVar8 + 0x68) = 0;
        if (uVar12 < *(uint *)(param_4 + 0x24)) {
          *(int *)(lVar7 + (ulong)uVar12 * 4) = (int)uVar8 - (int)param_3;
        }
        uVar12 = uVar12 + 1;
        iVar4 = FUN_ffffff8008270830(uVar8 + *(ushort *)(uVar8 + 0x58) + 2,s_ERROR_ffffff8008707fd0)
        ;
        if (iVar4 == 0) {
          param_2[0xd] = param_2[0xd] + 1;
        }
        uVar8 = uVar8 + *(ushort *)(uVar8 + 0x5a);
        if (param_3 + *param_2 <= uVar8) goto LAB_ffffff8008586de4;
        uVar16 = *(uint *)(param_4 + 0x20);
        uVar18 = param_3 + *(uint *)(param_4 + 0x28);
        if ((((uVar8 & 7) != 0) || (uVar18 <= uVar8 + 0x70)) ||
           (uVar18 < uVar8 + *(ushort *)(uVar8 + 0x5a) || *(ushort *)(uVar8 + 0x5a) < 0x90)) break;
      }
    }
  }
  else {
    uVar12 = 0;
LAB_ffffff8008586de4:
    if (*(uint *)(param_4 + 0x24) == uVar12) {
      uVar16 = *(uint *)(param_4 + 0x20);
      uVar12 = 0;
      puVar9 = local_18;
      while ((uVar3 = uVar12 & 0x1f, uVar12 = uVar12 + 1, (1 << (ulong)uVar3 & uVar16) == 0 ||
             ((*puVar9 != 0xffffffff && (puVar9[5] != 0xffffffff))))) {
        puVar9 = puVar9 + 1;
        if (uVar12 == 5) {
          uVar12 = 0;
          while (uVar3 = 1 << (ulong)(uVar12 & 0x1f), (uVar3 & uVar16) == 0) {
LAB_ffffff8008586ed8:
            uVar12 = uVar12 + 1;
            local_18 = local_18 + 1;
            if (uVar12 == 5) {
              FUN_ffffff800811ede0(lVar7);
              if (param_3 + *param_2 <= param_3) {
                return 0xffffffea;
              }
              iVar4 = 0;
              uVar8 = param_3;
              while( true ) {
                uVar18 = FUN_ffffff8008585f98(uVar8,param_1,param_4,&local_10);
                if ((int)uVar18 != 0) break;
                iVar4 = iVar4 + 1;
                uVar8 = uVar8 + *(ushort *)(uVar8 + 0x5a);
                if (param_3 + *param_2 <= uVar8) {
                  return 0;
                }
              }
              if (param_3 + *param_2 <= param_3) {
                return uVar18;
              }
              iVar15 = iVar4 + -1;
              if (iVar4 == 0) {
                return uVar18;
              }
              uVar8 = param_3;
              do {
                iVar15 = iVar15 + -1;
                FUN_ffffff80085852c8(uVar8,param_1);
                uVar8 = uVar8 + *(ushort *)(uVar8 + 0x5a);
                if (param_3 + *param_2 <= uVar8) {
                  return uVar18 & 0xffffffff;
                }
              } while (iVar15 != -1);
              return uVar18 & 0xffffffff;
            }
          }
          uVar17 = *local_18;
          lVar13 = param_3 + uVar17;
          *(ulong *)(lVar13 + 0x60) = (ulong)uVar17;
LAB_ffffff8008586e68:
          do {
            uVar14 = *(uint *)(lVar13 + 0x5c);
            uVar5 = uVar3 & uVar14;
            lVar1 = lVar13 + (ulong)*(ushort *)(lVar13 + 0x58);
            if ((uVar14 >> 5 & 1) != 0) {
LAB_ffffff800858705c:
              uVar18 = 0xffffffd8;
              goto LAB_ffffff8008586d54;
            }
            uVar14 = uVar14 | 0x20 | uVar3;
            *(uint *)(lVar13 + 0x5c) = uVar14;
            if ((*(ushort *)(lVar13 + 0x58) == 0x70) &&
               (iVar4 = FUN_ffffff8008270110(lVar13,0xffffff8008ada3d8,0x54), iVar4 == 0)) {
              if (*(char *)(lVar1 + 2) == '\0') {
                uVar6 = *(uint *)(lVar1 + 0x20);
                if ((int)uVar6 < 0) goto LAB_ffffff8008587070;
                if (uVar5 == 0) goto LAB_ffffff8008586fe4;
              }
              else if (uVar5 == 0) goto LAB_ffffff8008587048;
            }
            else {
              cVar2 = *(char *)(lVar1 + 2);
              if (uVar5 == 0) {
                uVar6 = *(uint *)(lVar1 + 0x20);
                if ((cVar2 == '\0' && (int)uVar6 < 0) == (cVar2 != '\0')) {
LAB_ffffff8008586fe4:
                  cVar2 = FUN_ffffff8008523ac0(lVar7,uVar6,param_2[1]);
                  if (cVar2 == '\0') goto LAB_ffffff800858705c;
                }
                else {
LAB_ffffff8008587048:
                  uVar6 = *(ushort *)(lVar13 + 0x5a) + uVar17;
                  if (*param_2 <= uVar6) goto LAB_ffffff800858705c;
                }
                lVar13 = param_3 + (long)(int)uVar6;
                *(ulong *)(lVar13 + 0x60) = (ulong)uVar17;
                uVar17 = uVar6;
                goto LAB_ffffff8008586e68;
              }
              if (cVar2 == '\0') {
                uVar6 = *(uint *)(lVar1 + 0x20);
LAB_ffffff8008587070:
                if ((int)uVar6 < -6) {
                  uVar18 = 0xffffffd8;
                  goto LAB_ffffff8008586d54;
                }
              }
            }
            while( true ) {
              uVar8 = *(ulong *)(lVar13 + 0x60);
              *(uint *)(lVar13 + 0x5c) = uVar14 ^ 0x20;
              uVar5 = (uint)uVar8;
              *(undefined8 *)(lVar13 + 0x60) = 0;
              uVar8 = uVar8 & 0xffffffff;
              lVar13 = param_3 + uVar8;
              if (uVar5 == uVar17) goto LAB_ffffff8008586ed8;
              uVar14 = *(ushort *)(lVar13 + 0x5a) + uVar5;
              if (uVar17 != uVar14) break;
              uVar14 = *(uint *)(lVar13 + 0x5c);
              uVar17 = uVar5;
            }
            lVar13 = param_3 + uVar8 + *(ushort *)(lVar13 + 0x5a);
            if (*param_2 <= uVar14) goto LAB_ffffff800858705c;
            *(ulong *)(lVar13 + 0x60) = uVar8;
            uVar17 = uVar14;
          } while( true );
        }
      }
    }
  }
LAB_ffffff8008586d50:
  uVar18 = 0xffffffea;
LAB_ffffff8008586d54:
  FUN_ffffff800811ede0(lVar7);
  return uVar18;
}

