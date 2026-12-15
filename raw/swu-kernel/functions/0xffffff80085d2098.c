// 功能：功能未能确认；通过 puVar9 + 2 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80085d2098
// address: 0xffffff80085d2098
// body: available
// range: 0xffffff80085d2098-0xffffff80085d2153 inclusive
// range: 0xffffff80085d2158-0xffffff80085d2223 inclusive
// range: 0xffffff80085d2228-0xffffff80085d224b inclusive
// range: 0xffffff80085d2250-0xffffff80085d22ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085d2098(uint *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  
  FUN_ffffff8008014090();
  lVar2 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb2);
  iVar11 = (*(byte *)(lVar2 + 1) + 1) * 8;
  if ((uint)(iVar11 + ((int)lVar2 - (int)*(undefined8 *)(param_2 + 200))) <=
      (uint)(*(int *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c))) {
    iVar11 = iVar11 + -2;
    iVar7 = 0;
    iVar10 = ((uint)*(ushort *)(param_2 + 0xb2) - (uint)*(ushort *)(param_2 + 0xb4)) + 2;
    lVar2 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
    do {
      while( true ) {
        bVar4 = *(byte *)(lVar2 + iVar10);
        uVar8 = (uint)*(byte *)(lVar2 + iVar10 + 1);
        iVar3 = uVar8 + 2;
        if (bVar4 != 0) break;
        iVar7 = iVar7 + 1;
        if (iVar7 == 8) goto LAB_ffffff80085d2184;
        iVar11 = iVar11 + -1;
        iVar10 = iVar10 + 1;
joined_r0xffffff80085d2280:
        if (iVar11 < 1) goto LAB_ffffff80085d217c;
      }
      if (bVar4 != 1) {
        if (iVar3 <= iVar11) {
          uVar8 = *param_1;
          if (-1 < (int)uVar8) {
            puVar9 = param_1;
            do {
              if (bVar4 == uVar8) {
                cVar5 = (**(code **)(puVar9 + 2))(param_2,iVar10);
                if (cVar5 == '\0') {
                  return 0;
                }
                if (-1 < (int)*puVar9) goto LAB_ffffff80085d2270;
                break;
              }
              puVar9 = puVar9 + 4;
              uVar8 = *puVar9;
            } while (-1 < (int)uVar8);
          }
          lVar1 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
          bVar4 = *(byte *)(lVar1 + iVar10) >> 6;
          if (bVar4 == 2) {
LAB_ffffff80085d2294:
            FUN_ffffff80085c7120(param_2,2,iVar10);
          }
          else {
            if (bVar4 == 3) {
              if (*(char *)(lVar1 + 0x18) != -1) goto LAB_ffffff80085d2294;
            }
            else if (bVar4 == 0) {
LAB_ffffff80085d2270:
              iVar11 = iVar11 - iVar3;
              iVar7 = 0;
              iVar10 = iVar10 + iVar3;
              goto joined_r0xffffff80085d2280;
            }
            FUN_ffffff80084c9b70(param_2);
          }
          return 0;
        }
        goto LAB_ffffff80085d2184;
      }
      iVar7 = iVar7 + iVar3;
      if (7 < iVar7) goto LAB_ffffff80085d2184;
      if (iVar3 != 2) {
        if (*(char *)(lVar2 + (iVar10 + 2)) != '\0') goto LAB_ffffff80085d2184;
        iVar6 = iVar10 + 3;
        while (iVar6 != iVar10 + 2 + uVar8) {
          lVar1 = (long)iVar6;
          iVar6 = iVar6 + 1;
          if (*(char *)(lVar2 + lVar1) != '\0') goto LAB_ffffff80085d2184;
        }
      }
      iVar11 = iVar11 - iVar3;
      iVar10 = iVar10 + iVar3;
    } while (0 < iVar11);
LAB_ffffff80085d217c:
    if (iVar11 == 0) {
      return 1;
    }
  }
LAB_ffffff80085d2184:
  FUN_ffffff80084c9b70(param_2);
  return 0;
}

