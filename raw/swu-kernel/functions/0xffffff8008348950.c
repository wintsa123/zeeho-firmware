// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008348950
// address: 0xffffff8008348950
// body: available
// range: 0xffffff8008348950-0xffffff80083489f3 inclusive
// range: 0xffffff80083489f8-0xffffff8008348b0b inclusive
// range: 0xffffff8008348b10-0xffffff8008348b43 inclusive
// range: 0xffffff8008348b48-0xffffff8008348e57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008348950(undefined8 *param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ushort *puVar15;
  char *pcVar16;
  ushort *puVar17;
  int iVar18;
  undefined8 uVar19;
  long *plVar20;
  undefined8 uVar21;
  long lVar22;
  int iVar23;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar19 = *param_1;
  iVar8 = FUN_ffffff8008079780();
  if ((iVar8 == 0) && (_DAT_ffffff8008aa3cb4 == 0)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008348b0c);
    (*pcVar6)();
  }
  cVar7 = FUN_ffffff80080abf30(uVar19);
  if (cVar7 == '\0') {
    return 0xffffffed;
  }
  plVar20 = (long *)&DAT_ffffff8008ace510;
  puVar10 = (undefined8 *)&DAT_ffffff8008ace510;
  do {
    puVar14 = (undefined8 *)*puVar10;
    puVar10 = puVar10 + 5;
    if (param_1 == puVar14) goto LAB_ffffff8008348a88;
  } while (puVar10 != (undefined8 *)&DAT_ffffff8008ace790);
  lVar11 = (*(code *)param_1[1])();
  uVar21 = _DAT_ffffff8008ace7a0;
  if (lVar11 == 0) {
    uVar21 = 0xffffffed;
  }
  else {
    plVar12 = (long *)&DAT_ffffff8008ace510;
    iVar8 = 0;
    do {
      if ((*plVar12 == 0) && ((*(uint *)((long)plVar12 + 0x24) >> 3 & 1) == 0)) {
        lVar22 = (long)iVar8 * 0x28;
        *(undefined8 **)(&DAT_ffffff8008ace510 + lVar22) = param_1;
        *(long *)(&DAT_ffffff8008ace518 + lVar22) = lVar11;
        *(int *)(&DAT_ffffff8008ace530 + lVar22) = param_3;
        *(undefined4 *)(&DAT_ffffff8008ace534 + lVar22) = 3;
        *(int *)(&DAT_ffffff8008ace528 + lVar22) = iVar8;
        *(int *)(&DAT_ffffff8008ace52c + lVar22) = param_2;
        uVar13 = FUN_ffffff8008372750
                           (uVar21,0,iVar8,&DAT_ffffff8008ace510 + lVar22,&PTR_DAT_ffffff8008a42ed8,
                            s_vtcon_i_ffffff80087b42d0);
        *(ulong *)(&DAT_ffffff8008ace520 + lVar22) = uVar13;
        if (uVar13 < 0xfffffffffffff001) {
          *(uint *)(&DAT_ffffff8008ace534 + lVar22) = *(uint *)(&DAT_ffffff8008ace534 + lVar22) | 4;
        }
        else {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087b42d8,*(undefined8 *)(&DAT_ffffff8008ace518 + lVar22),uVar13);
          *(undefined8 *)(&DAT_ffffff8008ace520 + lVar22) = 0;
        }
LAB_ffffff8008348a88:
        FUN_ffffff80080ac0f8(uVar19);
        uVar19 = *param_1;
        cVar7 = FUN_ffffff80080abf30(uVar19);
        if (cVar7 == '\0') {
          return 0;
        }
        iVar9 = FUN_ffffff8008079780();
        iVar8 = 0;
        if ((iVar9 == 0) && (_DAT_ffffff8008aa3cb4 == 0)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008348ac0);
          (*pcVar6)();
        }
        while (puVar10 = (undefined8 *)*plVar20, plVar20 = plVar20 + 5, param_1 != puVar10) {
          iVar8 = iVar8 + 1;
          if (iVar8 == 0x10) goto LAB_ffffff8008348adc;
        }
        lVar11 = (long)iVar8;
        uVar21 = *(undefined8 *)(&DAT_ffffff8008ace518 + lVar11 * 0x28);
        if ((*(uint *)(&DAT_ffffff8008ace534 + lVar11 * 0x28) >> 1 & 1) == 0) {
          (*(code *)param_1[1])();
          *(uint *)(&DAT_ffffff8008ace534 + lVar11 * 0x28) =
               *(uint *)(&DAT_ffffff8008ace534 + lVar11 * 0x28) | 2;
        }
        if (param_4 == 0) {
          local_4 = *(int *)(&DAT_ffffff8008ace52c + lVar11 * 0x28);
          if (*(int *)(&DAT_ffffff8008ace52c + lVar11 * 0x28) < param_2) {
            local_4 = param_2;
          }
          iVar8 = *(int *)(&DAT_ffffff8008ace530 + lVar11 * 0x28);
          if (param_3 < *(int *)(&DAT_ffffff8008ace530 + lVar11 * 0x28)) {
            iVar8 = param_3;
          }
          if (iVar8 < local_4) {
            iVar9 = -1;
            iVar23 = -1;
            FUN_ffffff80080fcfec(&DAT_ffffff80087b4338);
LAB_ffffff8008348e3c:
            FUN_ffffff80080fcfec(&DAT_ffffff80087b4350,local_4 + 1,iVar8 + 1);
          }
          else {
LAB_ffffff8008348b9c:
            iVar23 = -1;
            iVar9 = -1;
            iVar18 = local_4;
            do {
              lVar11 = (long)iVar18;
              lVar22 = *(long *)(&DAT_ffffff8008acdb28 + lVar11 * 0x28);
              if (*(undefined8 **)(&DAT_ffffff8008acd918 + lVar11 * 8) != (undefined8 *)0x0) {
                FUN_ffffff80080ac0f8(**(undefined8 **)(&DAT_ffffff8008acd918 + lVar11 * 8));
              }
              FUN_ffffff80080abe18(uVar19);
              *(undefined8 **)(&DAT_ffffff8008acd918 + lVar11 * 8) = param_1;
              if ((lVar22 != 0) && (lVar11 = *(long *)(lVar22 + 0x1a0), lVar11 != 0)) {
                if (lVar22 == **(long **)(lVar22 + 0x300)) {
                  FUN_ffffff8008347310(lVar22);
                  lVar11 = *(long *)(lVar22 + 0x1a0);
                  iVar23 = iVar18;
                }
                bVar2 = *(byte *)(lVar22 + 0x282);
                (**(code **)(lVar11 + 0x18))(lVar22);
                *(undefined8 *)(lVar22 + 0x180) = *(undefined8 *)(lVar22 + 0x1a8);
                FUN_ffffff8008347488(lVar22,iVar18,0);
                FUN_ffffff8008347368(lVar22);
                FUN_ffffff8008347d20(lVar22);
                if (*(byte *)(lVar22 + 0x282) >> 7 != bVar2 >> 7) {
                  uVar3 = *(ushort *)(lVar22 + 0x1e0);
                  uVar4 = *(uint *)(lVar22 + 0x1b0) >> 1;
                  if (uVar4 != 0) {
                    puVar1 = *(ushort **)(lVar22 + 0x180) + 1;
                    puVar5 = puVar1;
                    puVar17 = *(ushort **)(lVar22 + 0x180);
                    do {
                      puVar15 = puVar5;
                      *puVar17 = *(ushort *)(lVar22 + 0x200) ^
                                 (uVar3 | 0xff) & (*(ushort *)(lVar22 + 0x200) ^ *puVar17);
                      puVar5 = puVar15 + 1;
                      puVar17 = puVar15;
                    } while (puVar1 + (uVar4 - 1) != puVar15);
                  }
                }
                iVar9 = iVar18;
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 <= iVar8);
            FUN_ffffff80080fcfec(&DAT_ffffff80087b4338);
            if (param_4 == 0) goto LAB_ffffff8008348e3c;
          }
          if (-1 < iVar9) {
            lVar11 = *(long *)(&DAT_ffffff8008acdb28 + (long)iVar9 * 0x28);
            if (*(char *)(lVar11 + 0x282) < '\0') {
              pcVar16 = s_colour_ffffff80087b4318;
            }
            else {
              pcVar16 = &DAT_ffffff800878fcf0;
            }
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087b4368,pcVar16,uVar21,*(undefined4 *)(lVar11 + 0x16c),
                       *(undefined4 *)(lVar11 + 0x170));
            if (-1 < iVar23) {
              FUN_ffffff8008347e68(*(undefined8 *)(&DAT_ffffff8008acdb28 + (long)iVar23 * 0x28),0);
            }
            goto LAB_ffffff8008348adc;
          }
        }
        else {
          if (_DAT_ffffff8008ace790 != (undefined8 *)0x0) {
            FUN_ffffff80080ac0f8(*_DAT_ffffff8008ace790);
          }
          FUN_ffffff80080abe18(uVar19);
          local_4 = *(int *)(&DAT_ffffff8008ace52c + lVar11 * 0x28);
          if (*(int *)(&DAT_ffffff8008ace52c + lVar11 * 0x28) < param_2) {
            local_4 = param_2;
          }
          iVar8 = *(int *)(&DAT_ffffff8008ace530 + lVar11 * 0x28);
          if (param_3 < *(int *)(&DAT_ffffff8008ace530 + lVar11 * 0x28)) {
            iVar8 = param_3;
          }
          _DAT_ffffff8008ace790 = param_1;
          if (local_4 <= iVar8) goto LAB_ffffff8008348b9c;
          FUN_ffffff80080fcfec(&DAT_ffffff80087b4338);
        }
        FUN_ffffff80080fcfec(&LAB_ffffff80087b4380,uVar21);
LAB_ffffff8008348adc:
        FUN_ffffff80080ac0f8(uVar19);
        return 0;
      }
      iVar8 = iVar8 + 1;
      plVar12 = plVar12 + 5;
    } while (iVar8 != 0x10);
    uVar21 = 0xffffffea;
  }
  FUN_ffffff80080ac0f8(uVar19);
  return uVar21;
}

