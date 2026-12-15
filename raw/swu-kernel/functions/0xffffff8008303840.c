// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_ffffff8008303840
// address: 0xffffff8008303840
// body: available
// range: 0xffffff8008303840-0xffffff8008303a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008303840(ulong param_1,uint param_2,long param_3,uint param_4)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  ulong uVar10;
  
  param_1 = param_1 & 0xffffffff;
  uVar10 = (ulong)param_2;
  FUN_ffffff8008014090();
  lVar2 = param_1 * 0x210 + uVar10 * 0x58;
  pbVar9 = *(byte **)(lVar2 + -0x7ff7533ac8);
  iVar3 = FUN_ffffff80082f25f0(param_1,uVar10);
  if (iVar3 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    if (param_4 != 0) {
      lVar4 = 0;
      do {
        lVar6 = *(long *)(param_3 + lVar4 * 8);
        lVar4 = lVar4 + 1;
        if ((param_2 == *(uint *)(lVar6 + 0x134)) && (*(byte *)(lVar6 + 0x114) != 0)) {
          if (lVar6 != 0) {
            iVar3 = *(int *)(lVar6 + 0x6c);
            bVar1 = iVar3 - 0x4aU < 4;
            if (((bVar1 || (iVar3 == 0x47 || iVar3 == 0x48)) || iVar3 - 0x5bU < 3) ||
                ((!bVar1 && iVar3 != 0x47) && (bVar1 || iVar3 != 0x48)) && iVar3 - 0x5bU == 3) {
              *pbVar9 = *pbVar9 & 0xfe | *(byte *)(lVar6 + 0x114) & 1;
              pbVar9[3] = pbVar9[3] & 0x7f | *(char *)(lVar6 + 0x115) << 7;
              *(ushort *)(pbVar9 + 0x10) =
                   *(ushort *)(pbVar9 + 0x10) & 0xe000 |
                   (ushort)*(undefined4 *)(lVar6 + 0x118) & 0x1fff;
              *(ushort *)(pbVar9 + 0x12) =
                   *(ushort *)(pbVar9 + 0x12) & 0xe000 |
                   (short)*(undefined4 *)(lVar6 + 0x118) + (short)*(undefined4 *)(lVar6 + 0x120) &
                   0x1fffU;
              *(ushort *)(pbVar9 + 0x14) =
                   *(ushort *)(pbVar9 + 0x14) & 0xe000 |
                   (ushort)*(undefined4 *)(lVar6 + 0x11c) & 0x1fff;
              *(ushort *)(pbVar9 + 0x16) =
                   *(ushort *)(pbVar9 + 0x16) & 0xe000 |
                   (short)*(undefined4 *)(lVar6 + 0x11c) + (short)*(undefined4 *)(lVar6 + 0x124) &
                   0x1fffU;
              pbVar9[10] = pbVar9[10] & 0xe0 | *(byte *)(lVar6 + 0x128) & 0x1f;
              bVar8 = 10;
              pbVar9[9] = pbVar9[9] & 0xe0 | *(byte *)(lVar6 + 0x129) & 0x1f;
              pbVar9[8] = pbVar9[8] & 0xe0 | *(byte *)(lVar6 + 0x12a) & 0x1f;
              bVar7 = *(byte *)(lVar6 + 300);
              if (bVar7 == 0) {
                bVar7 = 10;
              }
              pbVar9[0xc] = bVar7;
              if (*(char *)(lVar6 + 299) != '\0') {
                bVar8 = *(byte *)(lVar6 + 300);
              }
              pbVar9[0xe] = bVar8;
              *(ushort *)(pbVar9 + 4) =
                   *(ushort *)(pbVar9 + 4) & 0xe000 |
                   (short)*(undefined4 *)(lVar6 + 0x9c) - 1U & 0x1fff;
              *(ushort *)(pbVar9 + 6) =
                   *(ushort *)(pbVar9 + 6) & 0xe000 |
                   (short)*(undefined4 *)(lVar6 + 0xa4) - 1U & 0x1fff;
              goto LAB_ffffff8008303918;
            }
          }
          break;
        }
      } while ((uint)lVar4 < param_4);
    }
    *pbVar9 = *pbVar9 & 0xfe;
    pbVar9[3] = pbVar9[3] & 0x7f;
LAB_ffffff8008303918:
    (**(code **)(param_1 * 0x210 + uVar10 * 0x58 + -0x7ff7533aa0))(lVar2 + -0x7ff7533af0,0,1);
    uVar5 = 0;
  }
  return uVar5;
}

