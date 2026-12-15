// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008290920
// address: 0xffffff8008290920
// body: available
// range: 0xffffff8008290920-0xffffff8008290973 inclusive
// range: 0xffffff8008290978-0xffffff80082909ab inclusive
// range: 0xffffff80082909b0-0xffffff8008290c6b inclusive
// range: 0xffffff8008290c70-0xffffff8008290cab inclusive
// range: 0xffffff8008290cb0-0xffffff8008290cfb inclusive
// range: 0xffffff8008290d00-0xffffff8008290d1b inclusive
// range: 0xffffff8008290d20-0xffffff8008290d8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008290920(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  long lVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar15 = *(uint *)(param_1 + 0x16f4);
  if (uVar15 == 0) {
    uVar10 = *(ushort *)(param_1 + 0x1720);
    uVar9 = *(uint *)(param_1 + 0x1724);
  }
  else {
    uVar11 = (uint)*(ushort *)(param_1 + 0x1720);
    uVar9 = *(uint *)(param_1 + 0x1724);
    uVar13 = 0;
    do {
      uVar1 = (int)uVar13 + 1;
      bVar4 = *(byte *)(*(long *)(param_1 + 0x16e8) + uVar13);
      uVar14 = (uint)*(ushort *)(*(long *)(param_1 + 0x16f8) + uVar13 * 2);
      uVar10 = (ushort)uVar11;
      if (uVar14 == 0) {
        lVar8 = (ulong)bVar4 * 4;
        uVar6 = *(ushort *)(param_2 + lVar8 + 2);
        if ((int)(0x10 - (uint)uVar6) < (int)uVar9) {
          uVar7 = *(ushort *)(param_2 + lVar8);
          iVar3 = *(int *)(param_1 + 0x28);
          uVar10 = uVar7 << (ulong)(uVar9 & 0x1f) | uVar10;
          *(ushort *)(param_1 + 0x1720) = uVar10;
          *(int *)(param_1 + 0x28) = iVar3 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar3) = (char)uVar10;
          iVar3 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0x28) = iVar3 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar3) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
          iVar3 = *(int *)(param_1 + 0x1724);
          uVar15 = *(uint *)(param_1 + 0x16f4);
          uVar9 = ((uint)uVar6 + iVar3) - 0x10;
          *(uint *)(param_1 + 0x1724) = uVar9;
          uVar14 = (int)(uint)uVar7 >> (0x10U - iVar3 & 0x1f);
          uVar11 = uVar14 & 0xffff;
          *(short *)(param_1 + 0x1720) = (short)uVar14;
        }
        else {
          uVar14 = (uint)*(ushort *)(param_2 + lVar8) << (ulong)(uVar9 & 0x1f);
          uVar9 = uVar9 + uVar6;
          *(uint *)(param_1 + 0x1724) = uVar9;
          uVar11 = uVar14 & 0xffff | uVar11;
          *(ushort *)(param_1 + 0x1720) = (ushort)uVar14 | uVar10;
        }
      }
      else {
        bVar5 = *(byte *)((long)(int)(uint)bVar4 + -0x7ff7542d20);
        lVar8 = (ulong)(bVar5 + 0x101) * 4;
        uVar7 = *(ushort *)(param_2 + lVar8);
        uVar6 = *(ushort *)(param_2 + lVar8 + 2);
        if ((int)(0x10 - (uint)uVar6) < (int)uVar9) {
          uVar10 = uVar7 << (ulong)(uVar9 & 0x1f) | uVar10;
          iVar3 = *(int *)(param_1 + 0x28);
          *(ushort *)(param_1 + 0x1720) = uVar10;
          *(int *)(param_1 + 0x28) = iVar3 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar3) = (char)uVar10;
          iVar3 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0x28) = iVar3 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar3) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
          iVar3 = *(int *)(param_1 + 0x1724);
          uVar15 = ((uint)uVar6 + iVar3) - 0x10;
          *(uint *)(param_1 + 0x1724) = uVar15;
          uVar10 = (ushort)((int)(uint)uVar7 >> (0x10U - iVar3 & 0x1f));
          *(ushort *)(param_1 + 0x1720) = uVar10;
        }
        else {
          uVar15 = uVar6 + uVar9;
          uVar10 = uVar7 << (ulong)(uVar9 & 0x1f) | uVar10;
          *(uint *)(param_1 + 0x1724) = uVar15;
          *(ushort *)(param_1 + 0x1720) = uVar10;
        }
        uVar12 = (uint)uVar10;
        iVar3 = *(int *)(&DAT_ffffff80086c5808 + (ulong)bVar5 * 4);
        if (iVar3 != 0) {
          uVar9 = (uint)bVar4 - *(int *)((ulong)bVar5 * 4 + -0x7ff7542c20);
          if (0x10 - iVar3 < (int)uVar15) {
            uVar10 = (ushort)(uVar9 << (ulong)(uVar15 & 0x1f)) | uVar10;
            iVar2 = *(int *)(param_1 + 0x28);
            *(ushort *)(param_1 + 0x1720) = uVar10;
            *(int *)(param_1 + 0x28) = iVar2 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + (long)iVar2) = (char)uVar10;
            iVar2 = *(int *)(param_1 + 0x28);
            *(int *)(param_1 + 0x28) = iVar2 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + (long)iVar2) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
            iVar2 = *(int *)(param_1 + 0x1724);
            uVar15 = iVar2 + -0x10 + iVar3;
            *(uint *)(param_1 + 0x1724) = uVar15;
            uVar9 = (int)(uVar9 & 0xffff) >> (0x10U - iVar2 & 0x1f);
            uVar12 = uVar9 & 0xffff;
            *(short *)(param_1 + 0x1720) = (short)uVar9;
          }
          else {
            uVar9 = uVar9 << (ulong)(uVar15 & 0x1f);
            uVar15 = uVar15 + iVar3;
            *(uint *)(param_1 + 0x1724) = uVar15;
            uVar12 = uVar9 & 0xffff | (uint)uVar10;
            *(ushort *)(param_1 + 0x1720) = (ushort)uVar9 | uVar10;
          }
        }
        uVar14 = uVar14 - 1;
        if (uVar14 < 0x100) {
          bVar4 = *(byte *)((ulong)uVar14 - 0x7ff7542ba8);
        }
        else {
          bVar4 = *(byte *)((ulong)((uVar14 >> 7) + 0x100) - 0x7ff7542ba8);
        }
        uVar13 = (ulong)bVar4;
        uVar6 = *(ushort *)(param_3 + uVar13 * 4);
        uVar10 = *(ushort *)(param_3 + uVar13 * 4 + 2);
        if ((int)(0x10 - (uint)uVar10) < (int)uVar15) {
          uVar7 = uVar6 << (ulong)(uVar15 & 0x1f) | (ushort)uVar12;
          iVar3 = *(int *)(param_1 + 0x28);
          *(ushort *)(param_1 + 0x1720) = uVar7;
          *(int *)(param_1 + 0x28) = iVar3 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar3) = (char)uVar7;
          iVar3 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0x28) = iVar3 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar3) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
          iVar3 = *(int *)(param_1 + 0x1724);
          uVar9 = ((uint)uVar10 + iVar3) - 0x10;
          *(uint *)(param_1 + 0x1724) = uVar9;
          uVar12 = (int)(uint)uVar6 >> (0x10U - iVar3 & 0x1f);
          *(short *)(param_1 + 0x1720) = (short)uVar12;
        }
        else {
          uVar9 = uVar10 + uVar15;
          uVar12 = (uint)uVar6 << (ulong)(uVar15 & 0x1f) | uVar12;
          *(uint *)(param_1 + 0x1724) = uVar9;
          *(short *)(param_1 + 0x1720) = (short)uVar12;
        }
        uVar11 = uVar12 & 0xffff;
        iVar3 = *(int *)(&DAT_ffffff80086c5880 + uVar13 * 4);
        if (iVar3 != 0) {
          uVar14 = uVar14 - *(int *)(uVar13 * 4 + -0x7ff75429a8);
          if (0x10 - iVar3 < (int)uVar9) {
            uVar10 = (ushort)(uVar14 << (ulong)(uVar9 & 0x1f)) | (ushort)uVar12;
            iVar2 = *(int *)(param_1 + 0x28);
            *(ushort *)(param_1 + 0x1720) = uVar10;
            *(int *)(param_1 + 0x28) = iVar2 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + (long)iVar2) = (char)uVar10;
            iVar2 = *(int *)(param_1 + 0x28);
            *(int *)(param_1 + 0x28) = iVar2 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + (long)iVar2) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
            iVar2 = *(int *)(param_1 + 0x1724);
            uVar15 = *(uint *)(param_1 + 0x16f4);
            uVar9 = iVar2 + -0x10 + iVar3;
            *(uint *)(param_1 + 0x1724) = uVar9;
            uVar14 = (int)(uVar14 & 0xffff) >> (0x10U - iVar2 & 0x1f);
            uVar11 = uVar14 & 0xffff;
            *(short *)(param_1 + 0x1720) = (short)uVar14;
            goto LAB_ffffff8008290a30;
          }
          uVar14 = uVar14 << (ulong)(uVar9 & 0x1f);
          uVar9 = uVar9 + iVar3;
          *(uint *)(param_1 + 0x1724) = uVar9;
          uVar11 = uVar11 | uVar14 & 0xffff;
          *(ushort *)(param_1 + 0x1720) = (ushort)uVar12 | (ushort)uVar14;
        }
        uVar15 = *(uint *)(param_1 + 0x16f4);
      }
