// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150d68、FUN_ffffff80083e62b0。
// rea decompile_all
// name: FUN_ffffff80083e0168
// address: 0xffffff80083e0168
// body: available
// range: 0xffffff80083e0168-0xffffff80083e027b inclusive
// range: 0xffffff80083e0280-0xffffff80083e046b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083e0168(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  ulong uVar16;
  long *plVar17;
  ulong uVar18;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_1 + 0x75c);
  uVar1 = uVar2 + 1;
  uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
  lVar5 = FUN_ffffff8008150d68(uVar10,0x24000c0);
  if (lVar5 != 0) {
    lVar6 = FUN_ffffff8008150d68(uVar10,0x24000c0);
    if (lVar6 != 0) {
      uVar15 = 0;
      if (0 < (int)uVar1) {
        plVar11 = (long *)(param_1 + 0x330);
        uVar10 = (ulong)uVar2 + 1;
        uVar18 = 0;
        plVar17 = plVar11;
        do {
          lVar12 = *plVar17;
          uVar16 = uVar18 & 0xffffffff;
          if (lVar12 != 0) {
            lVar7 = FUN_ffffff8008150d68((long)*(int *)(lVar12 + 0x338) << 2,0x24000c0);
            *(long *)(lVar5 + uVar18 * 8) = lVar7;
            if (lVar7 != 0) {
              lVar7 = FUN_ffffff8008150d68((long)*(int *)(lVar12 + 0x338) << 2,0x24000c0);
              *(long *)(lVar6 + uVar18 * 8) = lVar7;
              if (lVar7 != 0) {
                if (0 < *(int *)(lVar12 + 0x338)) {
                  iVar13 = 0;
                  while( true ) {
                    lVar8 = (long)iVar13;
                    lVar9 = *(long *)(lVar5 + uVar18 * 8);
                    iVar13 = iVar13 + 1;
                    *(undefined4 *)(lVar7 + lVar8 * 4) = 0xffffffff;
                    *(undefined4 *)(lVar9 + lVar8 * 4) = 0xffffffff;
                    if (*(int *)(lVar12 + 0x338) <= iVar13) break;
                    lVar7 = *(long *)(lVar6 + uVar18 * 8);
                  }
                }
                iVar13 = (int)uVar18;
                if (*(int *)(param_1 + 0x75c) <= iVar13) {
                  uVar16 = (ulong)((iVar13 - *(int *)(param_1 + 0x75c)) + 0x7fffefff);
                }
                lVar7 = FUN_ffffff80083e62b0(param_3,uVar16);
                if (lVar7 != 0) {
                  lVar7 = FUN_ffffff8008277c00(lVar7 + 0x38);
                  while (lVar7 != 0) {
                    *(undefined4 *)
                     (*(long *)(lVar5 + uVar18 * 8) + (long)*(int *)(lVar7 + -0x14) * 4) =
                         *(undefined4 *)(lVar7 + -0x1c);
                    lVar7 = FUN_ffffff8008277dd0();
                  }
                  uVar16 = uVar18 & 0xffffffff;
                  if (*(int *)(param_1 + 0x75c) <= iVar13) {
                    uVar16 = (ulong)((iVar13 - *(int *)(param_1 + 0x75c)) + 0x7fffefff);
                  }
                  lVar7 = FUN_ffffff80083e62b0(param_2,uVar16);
                  if (lVar7 != 0) {
                    lVar7 = FUN_ffffff8008277c00(lVar7 + 0x38);
                    while (lVar7 != 0) {
                      *(undefined4 *)
                       (*(long *)(lVar6 + uVar18 * 8) + (long)*(int *)(lVar7 + -0x14) * 4) =
                           *(undefined4 *)(lVar7 + -0x1c);
                      lVar7 = FUN_ffffff8008277dd0();
                    }
                    iVar13 = *(int *)(lVar12 + 0x338);
                    if (0 < iVar13) {
                      iVar14 = 0;
                      do {
                        iVar3 = *(int *)(*(long *)(lVar5 + uVar18 * 8) + (long)iVar14 * 4);
                        iVar4 = *(int *)(*(long *)(lVar6 + uVar18 * 8) + (long)iVar14 * 4);
                        if ((iVar3 != -1 && iVar3 != iVar4) && iVar4 != -1) {
                          FUN_ffffff80083e7c88
                                    (param_1,s_LEB__i__i_is_PEB__i_instead_of___ffffff80087c6a48,
                                     *(undefined4 *)(lVar12 + 800),iVar14);
                          lVar7 = sp_el0;
                          FUN_ffffff80080fcfec
                                    (&DAT_ffffff80087c5620,s_self_check_eba_ffffff80086f4508,0x625,
                                     *(undefined4 *)(lVar7 + 0x408));
                          FUN_ffffff8008271810();
                          iVar13 = *(int *)(lVar12 + 0x338);
                        }
                        iVar14 = iVar14 + 1;
                      } while (iVar14 < iVar13);
                    }
                  }
                }
                goto LAB_ffffff80083e039c;
              }
            }
            uVar15 = 0xfffffff4;
            goto LAB_ffffff80083e03b8;
          }
LAB_ffffff80083e039c:
          uVar18 = uVar18 + 1;
          plVar17 = plVar17 + 1;
        } while (uVar18 != uVar10);
        uVar15 = 0;
LAB_ffffff80083e03b8:
        lVar12 = 0;
        do {
          lVar7 = *plVar11;
          plVar11 = plVar11 + 1;
          if (lVar7 != 0) {
            FUN_ffffff8008151e68(*(undefined8 *)(lVar5 + lVar12));
            FUN_ffffff8008151e68(*(undefined8 *)(lVar6 + lVar12));
          }
          lVar12 = lVar12 + 8;
        } while (uVar10 * 8 != lVar12);
      }
      FUN_ffffff8008151e68(lVar5);
      FUN_ffffff8008151e68(lVar6);
      return uVar15;
    }
    FUN_ffffff8008151e68(lVar5);
  }
  return 0xfffffff4;
}

