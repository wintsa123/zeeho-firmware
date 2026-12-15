// 功能：功能未能确认；检查 *param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008422790
// address: 0xffffff8008422790
// body: available
// range: 0xffffff8008422790-0xffffff800842292b inclusive
// range: 0xffffff8008422930-0xffffff800842297b inclusive
// range: 0xffffff8008422980-0xffffff800842299b inclusive
// range: 0xffffff80084229a0-0xffffff80084229cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008422790(long param_1,byte *param_2,uint *param_3)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  uVar6 = *(uint *)(param_1 + 0xd8);
  if (uVar6 != 0) {
    if ((*param_2 & 1) == 0) {
      bVar2 = param_2[1];
      if (bVar2 == 2) {
        uVar5 = (uint)*(ushort *)(param_2 + 8);
      }
      else if (bVar2 == 4) {
        uVar5 = *(uint *)(param_2 + 8);
      }
      else {
        if (bVar2 != 1) {
          return 0xffffffea;
        }
        uVar5 = (uint)param_2[8];
      }
    }
    else {
      uVar5 = (uint)*(ushort *)(param_2 + 2);
    }
    if ((uVar5 < *(uint *)(param_1 + 0xd4)) &&
       ((3 < uVar6 || (*(uint *)(param_2 + 4) >> (ulong)((uVar6 & 3) << 3) == 0)))) {
      if (uVar6 == 1) {
        lVar3 = *(long *)(param_1 + 0xe0);
        *param_3 = (uint)*(byte *)(lVar3 + (ulong)uVar5);
        *(char *)(lVar3 + (ulong)uVar5) = (char)*(undefined4 *)(param_2 + 4);
      }
      else if (uVar6 == 2) {
        lVar3 = *(long *)(param_1 + 0xe0);
        *param_3 = (uint)*(ushort *)(lVar3 + (ulong)uVar5 * 2);
        *(short *)(lVar3 + (ulong)uVar5 * 2) = (short)*(undefined4 *)(param_2 + 4);
      }
      else {
        lVar3 = *(long *)(param_1 + 0xe0);
        *param_3 = *(uint *)(lVar3 + (ulong)uVar5 * 4);
        *(undefined4 *)(lVar3 + (ulong)uVar5 * 4) = *(undefined4 *)(param_2 + 4);
      }
      uVar5 = *param_3;
      lVar3 = param_1 + 0x30;
      uVar6 = uVar5 + 0x3f;
      if (-1 < (int)uVar5) {
        uVar6 = uVar5;
      }
      uVar1 = uVar5 & 0x3f;
      if (-1 < (int)-uVar5) {
        uVar1 = -(-uVar5 & 0x3f);
      }
      *(ulong *)(lVar3 + (long)((int)uVar6 >> 6) * 8) =
           *(ulong *)(lVar3 + (long)((int)uVar6 >> 6) * 8) &
           (1L << ((ulong)uVar1 & 0x3f) ^ 0xffffffffffffffffU);
      uVar5 = *(uint *)(param_2 + 4);
      uVar6 = uVar5 + 0x3f;
      if (-1 < (int)uVar5) {
        uVar6 = uVar5;
      }
      uVar1 = uVar5 & 0x3f;
      if (-1 < (int)-uVar5) {
        uVar1 = -(-uVar5 & 0x3f);
      }
      *(ulong *)(lVar3 + (long)((int)uVar6 >> 6) * 8) =
           *(ulong *)(lVar3 + (long)((int)uVar6 >> 6) * 8) | 1L << ((ulong)uVar1 & 0x3f);
      if (*(uint *)(param_1 + 0xd4) != 0) {
        lVar4 = 0;
        lVar7 = *(long *)(param_1 + 0xe0);
        do {
          if (*(int *)(param_1 + 0xd8) == 1) {
            uVar6 = (uint)*(byte *)(lVar7 + lVar4);
          }
          else if (*(int *)(param_1 + 0xd8) == 2) {
            uVar6 = (uint)*(ushort *)(lVar7 + lVar4 * 2);
          }
          else {
            uVar6 = *(uint *)(lVar7 + lVar4 * 4);
          }
          if (uVar6 == *param_3) {
            uVar5 = uVar6 + 0x3f;
            if (-1 < (int)uVar6) {
              uVar5 = uVar6;
            }
            uVar1 = uVar6 & 0x3f;
            if (-1 < (int)-uVar6) {
              uVar1 = -(-uVar6 & 0x3f);
            }
            *(ulong *)(lVar3 + (long)((int)uVar5 >> 6) * 8) =
                 *(ulong *)(lVar3 + (long)((int)uVar5 >> 6) * 8) | 1L << ((ulong)uVar1 & 0x3f);
            return 0;
          }
          lVar4 = lVar4 + 1;
        } while ((uint)lVar4 < *(uint *)(param_1 + 0xd4));
      }
      return 0;
    }
  }
  return 0xffffffea;
}

