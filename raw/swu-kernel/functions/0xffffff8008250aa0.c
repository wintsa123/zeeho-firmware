// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008250aa0
// address: 0xffffff8008250aa0
// body: available
// range: 0xffffff8008250aa0-0xffffff8008250bdb inclusive
// range: 0xffffff8008250be0-0xffffff8008250c2b inclusive
// range: 0xffffff8008250c30-0xffffff8008250c3b inclusive
// range: 0xffffff8008250c40-0xffffff8008250c7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008250aa0(long param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  code *pcVar6;
  byte bVar7;
  byte bVar8;
  undefined8 uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  
  FUN_ffffff8008014090();
  lVar1 = *(long *)(param_1 + 0x30);
  if (*(long *)(lVar1 + 200) == 0) {
    pbVar14 = *(byte **)(lVar1 + 0x628);
    uVar9 = 0;
    bVar7 = *pbVar14;
    uVar11 = bVar7 >> 2 & 1;
    lVar13 = (long)(int)uVar11;
    pbVar12 = pbVar14 + (lVar13 + 1) * 0x10;
    if ((bVar7 >> 1 & 1) == uVar11) goto LAB_ffffff8008250c68;
  }
  else {
    pbVar14 = *(byte **)(*(long *)(*(long *)(lVar1 + 0xe8) +
                                  (ulong)*(uint *)(*(long *)(lVar1 + 0xd0) +
                                                  (long)*(int *)(*(long *)(param_1 + 0x38) + 0x80) *
                                                  4) * 8) + 0xc0);
    uVar9 = FUN_ffffff8008683c10(pbVar14 + 0x50);
    *(undefined8 *)
     (*(long *)(*(long *)(*(long *)(*(long *)(lVar1 + 0xe8) +
                                   (ulong)*(uint *)(*(long *)(lVar1 + 0xd0) +
                                                   (long)*(int *)(*(long *)(param_1 + 0x38) + 0x80)
                                                   * 4) * 8) + 0xf8) + 0x80) +
     (ulong)*(uint *)(param_1 + 0xe8) * 8) = *(undefined8 *)(pbVar14 + 0x48);
    *(undefined4 *)(param_1 + 0xe8) = 0xffffffff;
    bVar7 = *pbVar14;
    uVar11 = bVar7 >> 2 & 1;
    lVar13 = (long)(int)uVar11;
    pbVar12 = pbVar14 + (lVar13 + 1) * 0x10;
    if ((bVar7 >> 1 & 1) == uVar11) {
LAB_ffffff8008250c68:
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008250c6c);
      (*pcVar6)();
    }
  }
  *pbVar14 = bVar7 & 0xf8 | bVar7 & 3 | (byte)((uVar11 ^ 1) << 2);
  if (*(long *)(lVar1 + 200) == 0) {
    FUN_ffffff8008246ae0(lVar1,param_1);
  }
  bVar7 = 0;
  pbVar10 = *(byte **)(pbVar14 + (lVar13 + 1) * 0x10);
  pbVar5 = *(byte **)pbVar10;
  if (pbVar12 == pbVar10) {
LAB_ffffff8008250c30:
    if ((*pbVar14 & 1) == 0) goto LAB_ffffff8008250bf4;
  }
  else {
    do {
      pbVar4 = pbVar5;
      uVar3 = ((ulong)~*(uint *)(pbVar10 + -8) & 0xaaaaaaaaaaaaaaaa) >> 1 |
              ((ulong)~*(uint *)(pbVar10 + -8) & 0x5555555555555555) << 1;
      uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
      uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
      iVar2 = 1 << (ulong)((uint)LZCOUNT((uVar3 >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10) << 0x20)
                          & 0x1f);
      if (iVar2 != 1 && iVar2 != 4) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008250bdc);
        (*pcVar6)();
      }
      bVar8 = FUN_ffffff80082505e8(pbVar10 + -0xa8,pbVar14,iVar2,param_2);
      bVar7 = bVar7 | bVar8;
      pbVar5 = *(byte **)pbVar4;
      pbVar10 = pbVar4;
    } while (pbVar12 != pbVar4);
    if (bVar7 == 0) goto LAB_ffffff8008250c30;
  }
  if (*(long *)(lVar1 + 200) != 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008250c80);
    (*pcVar6)();
  }
  FUN_ffffff8008249a00(lVar1);
LAB_ffffff8008250bf4:
  *pbVar14 = *pbVar14 & 0xfe;
  if (*(long *)(lVar1 + 200) != 0) {
    FUN_ffffff8008684008(pbVar14 + 0x50,uVar9);
  }
  return;
}

