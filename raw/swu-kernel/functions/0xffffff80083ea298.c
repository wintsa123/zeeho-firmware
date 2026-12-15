// 功能：功能未能确认；可见将 0 写入 param_2 偏移 6 处的操作。
// rea decompile_all
// name: FUN_ffffff80083ea298
// address: 0xffffff80083ea298
// body: available
// range: 0xffffff80083ea298-0xffffff80083ea4bb inclusive
// range: 0xffffff80083ea4c0-0xffffff80083ea4eb inclusive
// range: 0xffffff80083ea4f0-0xffffff80083ea4fb inclusive
// range: 0xffffff80083ea500-0xffffff80083ea52b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083ea298(long param_1,long *param_2)

{
  long *plVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  byte bVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x2b0);
  if (param_2 == (long *)*param_2) {
    return 0xffffffea;
  }
  uVar3 = *(ushort *)(lVar6 + 0x2d4);
  if (((uVar3 & 1) == 0) && ((*(ushort *)(param_1 + 0x2be) >> 4 & 1) == 0)) {
    *(undefined4 *)(param_2 + 6) = 0;
    plVar5 = (long *)*param_2 + -10;
    if (param_2 != (long *)*param_2) {
LAB_ffffff80083ea2e8:
      iVar8 = 0;
      do {
        *(int *)(param_2 + 6) = (int)plVar5[2] + iVar8;
        bVar7 = *(byte *)((long)plVar5 + 0x49);
        if (bVar7 == 0) {
          bVar7 = *(byte *)(param_1 + 0x2bd);
          *(byte *)((long)plVar5 + 0x49) = bVar7;
        }
        if ((*(int *)((long)plVar5 + 0x4c) == 0) &&
           (iVar8 = *(int *)(param_1 + 0x2b8), *(int *)((long)plVar5 + 0x4c) = iVar8, iVar8 == 0)) {
          *(undefined4 *)((long)plVar5 + 0x4c) = *(undefined4 *)(lVar6 + 0x2d0);
        }
        uVar11 = *(uint *)(lVar6 + 0x2d0);
        if ((uVar11 != 0) && (uVar11 < *(uint *)((long)plVar5 + 0x4c))) {
          *(uint *)((long)plVar5 + 0x4c) = uVar11;
        }
        if (*(uint *)(lVar6 + 0x2c8) != 0) {
          if (0x20 < bVar7) {
            return 0xffffffea;
          }
          if ((*(uint *)(lVar6 + 0x2c8) >> ((ulong)(bVar7 - 1) & 0x3f) & 1) == 0) {
            return 0xffffffea;
          }
        }
        if (8 < bVar7) {
          uVar11 = 4;
          if (bVar7 < 0x11) {
            uVar11 = 2;
          }
          uVar4 = 0;
          if (uVar11 != 0) {
            uVar4 = *(uint *)(plVar5 + 2) / uVar11;
          }
          if (*(uint *)(plVar5 + 2) != uVar4 * uVar11) {
            return 0xffffffea;
          }
        }
        if ((*(uint *)((long)plVar5 + 0x4c) != 0) &&
           (*(uint *)(lVar6 + 0x2cc) != 0 &&
            *(uint *)((long)plVar5 + 0x4c) < *(uint *)(lVar6 + 0x2cc))) {
          return 0xffffffea;
        }
        if (*plVar5 == 0) {
          lVar10 = plVar5[1];
          if (lVar10 != 0) goto LAB_ffffff80083ea3c8;
        }
        else {
          bVar7 = *(byte *)(plVar5 + 9);
          if ((bVar7 & 0xe) == 0) {
            *(byte *)(plVar5 + 9) = bVar7 & 0xf0 | bVar7 & 1 | 2;
          }
          lVar10 = plVar5[1];
          if (lVar10 == 0) {
            bVar7 = *(byte *)(plVar5 + 9);
LAB_ffffff80083ea3e4:
            bVar2 = bVar7 & 0xe;
            if ((bVar2 - 2 & 0xfc) != 0 && bVar2 != 8) {
              return 0xffffffea;
            }
            if (bVar2 == 4) {
              uVar3 = *(ushort *)(param_1 + 0x2be) & 0x300;
joined_r0xffffff80083ea4c8:
              if (uVar3 == 0) {
                return 0xffffffea;
              }
            }
            else if (bVar2 == 8) {
              uVar3 = *(ushort *)(param_1 + 0x2be) >> 9 & 1;
              goto joined_r0xffffff80083ea4c8;
            }
            if (lVar10 == 0) goto LAB_ffffff80083ea438;
          }
          else {
LAB_ffffff80083ea3c8:
            bVar7 = *(byte *)(plVar5 + 9);
            if ((bVar7 & 0x70) == 0) {
              bVar7 = bVar7 & 0x80 | bVar7 & 0xf | 0x10;
              *(byte *)(plVar5 + 9) = bVar7;
            }
            if (*plVar5 != 0) goto LAB_ffffff80083ea3e4;
          }
          bVar7 = bVar7 & 0x70;
          if ((bVar7 - 0x10 & 0xe0) != 0 && bVar7 != 0x40) {
            return 0xffffffea;
          }
          if (bVar7 == 0x20) {
            uVar3 = *(ushort *)(param_1 + 0x2be) & 0xc00;
          }
          else {
            if (bVar7 != 0x40) goto LAB_ffffff80083ea438;
            uVar3 = *(ushort *)(param_1 + 0x2be) >> 0xb & 1;
          }
          if (uVar3 == 0) {
            return 0xffffffea;
          }
        }
LAB_ffffff80083ea438:
        plVar9 = plVar5 + 10;
        plVar5 = (long *)*plVar9 + -10;
        if (param_2 == (long *)*plVar9) break;
        iVar8 = (int)param_2[6];
      } while( true );
    }
  }
  else {
    plVar5 = (long *)*param_2 + -10;
    if (param_2 != (long *)*param_2) {
      plVar9 = plVar5;
      do {
        if (plVar9[1] == 0) {
          if (((uVar3 & 4) != 0) && (*plVar9 != 0)) {
            return 0xffffffea;
          }
        }
        else {
          if (*plVar9 != 0) {
            return 0xffffffea;
          }
          if ((uVar3 & 2) != 0) {
            return 0xffffffea;
          }
        }
        plVar1 = plVar9 + 10;
        plVar9 = (long *)*plVar1 + -10;
      } while (param_2 != (long *)*plVar1);
      *(undefined4 *)(param_2 + 6) = 0;
      goto LAB_ffffff80083ea2e8;
    }
    *(undefined4 *)(param_2 + 6) = 0;
  }
  *(undefined4 *)(param_2 + 7) = 0xffffff8d;
  return 0;
}

