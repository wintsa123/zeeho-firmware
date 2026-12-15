// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080c3d68
// address: 0xffffff80080c3d68
// body: available
// range: 0xffffff80080c3d68-0xffffff80080c3f33 inclusive
// range: 0xffffff80080c3f38-0xffffff80080c3f7b inclusive
// range: 0xffffff80080c3f80-0xffffff80080c3f83 inclusive
// range: 0xffffff80080c3fb8-0xffffff80080c3fbb inclusive
// range: 0xffffff80080c3fc0-0xffffff80080c402b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80080c3d68(long param_1,int param_2,byte param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  long extraout_x9;
  undefined8 extraout_x9_00;
  long extraout_x9_01;
  long extraout_x9_02;
  ulong uVar12;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x10_01;
  int extraout_w11;
  uint extraout_w12;
  ulong uVar13;
  ulong extraout_x12;
  ulong extraout_x12_00;
  int extraout_w13;
  long extraout_x14;
  long lVar14;
  long extraout_x14_00;
  long extraout_x14_01;
  int iVar15;
  ulong uVar16;
  ulong extraout_x15;
  ulong extraout_x15_00;
  ulong extraout_x15_01;
  long extraout_x18;
  long extraout_x18_00;
  long extraout_x18_01;
  undefined **ppuVar17;
  undefined8 local_38;
  undefined8 local_30;
  
  uVar16 = (ulong)param_3;
  plVar5 = *(long **)(param_1 + 0x68);
  if (param_2 == 0) {
    lVar14 = *plVar5;
    lVar4 = plVar5[1];
    if (lVar14 == 0) {
      uVar13 = 0;
      goto LAB_ffffff80080c3e34;
    }
    uVar13 = 0;
    if (*(long *)(lVar14 + 0x10) == 0) goto LAB_ffffff80080c3e34;
    uVar16 = (ulong)(param_3 ^ 1);
    uVar12 = 0;
  }
  else {
    lVar4 = *plVar5;
    lVar14 = plVar5[1];
    if (lVar14 == 0) {
      uVar12 = 1;
    }
    else {
      uVar12 = (ulong)(*(long *)(lVar14 + 0x10) == 0);
    }
  }
  uVar13 = 0;
  if (_DAT_ffffff8008aae488 != (long *)0x0) {
    plVar5 = _DAT_ffffff8008aae488;
    do {
      iVar3 = (int)plVar5[2];
      uVar11 = 0;
      if (0 < iVar3) {
        do {
          iVar15 = (int)uVar16;
          lVar9 = plVar5[1];
          uVar8 = -(uVar11 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4;
          puVar10 = (undefined8 *)(lVar9 + uVar8);
          uVar6 = puVar10[1];
          if (((uint)uVar6 >> 0x19 & 1) == 0) {
            if ((int)uVar12 == 0) {
              lVar4 = FUN_ffffff80080c2550(lVar14,*(undefined8 *)(lVar9 + uVar8));
              uVar7 = (uint)(lVar4 != 0);
              lVar9 = FUN_ffffff80080c2550(extraout_x9_00,*(undefined8 *)(lVar9 + uVar8));
              iVar15 = (int)extraout_x15_00;
              param_1 = extraout_x18_00;
              if (((uint)(extraout_w13 != 0) & uVar7 & lVar9 == 0) != 0) goto LAB_ffffff80080c3e98;
              uVar11 = extraout_x8_00;
              lVar4 = extraout_x9_01;
              uVar12 = extraout_x10_00;
              uVar13 = extraout_x12_00;
              lVar14 = extraout_x14_00;
              uVar16 = extraout_x15_00;
              if ((uVar7 & extraout_w13 == 0) != 0) {
                if ((lVar9 != 0) || (extraout_x9_01 == 0)) goto LAB_ffffff80080c3e98;
                if (*(long *)(extraout_x9_01 + 0x10) == 0) {
                  uVar6 = puVar10[1];
                  goto LAB_ffffff80080c3e9c;
                }
              }
            }
            else {
              if (lVar4 != 0) {
                lVar9 = FUN_ffffff80080c2550(lVar4,*(undefined8 *)(lVar9 + uVar8));
                iVar15 = (int)extraout_x15;
                uVar11 = extraout_x8;
                lVar4 = extraout_x9;
                uVar12 = extraout_x10;
                uVar13 = extraout_x12;
                lVar14 = extraout_x14;
                uVar16 = extraout_x15;
                param_1 = extraout_x18;
                if (lVar9 != 0) goto LAB_ffffff80080c3e1c;
LAB_ffffff80080c3e98:
                uVar6 = puVar10[1];
              }
LAB_ffffff80080c3e9c:
              if (iVar15 == 0) {
                if ((uVar6 & 0xffffffff01ffffff) == 0) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c3fbc);
                  (*pcVar1)();
                }
                uVar6 = uVar6 - 1;
                puVar10[1] = uVar6;
                if ((((uVar6 & 0xffffffff01ffffff) != 0) && (((uint)uVar6 >> 0x1e & 1) != 0)) &&
                   (((uint)*(undefined8 *)(param_1 + 0x10) >> 3 & 1) != 0)) {
                  ppuVar17 = (undefined **)PTR_DAT_ffffff80089bda10;
                  if ((undefined **)PTR_DAT_ffffff80089bda10 != &PTR_FUN_ffffff80089bda18) {
                    do {
                      local_30 = *(undefined8 *)((long)ppuVar17[0xd] + 8);
                      local_38 = *(undefined8 *)ppuVar17[0xd];
                      cVar2 = FUN_ffffff80080c32a8(*puVar10,&local_38);
                      if ((cVar2 != '\0') && (((uint)ppuVar17[2] >> 3 & 1) != 0)) {
                        uVar6 = puVar10[1];
                        goto LAB_ffffff80080c3f5c;
                      }
                      ppuVar17 = (undefined **)ppuVar17[1];
                    } while (ppuVar17 != &PTR_FUN_ffffff80089bda18);
                    uVar6 = puVar10[1];
                  }
                  uVar6 = uVar6 & 0xffffffffbfffffff;
                }
LAB_ffffff80080c3f5c:
                puVar10[1] = uVar6 & 0xffffffffefffffff;
              }
              else {
                uVar6 = uVar6 + 1;
                puVar10[1] = uVar6;
                if ((uVar6 & 0xffffffff01ffffff) == 0x1ffffff) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c3f84);
                  (*pcVar1)();
                }
                if (((uVar6 & 0xffffffff01ffffff) == 1) && (*(long *)(param_1 + 0xa8) != 0)) {
                  puVar10[1] = uVar6 | 0x10000000;
                }
                else {
                  puVar10[1] = uVar6 & 0xffffffffefffffff;
                }
                if (((uint)*(undefined8 *)(param_1 + 0x10) >> 3 & 1) != 0) {
                  puVar10[1] = puVar10[1] | 0x40000000;
                }
              }
              iVar3 = FUN_ffffff80080c34e0(puVar10 + 1,1,0);
              uVar13 = (ulong)(extraout_w12 | iVar3 != 0);
              uVar11 = extraout_x8_01;
              lVar4 = extraout_x9_02;
              uVar12 = extraout_x10_01;
              lVar14 = extraout_x14_01;
              uVar16 = extraout_x15_01;
              param_1 = extraout_x18_01;
              if (((int)extraout_x10_01 == 0) &&
                 (*(long *)(extraout_x14_01 + 0x10) == (long)extraout_w11)) {
                return uVar13;
              }
            }
LAB_ffffff80080c3e1c:
            iVar3 = (int)plVar5[2];
          }
          uVar7 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar7;
        } while ((int)uVar7 < iVar3);
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
LAB_ffffff80080c3e34:
  return uVar13 & 0xffffffff;
}