LAB_ffffff8008290a30:
      uVar10 = (ushort)uVar11;
      uVar13 = (ulong)uVar1;
    } while (uVar1 < uVar15);
  }
  uVar6 = *(ushort *)(param_2 + 0x402);
  uVar7 = *(ushort *)(param_2 + 0x400);
  if ((int)(0x10 - (uint)uVar6) < (int)uVar9) {
    iVar3 = *(int *)(param_1 + 0x28);
    uVar10 = uVar7 << (ulong)(uVar9 & 0x1f) | uVar10;
    *(int *)(param_1 + 0x28) = iVar3 + 1;
    *(ushort *)(param_1 + 0x1720) = uVar10;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar3) = (char)uVar10;
    iVar3 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar3 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar3) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
    iVar3 = *(int *)(param_1 + 0x1724);
    *(uint *)(param_1 + 0x1724) = (uint)uVar6 + iVar3 + -0x10;
    *(short *)(param_1 + 0x1720) = (short)((int)(uint)uVar7 >> (0x10U - iVar3 & 0x1f));
    *(uint *)(param_1 + 0x171c) = (uint)*(ushort *)(param_2 + 0x402);
    return;
  }
  *(uint *)(param_1 + 0x1724) = uVar6 + uVar9;
  *(ushort *)(param_1 + 0x1720) = uVar7 << (ulong)(uVar9 & 0x1f) | uVar10;
  *(uint *)(param_1 + 0x171c) = (uint)*(ushort *)(param_2 + 0x402);
  return;
}

