// 功能：功能未能确认；可见将 1 写入 lVar6 偏移 0x62 处的操作。
// rea decompile_all
// name: FUN_ffffff80085584f0
// address: 0xffffff80085584f0
// body: available
// range: 0xffffff80085584f0-0xffffff800855864b inclusive
// range: 0xffffff8008558650-0xffffff80085586fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085584f0(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x118);
  if (DAT_ffffff80089c2cb4 == 0 && lVar6 != 0) {
    lVar7 = *(long *)(param_1 + 0x30);
    if ((*(ushort *)(lVar6 + 0x60) & 1) != 0) {
      *(undefined2 *)(lVar6 + 0x62) = 1;
    }
    FUN_ffffff8008086b80();
    if ((*(char *)(param_1 + 0x43b) == '\0') && (*(int *)(param_1 + 0x594) != 0)) {
      lVar6 = FUN_ffffff8008557a88(param_1,lVar6,1);
      if (lVar6 != 0) {
        uVar2 = *(uint *)(lVar6 + 0x48);
        iVar4 = *(int *)(lVar6 + 0x4c) - *(int *)(param_1 + 0x594);
        if ((uVar2 & 1) == 0) {
          if (iVar4 < 1) {
            *(int *)(lVar6 + 0x4c) = *(int *)(param_1 + 0x594);
          }
          else {
            *(int *)(lVar6 + 0x4c) = *(int *)(lVar6 + 0x4c) - (iVar4 >> 3);
          }
        }
        if ((uVar2 >> 1 & 1) == 0) {
          iVar1 = -iVar4;
          if (-1 < iVar4) {
            iVar1 = iVar4;
          }
          uVar3 = *(uint *)(lVar6 + 0x50);
          uVar5 = iVar1 >> 1;
          if ((uint)(iVar1 >> 1) < *(uint *)(param_1 + 0x598)) {
            uVar5 = *(uint *)(param_1 + 0x598);
          }
          if ((ulong)(long)(int)uVar5 < (ulong)uVar3) {
            uVar5 = uVar3 - (int)((ulong)uVar3 - (long)(int)uVar5 >> 2);
          }
          *(uint *)(lVar6 + 0x50) = uVar5;
        }
        uVar5 = *(uint *)(param_1 + 0x600);
        if (uVar5 < 0x7fffffff) {
          if ((*(uint *)(param_1 + 0x604) < uVar5) || ((*(byte *)(param_1 + 0x438) & 0x3f) != 0)) {
            if ((uVar2 >> 3 & 1) == 0) {
              *(uint *)(lVar6 + 0x58) = uVar5 + *(int *)(lVar6 + 0x58) >> 1;
            }
            if ((((uVar2 >> 2 & 1) == 0) && (*(uint *)(lVar6 + 0x54) != 0)) &&
               (*(uint *)(lVar6 + 0x54) < *(uint *)(param_1 + 0x600))) {
              *(uint *)(lVar6 + 0x54) = *(uint *)(param_1 + 0x600);
            }
            if ((((uVar2 >> 4 & 1) == 0) &&
                (uVar2 = *(uint *)(param_1 + 0x5d4), *(uint *)(lVar6 + 0x5c) < uVar2)) &&
               (uVar2 != *(uint *)(lVar7 + 0x624))) {
              *(uint *)(lVar6 + 0x5c) = uVar2;
            }
          }
          else {
            if ((uVar2 >> 2 & 1) == 0) {
              uVar3 = *(uint *)(param_1 + 0x604) >> 1;
              if (uVar3 < uVar5) {
                uVar3 = uVar5;
              }
              *(uint *)(lVar6 + 0x54) = uVar3;
            }
            if ((uVar2 >> 3 & 1) == 0) {
              *(uint *)(lVar6 + 0x58) =
                   (uint)(*(int *)(param_1 + 0x604) + *(int *)(lVar6 + 0x58)) >> 1;
            }
          }
        }
        else {
          if ((((uVar2 >> 2 & 1) == 0) && (*(uint *)(lVar6 + 0x54) != 0)) &&
             (uVar5 = *(uint *)(param_1 + 0x604) >> 1, *(uint *)(lVar6 + 0x54) < uVar5)) {
            *(uint *)(lVar6 + 0x54) = uVar5;
          }
          if (((uVar2 >> 3 & 1) == 0) && (*(uint *)(lVar6 + 0x58) < *(uint *)(param_1 + 0x604))) {
            *(uint *)(lVar6 + 0x58) = *(uint *)(param_1 + 0x604);
          }
        }
        *(undefined8 *)(lVar6 + 0x38) = DAT_ffffff80089b6a80;
        FUN_ffffff8008086d88();
        return;
      }
    }
    else {
      lVar6 = FUN_ffffff8008557a88(param_1,lVar6,0);
      if ((lVar6 != 0) && ((*(uint *)(lVar6 + 0x48) & 1) == 0)) {
        *(undefined4 *)(lVar6 + 0x4c) = 0;
      }
    }
    FUN_ffffff8008086d88();
  }
  return;
}

