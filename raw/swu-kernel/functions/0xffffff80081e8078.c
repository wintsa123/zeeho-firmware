// 功能：功能未能确认；检查 uVar4 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081e8078
// address: 0xffffff80081e8078
// body: available
// range: 0xffffff80081e8078-0xffffff80081e81db inclusive
// range: 0xffffff80081e81e0-0xffffff80081e82d3 inclusive
// range: 0xffffff80081e82d8-0xffffff80081e8377 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80081e8078
          (long param_1,long *param_2,long *param_3,long *param_4,long *param_5,undefined1 *param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (*param_5 == 0) {
    lVar6 = FUN_ffffff8008150870(DAT_ffffff80089be968,0x24000c0);
    *param_5 = lVar6;
    if (lVar6 == 0) {
      if (*param_3 != 0) {
        FUN_ffffff8008196a50();
      }
      return 0xfffffff4;
    }
  }
  pbVar5 = (byte *)*param_4;
  uVar3 = (uint)*pbVar5;
LAB_ffffff80081e80cc:
  do {
    if ((uVar3 >> 6 & 1) == 0) {
      return 1;
    }
    uVar4 = (uVar3 & 0xffffffbf) - 1;
    if (0x13 < (uVar4 & 0xff)) {
      return 1;
    }
    *param_6 = (char)(uVar3 & 0xffffffbf);
    bVar1 = pbVar5[0xd];
    while( true ) {
      lVar8 = *param_5;
      lVar6 = (long)(int)((uVar4 & 0xff) * 0xd);
      lVar7 = lVar6 * 2;
      lVar6 = (lVar6 + 5) * 2;
      *(undefined8 *)(lVar8 + lVar7) = *(undefined8 *)(pbVar5 + 1);
      *(undefined2 *)(lVar8 + lVar7 + 8) = *(undefined2 *)(pbVar5 + 9);
      lVar8 = *param_5;
      *(undefined8 *)(lVar8 + lVar6) = *(undefined8 *)(pbVar5 + 0xe);
      *(undefined4 *)(lVar8 + lVar6 + 8) = *(undefined4 *)(pbVar5 + 0x16);
      *(undefined4 *)(*param_5 + lVar6 + 0xc) = *(undefined4 *)(pbVar5 + 0x1c);
      if ((*pbVar5 >> 6 & 1) != 0) {
        *(undefined2 *)(*param_5 + lVar7 + 0x1a) = 0;
      }
      if (((*param_3 == 0) || (*param_4 == 0)) ||
         ((long)(*(int *)(*(long *)(*(long *)(param_1 + 0x28) + 0x458) + 0x118) + -1) <=
          *param_4 - *(long *)(*param_3 + 0x28) >> 5)) {
        iVar2 = FUN_ffffff80081e6f68(param_1,param_2,param_3,param_4);
        if (iVar2 < 0) {
          return 3;
        }
        pbVar5 = (byte *)*param_4;
      }
      else {
        *param_2 = *param_2 + 0x20;
        pbVar5 = (byte *)(*param_4 + 0x20);
        *param_4 = (long)pbVar5;
      }
      if ((uVar4 & 0xff) == 0) break;
      if (pbVar5[0xb] != 0xf) {
        return 2;
      }
      uVar3 = (uint)*pbVar5;
      if (((uVar4 & 0xff) != (uVar3 & 0xffffffbf)) || (pbVar5[0xd] != bVar1))
      goto LAB_ffffff80081e80cc;
      uVar4 = (uVar4 & 0xff) - 1;
    }
    uVar3 = (uint)*pbVar5;
    if (uVar3 == 0xe5) {
      return 1;
    }
    if (pbVar5[0xb] != 0xf) {
      if (uVar3 == 0) {
        return 1;
      }
      if ((pbVar5[0xb] >> 3 & 1) != 0) {
        return 1;
      }
      uVar3 = ((uVar3 & 1) << 7 | (uint)(*pbVar5 >> 1)) + (uint)pbVar5[1];
      uVar3 = (uint)pbVar5[2] + (uVar3 >> 1 & 0x7f | uVar3 * 0x80 & 0xff);
      uVar3 = (uint)pbVar5[3] + (uVar3 >> 1 & 0x7f | uVar3 * 0x80 & 0xff);
      uVar3 = (uint)pbVar5[4] + (uVar3 >> 1 & 0x7f | uVar3 * 0x80 & 0xff);
      uVar3 = (uint)pbVar5[5] + (uVar3 >> 1 & 0x7f | uVar3 * 0x80 & 0xff);
      uVar3 = (uint)pbVar5[6] + (uVar3 >> 1 & 0x7f | uVar3 * 0x80 & 0xff);
      uVar3 = (uint)pbVar5[7] + (uVar3 >> 1 & 0x7f | uVar3 * 0x80 & 0xff);
      uVar3 = (uint)pbVar5[8] + (uVar3 >> 1 & 0x7f | uVar3 * 0x80 & 0xff);
      uVar3 = (uint)pbVar5[9] + (uVar3 >> 1 & 0x7f | uVar3 * 0x80 & 0xff);
      if (bVar1 == (byte)(pbVar5[10] + ((byte)(uVar3 >> 1) & 0x7f | (char)uVar3 * -0x80))) {
        return 0;
      }
      *param_6 = 0;
      return 0;
    }
  } while( true );
}

