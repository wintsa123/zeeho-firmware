// 功能：功能未能确认；检查 uVar3 与掩码 8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80080d8b90
// address: 0xffffff80080d8b90
// body: available
// range: 0xffffff80080d8b90-0xffffff80080d8dbb inclusive
// range: 0xffffff80080d8dc0-0xffffff80080d8dd3 inclusive
// range: 0xffffff80080d8dd8-0xffffff80080d8def inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80080d8b90(long *param_1)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  int iVar10;
  ulong *puVar11;
  undefined1 uVar12;
  long lVar13;
  long lVar14;
  long local_18;
  undefined1 auStack_10 [16];
  
  plVar1 = param_1 + 0x213;
  lVar14 = *param_1;
  uVar2 = *(undefined4 *)((long)param_1 + 0x20d4);
  lVar13 = param_1[0x418];
  lVar5 = FUN_ffffff80080d3590(param_1,0,&local_18);
  uVar3 = *(uint *)(lVar14 + 0x68);
  *(undefined4 *)((long)param_1 + 0x20d4) = uVar2;
  if (lVar5 == 0) {
    local_18 = param_1[0x41c];
  }
  if ((uVar3 & 8) == 0) {
    lVar5 = param_1[0x41b];
    FUN_ffffff80080d1d68(*(undefined4 *)(lVar13 + 4),auStack_10);
    FUN_ffffff80080d8f48
              (plVar1,s__8_8s___5d__3d_ffffff80087900e8,auStack_10,*(undefined4 *)(lVar13 + 4),
               (int)lVar5);
    FUN_ffffff80080d88a8(plVar1,lVar13);
  }
  else {
    FUN_ffffff80080d1d68(*(undefined4 *)(lVar13 + 4),auStack_10);
    FUN_ffffff80080d8f48
              (plVar1,s__16s__5d__3d__d__08x__08lx_ffffff80087900c8,auStack_10,
               *(undefined4 *)(lVar13 + 4),(int)param_1[0x41b],*(undefined1 *)(lVar13 + 2),
               *(undefined1 *)(lVar13 + 3),param_1[0x41e]);
  }
  lVar5 = param_1[0x41c];
  uVar3 = *(uint *)(*param_1 + 0x68) & 8;
  lVar13 = lVar5 - *(long *)(param_1[2] + 0x18);
  lVar14 = local_18 - lVar5;
  if (((uint)param_1[0xb] >> 2 & 1) == 0) {
    if (uVar3 == 0) {
      FUN_ffffff80080d8f48(plVar1,s__4lld__ffffff8008790150,lVar13);
    }
    else {
      FUN_ffffff80080d8f48(plVar1,s___016llx___lld____lld___ffffff8008790120,lVar5,lVar13,lVar14);
    }
  }
  else {
    uVar6 = FUN_ffffff80080d0460(lVar13);
    uVar7 = FUN_ffffff80080d0460(lVar14);
    if (uVar3 == 0) {
      iVar10 = 0;
      puVar11 = &DAT_ffffff80086a3ed8;
      if (uVar7 * 1000 < 0x3b9aca01) {
        do {
          iVar10 = iVar10 + 1;
          if (iVar10 == 6) {
            uVar12 = 0x20;
            goto LAB_ffffff80080d8da4;
          }
          uVar9 = *puVar11;
          puVar11 = puVar11 + 2;
        } while (uVar7 * 1000 <= uVar9);
      }
      uVar12 = (&DAT_ffffff80086a3ed0)[(long)iVar10 * 0x10];
LAB_ffffff80080d8da4:
      FUN_ffffff80080d8f48(plVar1,s__4lldus_c__ffffff8008790140,uVar6,uVar12);
    }
    else {
      uVar8 = FUN_ffffff80080d0460(param_1[0x41c]);
      FUN_ffffff80080d8f48
                (plVar1,s___08llx___ld__03ldms____ld__03ld_ffffff80087900f8,uVar8,uVar6 / 1000,
                 uVar6 % 1000,uVar7 / 1000,uVar7 % 1000);
    }
  }
  bVar4 = false;
  if ((int)param_1[0x417] == 0) {
    bVar4 = (ulong)param_1[0x415] <= (ulong)param_1[0x414];
  }
  return bVar4;
}

