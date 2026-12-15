// 功能：功能未能确认；根据 param_1[1] 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008600528
// address: 0xffffff8008600528
// body: available
// range: 0xffffff8008600528-0xffffff8008600613 inclusive
// range: 0xffffff8008600618-0xffffff80086006db inclusive
// range: 0xffffff80086006e0-0xffffff8008600703 inclusive
// range: 0xffffff8008600708-0xffffff800860077b inclusive
// range: 0xffffff8008600780-0xffffff8008600793 inclusive
// range: 0xffffff8008600798-0xffffff80086007ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008600528(byte *param_1,ushort param_2,ushort param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  uint local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar7 = (uint)param_2;
  FUN_ffffff8008014090();
  if (uVar7 != 0) {
    bVar4 = *param_1;
    uVar8 = (uint)bVar4;
    if ((bVar4 != 0) && (local_18 = bVar4 + 1, local_18 <= uVar7)) {
      lVar1 = param_4 + ((ulong)(param_3 - 1) + 1) * 0x10;
      uVar10 = 0;
      do {
        uVar2 = DAT_ffffff800870ce90;
        uStack_8._0_4_ = (undefined4)DAT_ffffff800870ce90;
        uVar5 = (undefined4)uStack_8;
        switch(param_1[1]) {
        case 2:
        case 3:
          if (2 < uVar8) {
            uVar3 = DAT_ffffff800870ce88;
            iVar11 = 0;
            do {
              uStack_8._6_2_ = (undefined2)((ulong)uVar2 >> 0x30);
              uStack_8._0_5_ = CONCAT14(param_1[(long)iVar11 + 2],uVar5);
              uStack_8 = CONCAT35(CONCAT21(uStack_8._6_2_,param_1[(long)iVar11 + 3]),
                                  (undefined5)uStack_8);
              if (param_3 != 0) {
                lVar9 = param_4;
                local_10 = uVar3;
                do {
                  iVar6 = FUN_ffffff8008270110(&local_10,lVar9,0x10);
                  if (iVar6 == 0) {
                    return 1;
                  }
                  lVar9 = lVar9 + 0x10;
                } while (lVar1 != lVar9);
              }
              iVar6 = iVar11 + 5;
              iVar11 = iVar11 + 2;
            } while (iVar6 <= (int)uVar8);
          }
          break;
        case 4:
        case 5:
          if (4 < uVar8) {
            uVar2 = DAT_ffffff800870ce88;
            iVar11 = 0;
            do {
              uStack_8._0_5_ = CONCAT14(param_1[(long)iVar11 + 2],uVar5);
              uStack_8 = CONCAT35(*(undefined3 *)(param_1 + (long)iVar11 + 3),(undefined5)uStack_8);
              if (param_3 != 0) {
                lVar9 = param_4;
                local_10 = uVar2;
                do {
                  iVar6 = FUN_ffffff8008270110(&local_10,lVar9,0x10);
                  if (iVar6 == 0) {
                    return 1;
                  }
                  lVar9 = lVar9 + 0x10;
                } while (lVar1 != lVar9);
              }
              iVar6 = iVar11 + 9;
              iVar11 = iVar11 + 4;
            } while (iVar6 <= (int)uVar8);
          }
          break;
        case 6:
        case 7:
          iVar11 = 0;
          if (0x10 < uVar8) {
            do {
              local_10 = *(undefined8 *)(param_1 + (long)iVar11 + 2);
              uStack_8 = *(undefined8 *)(param_1 + (long)iVar11 + 10);
              if (param_3 != 0) {
                lVar9 = param_4;
                do {
                  iVar6 = FUN_ffffff8008270110(&local_10,lVar9,0x10);
                  if (iVar6 == 0) {
                    return 1;
                  }
                  lVar9 = lVar9 + 0x10;
                } while (lVar1 != lVar9);
              }
              iVar6 = iVar11 + 0x21;
              iVar11 = iVar11 + 0x10;
            } while (iVar6 <= (int)uVar8);
          }
        }
        param_1 = param_1 + (ulong)(byte)uVar8 + 1;
        uVar10 = uVar10 + local_18 & 0xffff;
      } while (((uVar10 < uVar7) && (uVar8 = (uint)*param_1, uVar8 != 0)) &&
              (local_18 = uVar8 + 1, (int)local_18 <= (int)(uVar7 - uVar10)));
    }
  }
  return 0;
}

