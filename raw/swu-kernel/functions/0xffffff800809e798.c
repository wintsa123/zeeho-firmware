// 功能：功能未能确认；检查 uVar7 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800809e798
// address: 0xffffff800809e798
// body: available
// range: 0xffffff800809e798-0xffffff800809eaab inclusive
// range: 0xffffff800809eab0-0xffffff800809eacb inclusive
// range: 0xffffff800809ead0-0xffffff800809eb03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800809e798(long param_1,int param_2,int *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  lVar11 = param_1 / 0x15180;
  lVar10 = param_1 % 0x15180 + (long)param_2;
  if (lVar10 < 0) {
    do {
      lVar10 = lVar10 + 0x15180;
      lVar11 = lVar11 + -1;
    } while (lVar10 < 0);
  }
  else {
    for (; 0x1517f < lVar10; lVar10 = lVar10 + -0x15180) {
      lVar11 = lVar11 + 1;
    }
  }
  uVar7 = (lVar11 + 4) % 7;
  iVar9 = (int)((lVar10 % 0xe10) / 0x3c);
  param_3[1] = iVar9;
  param_3[2] = (int)(lVar10 / 0xe10);
  *param_3 = (int)(lVar10 % 0xe10) + iVar9 * -0x3c;
  if ((long)uVar7 < 0) {
    uVar7 = (ulong)((int)uVar7 + 7);
  }
  param_3[8] = (int)uVar7;
  uVar7 = 0x7b2;
  do {
    if (-1 < lVar11) {
      lVar10 = 0x16d;
      if ((uVar7 & 3) == 0) {
        lVar10 = 0x16e;
        if (uVar7 == ((long)uVar7 / 100) * 100) {
          lVar10 = (ulong)(uVar7 == ((long)uVar7 / 400) * 400) + 0x16d;
        }
      }
      if (lVar11 < lVar10) {
        param_3[9] = (int)lVar11;
        *(ulong *)(param_3 + 6) = uVar7 - 0x76c;
        uVar8 = 0;
        if (((uVar7 & 3) == 0) && (uVar8 = 1, uVar7 == ((long)uVar7 / 100) * 100)) {
          uVar8 = (uint)(uVar7 == ((long)uVar7 / 400) * 400);
        }
        lVar10 = 0xb;
        uVar7 = (ulong)(ushort)(&DAT_ffffff800869abe6)[(long)(int)uVar8 * 0xd];
        if (lVar11 < (long)uVar7) {
          lVar10 = 0xb;
          do {
            lVar10 = lVar10 + -1;
            uVar7 = (ulong)*(ushort *)((long)(int)uVar8 * 0x1a + -0x7ff7965430 + lVar10 * 2);
          } while (lVar11 < (long)uVar7);
        }
        param_3[3] = ((int)lVar11 - (int)uVar7) + 1;
        param_3[4] = (int)lVar10;
        return;
      }
    }
    lVar12 = lVar11 / 0x16d + (lVar11 % 0x16d >> 0x3f);
    uVar1 = uVar7 + lVar12;
    lVar5 = uVar1 - 1;
    lVar10 = uVar1 + 2;
    if (-1 < lVar5) {
      lVar10 = lVar5;
    }
    lVar3 = 0;
    if (-1 < -lVar5) {
      lVar3 = -(-lVar5 & 3U);
    }
    lVar6 = uVar7 - 1;
    lVar2 = uVar7 + 2;
    if (-1 < lVar6) {
      lVar2 = lVar6;
    }
    lVar4 = 0;
    if (-1 < -lVar6) {
      lVar4 = -(-lVar6 & 3U);
    }
    lVar11 = lVar11 - ((((((lVar10 >> 2) + (lVar3 >> 0x3f)) - (lVar5 / 100 + (lVar5 % 100 >> 0x3f)))
                        + lVar5 / 400 + (lVar5 % 400 >> 0x3f)) -
                       ((((lVar2 >> 2) + (lVar4 >> 0x3f)) - (lVar6 / 100 + (lVar6 % 100 >> 0x3f))) +
                       lVar6 / 400 + (lVar6 % 400 >> 0x3f))) + lVar12 * 0x16d);
    uVar7 = uVar1;
  } while( true );
}

