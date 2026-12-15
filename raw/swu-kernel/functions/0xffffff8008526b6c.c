// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x35 处的操作。
// rea decompile_all
// name: FUN_ffffff8008526b6c
// address: 0xffffff8008526b6c
// body: available
// range: 0xffffff8008526b6c-0xffffff8008526b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008526b6c(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  undefined1 *puVar9;
  bool bVar10;
  ushort *puVar11;
  ushort auStack_40 [12];
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  if (*(int *)(param_2 + 0x28) == 0) {
    iVar7 = *(int *)(param_2 + 0x2c);
    puVar11 = *(ushort **)(param_2 + 8);
    if ((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar7 < 0x14) {
      if ((param_1 == 0) || (iVar7 = FUN_ffffff80084ca788(param_1,iVar7,auStack_40,0x14), iVar7 < 0)
         ) goto LAB_ffffff8008526d28;
      puVar8 = auStack_40;
    }
    else {
      puVar8 = (ushort *)(*(long *)(param_1 + 200) + (long)iVar7);
      if (puVar8 == (ushort *)0x0) goto LAB_ffffff8008526d28;
    }
    bVar2 = *(byte *)((long)puVar11 + 0xb);
    uVar4 = *puVar8 >> 8;
    uVar5 = *puVar8 << 8;
    if ((((*puVar11 <= (uVar4 | uVar5) && (uVar4 | uVar5) <= puVar11[1]) != (bool)(bVar2 & 1)) &&
        (uVar4 = puVar8[1] >> 8, uVar5 = puVar8[1] << 8,
        (puVar11[2] <= (uVar4 | uVar5) && (uVar4 | uVar5) <= puVar11[3]) != (bool)(bVar2 >> 1 & 1)))
       && (((byte)puVar11[5] != (*(byte *)((long)puVar8 + 0xd) & *(byte *)((long)puVar11 + 9))) ==
           (bool)(bVar2 >> 2 & 1))) {
      uVar5 = puVar11[4];
      if ((byte)uVar5 == 0) {
        return true;
      }
      uVar3 = (uint)(byte)((byte)puVar8[6] >> 4) * 4;
      if (0x13 < uVar3) {
        uVar3 = uVar3 - 0x14;
        bVar10 = (bool)(bVar2 >> 3 & 1);
        if (uVar3 == 0) {
          return bVar10;
        }
        iVar7 = *(int *)(param_2 + 0x2c) + 0x14;
        if ((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar7 < (int)uVar3) {
          if ((param_1 != 0) &&
             (iVar7 = FUN_ffffff80084ca788(param_1,iVar7,auStack_28,uVar3), -1 < iVar7)) {
            puVar9 = auStack_28;
            goto LAB_ffffff8008526cc8;
          }
        }
        else {
          puVar9 = (undefined1 *)(*(long *)(param_1 + 200) + (long)iVar7);
          if (puVar9 != (undefined1 *)0x0) {
LAB_ffffff8008526cc8:
            uVar6 = 0;
            do {
              uVar1 = uVar6 + 1;
              if ((byte)uVar5 == puVar9[uVar6]) {
                return (bVar2 & 8) == 0;
              }
              if ((byte)puVar9[uVar6] < 2) {
                uVar6 = uVar6 + 1;
              }
              else {
                uVar6 = (byte)puVar9[uVar1] + uVar6;
                if ((byte)puVar9[uVar1] == 0) {
                  uVar6 = uVar1;
                }
              }
            } while (uVar6 < uVar3);
            return bVar10;
          }
        }
      }
LAB_ffffff8008526d28:
      *(undefined1 *)(param_2 + 0x35) = 1;
      return false;
    }
  }
  else if (*(int *)(param_2 + 0x28) == 1) goto LAB_ffffff8008526d28;
  return false;
}

