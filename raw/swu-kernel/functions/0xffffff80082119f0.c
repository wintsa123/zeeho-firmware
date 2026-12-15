// 功能：功能未能确认；检查 param_4 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80082119f0
// address: 0xffffff80082119f0
// body: available
// range: 0xffffff80082119f0-0xffffff8008211ae3 inclusive
// range: 0xffffff8008211ae8-0xffffff8008211b23 inclusive
// range: 0xffffff8008211b28-0xffffff8008211beb inclusive
// range: 0xffffff8008211bf0-0xffffff8008211c23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082119f0(long *param_1,uint *param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  FUN_ffffff8008014090();
  pbVar4 = (byte *)*param_1;
  uVar1 = *param_2;
  uVar5 = (uint)param_3;
  if ((int)param_4 < 1) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_pack_bits_ffffff80086b9d30,0xee,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
    uVar3 = *param_2;
LAB_ffffff8008211a38:
    if (-1 < (int)uVar3) goto LAB_ffffff8008211a3c;
LAB_ffffff8008211b5c:
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_pack_bits_ffffff80086b9d30,0xf0,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
    if (7 < (int)*param_2) goto LAB_ffffff8008211b8c;
LAB_ffffff8008211a44:
    if (uVar5 >> (ulong)(param_4 & 0x1f) != 0 && param_4 != 0x20) {
LAB_ffffff8008211bc4:
      lVar2 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_pack_bits_ffffff80086b9d30,0xf2,
                 *(undefined4 *)(lVar2 + 0x408));
      FUN_ffffff8008271810();
    }
  }
  else {
    uVar3 = uVar1;
    if ((int)param_4 < 0x21) goto LAB_ffffff8008211a38;
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_pack_bits_ffffff80086b9d30,0xef,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
    uVar3 = *param_2;
    if ((int)uVar3 < 0) goto LAB_ffffff8008211b5c;
LAB_ffffff8008211a3c:
    if ((int)uVar3 < 8) goto LAB_ffffff8008211a44;
LAB_ffffff8008211b8c:
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_pack_bits_ffffff80086b9d30,0xf1,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
    if (uVar5 >> (ulong)(param_4 & 0x1f) != 0 && param_4 != 0x20) goto LAB_ffffff8008211bc4;
  }
  if (uVar1 == 0) {
    *pbVar4 = (byte)param_3;
    if ((int)param_4 < 9) goto LAB_ffffff8008211ac0;
    pbVar4[1] = (byte)((ulong)param_3 >> 8);
    if ((int)param_4 < 0x11) goto LAB_ffffff8008211b28;
    pbVar4[2] = (byte)((ulong)param_3 >> 0x10);
    if ((int)param_4 < 0x19) goto LAB_ffffff8008211bf0;
    pbVar4[3] = (byte)((ulong)param_3 >> 0x18);
  }
  else {
    param_4 = param_4 + uVar1;
    *pbVar4 = (byte)((uVar5 & 0xff) << (ulong)(uVar1 & 0x1f)) | *pbVar4;
    if ((int)param_4 < 9) goto LAB_ffffff8008211ac0;
    uVar5 = uVar5 >> (ulong)(8 - uVar1 & 0x1f);
    pbVar4[1] = (byte)uVar5;
    if ((int)param_4 < 0x11) {
LAB_ffffff8008211b28:
      pbVar4 = pbVar4 + 1;
      goto LAB_ffffff8008211ac0;
    }
    pbVar4[2] = (byte)(uVar5 >> 8);
    if ((int)param_4 < 0x19) {
LAB_ffffff8008211bf0:
      pbVar4 = pbVar4 + 2;
      goto LAB_ffffff8008211ac0;
    }
    pbVar4[3] = (byte)(uVar5 >> 0x10);
    if (0x20 < (int)param_4) {
      pbVar4 = pbVar4 + 4;
      *pbVar4 = (byte)(uVar5 >> 0x18);
      goto LAB_ffffff8008211ac0;
    }
  }
  pbVar4 = pbVar4 + 3;
LAB_ffffff8008211ac0:
  if ((param_4 & 7) == 0) {
    pbVar4 = pbVar4 + 1;
  }
  *param_1 = (long)pbVar4;
  *param_2 = param_4 & 7;
  return;
}

