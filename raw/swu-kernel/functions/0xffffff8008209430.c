// 功能：功能未能确认；可见将 10 写入 lVar8 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_ffffff8008209430
// address: 0xffffff8008209430
// body: available
// range: 0xffffff8008209430-0xffffff800820970b inclusive
// range: 0xffffff8008209710-0xffffff80082097b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008209430(long param_1,undefined4 *param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  
  FUN_ffffff8008014090();
  uVar7 = FUN_ffffff8008208d80(param_1);
  if ((int)uVar7 == 0) {
    lVar8 = FUN_ffffff8008150d68
                      ((long)(int)(-*(int *)(param_1 + 0x974) &
                                  *(int *)(param_1 + 0x974) + *(int *)(param_1 + 0x364) * 0x40 +
                                  0x1fU),0x2400040);
    if (lVar8 == 0) {
      uVar7 = 0xfffffff4;
    }
    else {
      uVar12 = *(undefined8 *)(param_1 + 0x2e8);
      *(undefined1 *)(lVar8 + 0x14) = 10;
      *(undefined8 *)(lVar8 + 0x18) = uVar12;
      FUN_ffffff8008200490(param_1,lVar8,0x20,0);
      iVar10 = *(int *)(param_1 + 0x364);
      if (iVar10 < 1) {
        lVar13 = 0x20;
        iVar15 = 0x20;
      }
      else {
        iVar15 = 0x20;
        iVar14 = 0;
        do {
          lVar13 = *(long *)(param_1 + 0x368) + (long)iVar14 * 0xd8;
          iVar3 = *(int *)(lVar13 + 0x10);
          if (iVar3 != -1) {
            iVar4 = *(int *)(lVar13 + 0x14);
            lVar13 = lVar8 + iVar15;
            if (iVar4 != *(int *)(param_1 + 0x984)) {
              *(undefined1 *)(lVar13 + 0x14) = 8;
              iVar15 = iVar15 + 0x40;
              *(int *)(lVar13 + 0x18) = iVar3;
              *(int *)(lVar13 + 0x1c) = iVar4;
              *(int *)(lVar13 + 0x20) = iVar14;
              FUN_ffffff8008200490(param_1,lVar13,0x40,0);
              iVar10 = *(int *)(param_1 + 0x364);
            }
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar10);
        lVar13 = (long)iVar15;
      }
      FUN_ffffff80082003a8
                (param_1,lVar8 + lVar13,
                 (*(int *)(param_1 + 0x974) + -1 + iVar15 & -*(int *)(param_1 + 0x974)) - iVar15);
      if (*(int *)(param_1 + 0x310) == 0) {
        uVar5 = FUN_ffffff80081fff00(param_1,*(undefined4 *)(param_1 + 0x30c));
      }
      else {
        iVar10 = *(int *)(param_1 + 0x30c) + 1;
        if (*(int *)(param_1 + 0x928) < iVar10) {
          iVar10 = 3;
        }
        *(int *)(param_1 + 0x30c) = iVar10;
        if (*(int *)(param_1 + 0x314) == iVar10) {
          lVar13 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_ubifs_log_start_commit_ffffff80086b99e0,0x19c,
                     *(undefined4 *)(lVar13 + 0x408));
          FUN_ffffff8008271810();
          *(undefined4 *)(param_1 + 0x310) = 0;
          iVar10 = *(int *)(param_1 + 0x30c);
        }
        else {
          *(undefined4 *)(param_1 + 0x310) = 0;
        }
        uVar5 = FUN_ffffff80081fff00(param_1,iVar10);
      }
      uVar7 = (ulong)uVar5;
      if (uVar5 == 0) {
        uVar5 = -*(int *)(param_1 + 0x974) & *(int *)(param_1 + 0x974) + -1 + iVar15;
        uVar6 = FUN_ffffff80081ffcb0(param_1,*(undefined4 *)(param_1 + 0x30c),lVar8,0,uVar5);
        uVar7 = (ulong)uVar6;
        if (uVar6 == 0) {
          *param_2 = *(undefined4 *)(param_1 + 0x30c);
          iVar10 = uVar5 + *(int *)(param_1 + 0x310);
          *(int *)(param_1 + 0x310) = iVar10;
          if (iVar10 == *(int *)(param_1 + 0x984)) {
            iVar10 = *(int *)(param_1 + 0x30c) + 1;
            *(undefined4 *)(param_1 + 0x310) = 0;
            if (*(int *)(param_1 + 0x928) < iVar10) {
              iVar10 = 3;
            }
            *(int *)(param_1 + 0x30c) = iVar10;
          }
          plVar1 = (long *)(param_1 + 0x380);
          if (plVar1 != *(long **)(param_1 + 0x380)) {
            lVar13 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_remove_buds_ffffff80086b99f8,0x130,
                       *(undefined4 *)(lVar13 + 0x408));
            FUN_ffffff8008271810();
          }
          *(undefined8 *)(param_1 + 0x348) = 0;
          FUN_ffffff8008683b40(param_1 + 0x360);
          lVar13 = FUN_ffffff8008277c00(param_1 + 0x350);
          while (lVar13 != 0) {
            lVar9 = FUN_ffffff8008277dd0(lVar13);
            lVar11 = *(long *)(param_1 + 0x368) + (long)*(int *)(lVar13 + -0x18) * 0xd8;
            if (*(int *)(lVar11 + 0x10) == *(int *)(lVar13 + -0x20)) {
              *(long *)(param_1 + 0x348) =
                   *(long *)(param_1 + 0x348) +
                   (long)(*(int *)(lVar11 + 0x14) - *(int *)(lVar13 + -0x1c));
              *(undefined4 *)(lVar13 + -0x1c) = *(undefined4 *)(lVar11 + 0x14);
              lVar13 = lVar9;
            }
            else {
              *(long *)(param_1 + 0x348) =
                   *(long *)(param_1 + 0x348) +
                   (long)(*(int *)(param_1 + 0x984) - *(int *)(lVar13 + -0x1c));
              FUN_ffffff8008277638(lVar13,param_1 + 0x350);
              lVar11 = *(long *)(lVar13 + -0x10);
              plVar2 = *(long **)(lVar13 + -8);
              *(long **)(lVar11 + 8) = plVar2;
              *plVar2 = lVar11;
              lVar11 = *plVar1;
              *(long *)(lVar11 + 8) = lVar13 + -0x10;
              *(long *)(lVar13 + -0x10) = lVar11;
              *(long **)(lVar13 + -8) = plVar1;
              *(long *)(param_1 + 0x380) = lVar13 + -0x10;
              lVar13 = lVar9;
            }
          }
          FUN_ffffff8008683fb8(param_1 + 0x360);
          *(undefined4 *)(param_1 + 0x340) = 0;
        }
      }
      FUN_ffffff8008151e68(lVar8);
    }
  }
  return uVar7;
}

