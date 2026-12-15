// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x798 处的操作。
// rea decompile_all
// name: FUN_ffffff800844a258
// address: 0xffffff800844a258
// body: available
// range: 0xffffff800844a258-0xffffff800844a30b inclusive
// range: 0xffffff800844a310-0xffffff800844a3b3 inclusive
// range: 0xffffff800844a3b8-0xffffff800844a3db inclusive
// range: 0xffffff800844a3e0-0xffffff800844a3f3 inclusive
// range: 0xffffff800844a3f8-0xffffff800844a4db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800844a258(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  
  FUN_ffffff8008014090();
  *(undefined2 *)(param_1 + 0x798) = 0;
  bVar3 = *(byte *)(param_1 + 0x784);
  if (bVar3 != 0) goto LAB_ffffff800844a298;
  if (*(char *)(param_1 + 0x785) != '\0') goto LAB_ffffff800844a2f8;
LAB_ffffff800844a288:
  iVar4 = FUN_ffffff80084492e8(param_1);
  do {
    if (iVar4 == 0) {
      return 0;
    }
    bVar3 = *(byte *)(param_1 + 0x784);
LAB_ffffff800844a298:
    if (bVar3 < 0xd0) {
      if (0xcc < bVar3) {
        return 1;
      }
      if (bVar3 < 0xc4) {
        if (0xc1 < bVar3) {
          return 1;
        }
        if (bVar3 == 1) goto LAB_ffffff800844a2ec;
        if (bVar3 == 0) {
          return 0;
        }
        if (bVar3 < 0xc0) {
          return 0;
        }
        iVar4 = FUN_ffffff8008449b38(param_1);
        if (iVar4 == 0) {
          return 0;
        }
        *(undefined1 *)(param_1 + 0x784) = 0;
      }
      else {
        if (0xcb < bVar3) goto LAB_ffffff800844a400;
        if (0xc4 < bVar3) {
          return 1;
        }
        iVar4 = FUN_ffffff8008449f00(param_1);
        if (iVar4 == 0) {
          return 0;
        }
        *(undefined1 *)(param_1 + 0x784) = 0;
      }
    }
    else if (bVar3 == 0xdb) {
      iVar4 = FUN_ffffff8008449d58(param_1);
      if (iVar4 == 0) {
        return 0;
      }
      *(undefined1 *)(param_1 + 0x784) = 0;
    }
    else {
      if (bVar3 < 0xdc) {
        if (bVar3 == 0xd8) {
          if (*(char *)(param_1 + 0x785) != '\0') {
            return 0;
          }
          *(undefined1 *)(param_1 + 0x785) = 1;
        }
        else if (0xd7 < bVar3) {
          if ((bVar3 == 0xd9) ||
             (((bVar3 == 0xda && (*(char *)(param_1 + 0x786) != '\0')) &&
              (iVar4 = FUN_ffffff8008448f30(param_1), iVar4 != 0)))) {
            *(undefined1 *)(param_1 + 0x784) = 0;
            return 2;
          }
          return 0;
        }
      }
      else {
        if (bVar3 < 0xf0) {
          if ((bVar3 < 0xe0) && (bVar3 != 0xdc)) {
            if (bVar3 != 0xdd) {
              return 0;
            }
            iVar4 = FUN_ffffff800844a190(param_1);
            if (iVar4 == 0) {
              return 0;
            }
            *(undefined1 *)(param_1 + 0x784) = 0;
            goto LAB_ffffff800844a2f0;
          }
        }
        else if (bVar3 != 0xfe) {
          return 0;
        }
LAB_ffffff800844a400:
        iVar4 = *(int *)(param_1 + 0x38);
        uVar5 = 0;
        pbVar8 = *(byte **)(param_1 + 0x10);
        iVar9 = iVar4 + -1;
        pbVar2 = pbVar8 + *(uint *)(param_1 + 0x18);
        do {
          pbVar10 = *(byte **)(param_1 + 0x30);
          pbVar1 = pbVar10 + 1;
          *(byte **)(param_1 + 0x30) = pbVar1;
          uVar5 = (uint)*pbVar10 | uVar5 << 8;
          if (pbVar2 <= pbVar1) {
            *(byte **)(param_1 + 0x30) = pbVar8;
          }
          *(int *)(param_1 + 0x38) = iVar9;
          iVar9 = iVar9 + -1;
        } while (iVar9 != iVar4 + -3);
        uVar5 = uVar5 - 2;
        if (0 < (int)uVar5) {
          iVar9 = 0;
          if ((int)uVar5 >> 2 != 0) {
            do {
              iVar6 = 4;
              do {
                pbVar1 = (byte *)(*(long *)(param_1 + 0x30) + 1);
                pbVar10 = pbVar8;
                if (pbVar1 < pbVar2) {
                  pbVar10 = pbVar1;
                }
                iVar6 = iVar6 + -1;
                *(byte **)(param_1 + 0x30) = pbVar10;
              } while (iVar6 != 0);
              iVar9 = iVar9 + 1;
            } while (iVar9 != (int)uVar5 >> 2);
            *(int *)(param_1 + 0x38) = iVar4 + -2 + iVar9 * -4;
          }
          if ((uVar5 & 3) != 0) {
            uVar7 = 0;
            do {
              uVar7 = uVar7 + 1;
              pbVar1 = (byte *)(*(long *)(param_1 + 0x30) + 1);
              pbVar10 = pbVar8;
              if (pbVar1 < pbVar2) {
                pbVar10 = pbVar1;
              }
              *(byte **)(param_1 + 0x30) = pbVar10;
            } while (uVar7 != (uVar5 & 3));
            *(undefined1 *)(param_1 + 0x784) = 0;
            *(uint *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - uVar7;
            goto LAB_ffffff800844a2f0;
          }
        }
      }
LAB_ffffff800844a2ec:
      *(undefined1 *)(param_1 + 0x784) = 0;
    }
LAB_ffffff800844a2f0:
    if (*(char *)(param_1 + 0x785) == '\0') goto LAB_ffffff800844a288;
LAB_ffffff800844a2f8:
    iVar4 = FUN_ffffff8008449380(param_1);
  } while( true );
}

