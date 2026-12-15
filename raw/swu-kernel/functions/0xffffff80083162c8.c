// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_ffffff80083162c8
// address: 0xffffff80083162c8
// body: available
// range: 0xffffff80083162c8-0xffffff800831647b inclusive
// range: 0xffffff8008316480-0xffffff80083164a3 inclusive
// range: 0xffffff80083164a8-0xffffff800831650b inclusive
// range: 0xffffff8008316510-0xffffff80083165ab inclusive
// range: 0xffffff80083165b0-0xffffff800831664b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083162c8(long param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int local_54;
  long local_50 [10];
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    iVar1 = FUN_ffffff800846dd50
                      (param_1,s_assigned_clock_parents_ffffff80087b04f8,
                       s__clock_cells_ffffff80087a8ba0);
    if (iVar1 == -0x16) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b0510,*(undefined8 *)(param_1 + 0x18));
    }
    else if (0 < iVar1) {
      iVar4 = 0;
      do {
        uVar5 = FUN_ffffff800846e0c0
                          (param_1,s_assigned_clock_parents_ffffff80087b04f8,
                           s__clock_cells_ffffff80087a8ba0,iVar4,local_50);
        if (-1 < (int)uVar5) {
          if (param_2 != '\0' || local_50[0] != param_1) {
            uVar5 = FUN_ffffff8008312610(local_50);
            if (uVar5 < 0xfffffffffffff001) {
              uVar2 = FUN_ffffff800846e0c0
                                (param_1,s_assigned_clocks_ffffff80087b0578,
                                 s__clock_cells_ffffff80087a8ba0,iVar4,local_50);
              if ((int)uVar2 < 0) {
LAB_ffffff800831653c:
                FUN_ffffff800830bff0(uVar5);
              }
              else {
                if (param_2 == '\0' && local_50[0] == param_1) {
                  uVar2 = 0;
                  goto LAB_ffffff800831653c;
                }
                uVar6 = FUN_ffffff8008312610(local_50);
                if (uVar6 < 0xfffffffffffff001) {
                  iVar3 = FUN_ffffff8008310b98(uVar6,uVar5);
                  if (iVar3 < 0) {
                    uVar7 = FUN_ffffff800830c730(uVar6);
                    uVar9 = FUN_ffffff800830c730(uVar5);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087b05b8,uVar7,uVar9,iVar3);
                  }
                  FUN_ffffff800830bff0(uVar6);
                  FUN_ffffff800830bff0(uVar5);
                  goto LAB_ffffff80083163ec;
                }
                uVar2 = (uint)uVar6;
                FUN_ffffff80080fcfec(&DAT_ffffff80087b0588,iVar4,*(undefined8 *)(param_1 + 0x18));
                FUN_ffffff800830bff0(uVar5);
              }
              uVar6 = (ulong)uVar2;
            }
            else {
              FUN_ffffff80080fcfec(&DAT_ffffff80087b0548,iVar4,*(undefined8 *)(param_1 + 0x18));
              uVar6 = uVar5 & 0xffffffff;
              uVar2 = (uint)uVar5;
            }
            if ((int)uVar2 < 0) {
              return uVar6;
            }
          }
          break;
        }
        if ((int)uVar5 != -2) {
          return uVar5;
        }
LAB_ffffff80083163ec:
        iVar4 = iVar4 + 1;
      } while (iVar1 != iVar4);
    }
    iVar1 = 0;
    uVar7 = FUN_ffffff800846b6f8(param_1,s_assigned_clock_rates_ffffff80087b05e0,0);
    for (lVar8 = FUN_ffffff800846b590(uVar7,0,&local_54); lVar8 != 0;
        lVar8 = FUN_ffffff800846b590(uVar7,lVar8,&local_54)) {
      if (local_54 == 0) {
LAB_ffffff8008316440:
        iVar1 = iVar1 + 1;
      }
      else {
        uVar5 = FUN_ffffff800846e0c0
                          (param_1,s_assigned_clocks_ffffff80087b0578,
                           s__clock_cells_ffffff80087a8ba0,iVar1,local_50);
        if (-1 < (int)uVar5) {
          if (param_2 == '\0' && local_50[0] == param_1) {
            return 0;
          }
          uVar5 = FUN_ffffff8008312610(local_50);
          if (0xfffffffffffff000 < uVar5) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087b05f8,iVar1,*(undefined8 *)(param_1 + 0x18));
            goto LAB_ffffff800831651c;
          }
          iVar4 = FUN_ffffff80083113b8(uVar5,local_54);
          if (iVar4 < 0) {
            uVar9 = FUN_ffffff800830c730(uVar5);
            iVar3 = local_54;
            uVar10 = FUN_ffffff800830ed78(uVar5);
            FUN_ffffff80080fcfec(&DAT_ffffff80087b0620,uVar9,iVar3,iVar4,uVar10);
          }
          FUN_ffffff800830bff0(uVar5);
          goto LAB_ffffff8008316440;
        }
        if ((int)uVar5 != -2) {
LAB_ffffff800831651c:
          return uVar5 & 0xffffffff;
        }
      }
    }
  }
  return 0;
}

