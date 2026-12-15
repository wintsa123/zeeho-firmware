// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008295798
// address: 0xffffff8008295798
// body: available
// range: 0xffffff8008295798-0xffffff80082957d3 inclusive
// range: 0xffffff80082957d8-0xffffff8008295803 inclusive
// range: 0xffffff8008295808-0xffffff8008295983 inclusive
// range: 0xffffff8008295988-0xffffff8008295abb inclusive
// range: 0xffffff8008295ac0-0xffffff8008295c2b inclusive
// range: 0xffffff8008295c30-0xffffff8008295ca3 inclusive
// range: 0xffffff8008295ca8-0xffffff8008295d1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008295798(undefined4 *param_1,long param_2,long *param_3,long param_4)

{
  byte *pbVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  uint *puVar16;
  
  lVar9 = *param_3;
  pbVar1 = (byte *)(param_2 + lVar9);
  uVar6 = param_4 - lVar9;
  switch(*param_1) {
  case 4:
    if (4 < uVar6) {
      uVar15 = 0xffffffffffffffff;
      uVar12 = 0;
      uVar14 = param_1[4];
      do {
        if ((pbVar1[uVar12] & 0xfe) == 0xe8) {
          if ((uVar12 - uVar15 < 4) &&
             (uVar14 = uVar14 << (ulong)((int)(uVar12 - uVar15) - 1U & 0x1f) & 7, uVar14 != 0)) {
            if ((&DAT_ffffff80086c59d8)[uVar14] != '\0') {
              bVar3 = (&DAT_ffffff80086c59e0)[uVar14];
              if (((byte)(pbVar1[(uVar12 + 4) - (ulong)bVar3] - 1) < 0xfe) &&
                 (0xfd < (byte)(pbVar1[uVar12 + 4] - 1))) {
                iVar8 = param_1[3] + (int)uVar12;
                uVar4 = (uint)bVar3 * -8 + 0x18;
                puVar16 = (uint *)(pbVar1 + uVar12 + 1);
                uVar7 = (*(int *)(pbVar1 + uVar12 + 1) - iVar8) - 5;
                if (0xfd < ((uVar7 >> (ulong)(uVar4 & 0x1f)) - 1 & 0xff)) {
                  do {
                    uVar7 = (-5 - iVar8) +
                            (uVar7 ^ (1 << (ulong)((uint)bVar3 * -8 + 0x20 & 0x1f)) - 1U);
                  } while (0xfd < ((uVar7 >> (ulong)(uVar4 & 0x1f)) - 1 & 0xff));
                }
                goto LAB_ffffff8008295a68;
              }
            }
            uVar14 = uVar14 << 1 | 1;
            uVar15 = uVar12;
          }
          else if ((byte)(pbVar1[uVar12 + 4] - 1) < 0xfe) {
            uVar14 = 1;
            uVar15 = uVar12;
          }
          else {
            puVar16 = (uint *)(pbVar1 + uVar12 + 1);
            uVar14 = 0;
            uVar7 = (-5 - param_1[3]) + (*(int *)(pbVar1 + uVar12 + 1) - (int)uVar12);
LAB_ffffff8008295a68:
            *puVar16 = uVar7 & 0x1ffffff | -(uVar7 & 0x1000000);
            uVar15 = uVar12;
            uVar12 = uVar12 + 4;
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar6 - 4);
      iVar8 = 0;
      if (uVar12 - uVar15 < 4) {
        iVar8 = uVar14 << (ulong)((int)(uVar12 - uVar15) - 1U & 0x1f);
      }
      param_1[4] = iVar8;
      iVar8 = (int)uVar12;
      lVar9 = *param_3;
      goto LAB_ffffff80082957bc;
    }
  default:
    iVar8 = 0;
    uVar12 = 0;
LAB_ffffff80082957bc:
    *param_3 = uVar12 + lVar9;
    param_1[3] = param_1[3] + iVar8;
    return;
  case 5:
    uVar12 = 0;
    while (uVar15 = uVar12 + 4, uVar15 <= uVar6) {
      uVar14 = (*(uint *)(pbVar1 + uVar12) & 0xff00ff00) >> 8 |
               (*(uint *)(pbVar1 + uVar12) & 0xff00ff) << 8;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      if ((uVar14 & 0xfc000003) == 0x48000001) {
        uVar7 = (uVar14 & 0x3fffffc) - (param_1[3] + (int)uVar12);
        uVar14 = uVar7 & 0x3fffffc | 0x48000001;
        *(uint *)(pbVar1 + uVar12) =
             (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar14 >> 0x18 | uVar14 << 0x18;
        uVar12 = uVar15;
      }
      else {
        uVar12 = uVar15;
      }
    }
    break;
  case 6:
    uVar12 = 0;
    while (uVar12 + 0x10 <= uVar6) {
      uVar15 = 5;
      uVar14 = 0;
      bVar3 = (&DAT_ffffff80086c59e8)[(int)(pbVar1[uVar12] & 0x1f)];
      do {
        if ((bVar3 >> (ulong)(uVar14 & 0x1f) & 1) != 0) {
          uVar7 = (uint)uVar15 & 7;
          lVar2 = (uVar15 >> 3) + uVar12;
          uVar13 = 0;
          lVar9 = 0;
          do {
            lVar5 = lVar9 + lVar2;
            iVar8 = (int)lVar9;
            lVar9 = lVar9 + 1;
            uVar13 = uVar13 | (ulong)pbVar1[lVar5] << ((ulong)(uint)(iVar8 << 3) & 0x3f);
          } while (lVar9 != 6);
          uVar10 = uVar13 >> uVar7;
          if (((uVar10 >> 0x25 & 0xf) == 5) && ((uVar10 & 0xe00) == 0)) {
            uVar4 = ((uint)(uVar10 >> 0xd) & 0xfffff | ((uint)(uVar10 >> 0x24) & 1) << 0x14) * 0x10
                    - (param_1[3] + (int)uVar12) >> 4;
            lVar9 = 0;
            do {
              pbVar1[lVar9 + lVar2] =
                   (byte)(((((ulong)uVar4 & 0xfffff) << 0xd | (ulong)(uVar4 & 0x100000) << 0x10 |
                           uVar10 & 0xffffffee00001fff) << uVar7 |
                          (long)((1 << uVar7) + -1) & uVar13) >>
                         ((ulong)(uint)((int)lVar9 << 3) & 0x3f));
              lVar9 = lVar9 + 1;
            } while (lVar9 != 6);
          }
        }
        uVar7 = (uint)uVar15 + 0x29;
        uVar15 = (ulong)uVar7;
        uVar14 = uVar14 + 1;
      } while (uVar7 != 0x80);
      uVar12 = uVar12 + 0x10;
    }
    break;
  case 7:
    pbVar11 = pbVar1;
    uVar12 = 0;
    while (uVar12 + 4 <= uVar6) {
      if (pbVar11[3] == 0xeb) {
        uVar14 = (-8 - param_1[3]) +
                 (((uint)pbVar11[2] << 0x10 | (uint)pbVar11[1] << 8 | (uint)*pbVar11) * 4 -
                 ((int)pbVar11 - (int)pbVar1));
        *pbVar11 = (byte)(uVar14 >> 2);
        pbVar11[1] = (byte)(uVar14 >> 10);
        pbVar11[2] = (byte)(uVar14 >> 0x12);
      }
      pbVar11 = pbVar11 + 4;
      uVar12 = uVar12 + 4;
    }
    break;
  case 8:
    uVar12 = 0;
    if (uVar6 < 4) {
      iVar8 = 0;
      goto LAB_ffffff80082957bc;
    }
    do {
      while( true ) {
        if ((pbVar1[uVar12 + 1] & 0xf8) == 0xf0) break;
LAB_ffffff8008295808:
        uVar15 = uVar12 + 6;
        uVar12 = uVar12 + 2;
        if (uVar6 < uVar15) goto LAB_ffffff80082958b0;
      }
      if ((pbVar1[uVar12 + 3] & 0xf8) != 0xf8) goto LAB_ffffff8008295808;
      uVar14 = (-4 - param_1[3]) +
               (((pbVar1[uVar12 + 1] & 7) << 0x13 | (pbVar1[uVar12 + 3] & 7) << 8 |
                (uint)pbVar1[uVar12 + 2] | (uint)pbVar1[uVar12] << 0xb) * 2 - (int)uVar12);
      pbVar1[uVar12 + 1] = (byte)(uVar14 >> 0x14) & 7 | 0xf0;
      pbVar1[uVar12] = (byte)(uVar14 >> 0xc);
      pbVar1[uVar12 + 3] = (byte)(uVar14 >> 9) | 0xf8;
      pbVar1[uVar12 + 2] = (byte)(uVar14 >> 1);
      uVar15 = uVar12 + 8;
      uVar12 = uVar12 + 4;
    } while (uVar15 <= uVar6);
    break;
  case 9:
    uVar12 = 0;
    while (uVar12 + 4 <= uVar6) {
      uVar7 = (*(uint *)(pbVar1 + uVar12) & 0xff00ff00) >> 8 |
              (*(uint *)(pbVar1 + uVar12) & 0xff00ff) << 8;
      uVar14 = (uVar7 & 0xffff) >> 6;
      if (uVar14 == 0x100 || uVar14 == 0x1ff) {
        uVar14 = (uVar7 >> 0x10 | uVar7 << 0x10) * 4 - (param_1[3] + (int)uVar12) >> 2;
        uVar7 = 0x40000000 - (uVar14 & 0x400000) | uVar14 & 0x3fffff;
        *(uint *)(pbVar1 + uVar12) =
             uVar14 << 0x18 | (uVar14 & 0xff00) << 8 |
             (uVar7 | 0x40000000) >> 0x18 | (uVar7 & 0xff0000) >> 8;
      }
      uVar12 = uVar12 + 4;
    }
  }
LAB_ffffff80082958b0:
  *param_3 = uVar12 + *param_3;
  param_1[3] = param_1[3] + (int)uVar12;
  return;
}

