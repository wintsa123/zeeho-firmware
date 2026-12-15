// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081f7968
// address: 0xffffff80081f7968
// body: available
// range: 0xffffff80081f7968-0xffffff80081f7afb inclusive
// range: 0xffffff80081f7b00-0xffffff80081f7b7b inclusive
// range: 0xffffff80081f7b80-0xffffff80081f7bdb inclusive
// range: 0xffffff80081f7be0-0xffffff80081f7c33 inclusive
// range: 0xffffff80081f7c38-0xffffff80081f7c7b inclusive
// range: 0xffffff80081f7c80-0xffffff80081f7cab inclusive
// range: 0xffffff80081f7cb0-0xffffff80081f7cdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80081f7968(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  int local_c;
  undefined4 local_8;
  uint uStack_4;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)param_1[1];
  uVar12 = *(ulong *)(lVar9 + 0x48);
  if (((uint)*param_1 >> 10 & 1) == 0) {
    uVar3 = (uint)*param_1;
  }
  else {
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_do_readpage_ffffff80086b8a58,0x73,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
    uVar3 = (uint)*param_1;
  }
  if ((uVar3 >> 0xd & 1) != 0) {
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_do_readpage_ffffff80086b8a58,0x74,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
  }
  uVar11 = param_1[2];
  uVar7 = ((ulong)param_1 & 0xffffffff) << 6 | 0xffffffc000000000;
  uVar3 = (uint)((long)(uVar12 + 0xfff) >> 0xc);
  uVar10 = (uint)uVar11;
  if (uVar3 <= uVar10) {
    FUN_ffffff800826f480(10,param_1);
    FUN_ffffff8008270600(uVar7,0,0x1000);
    goto LAB_ffffff80081f79e4;
  }
  lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x2400040,0x1030);
  if (lVar6 == 0) {
    iVar4 = -0xc;
    goto LAB_ffffff80081f7b28;
  }
  uVar8 = *(undefined8 *)(lVar9 + 0x38);
  uVar13 = *(undefined8 *)(*(long *)(lVar9 + 0x28) + 0x458);
  if ((uVar11 & 0xe0000000) != 0) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_data_key_init_ffffff80086b8a18,0x119,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
  }
  uStack_4 = uVar10 | 0x20000000;
  local_8 = (undefined4)uVar8;
  iVar4 = FUN_ffffff8008204a90(uVar13,&local_8,lVar6,0,0);
  if (iVar4 == 0) {
    if (*(ulong *)(lVar6 + 8) <= *(ulong *)(lVar9 + 0x228)) {
      lVar2 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_read_block_ffffff80086b8a68,0x4b,
                 *(undefined4 *)(lVar2 + 0x408));
      FUN_ffffff8008271810();
    }
    iVar4 = *(int *)(lVar6 + 0x28);
    if (iVar4 - 1U < 0x1000) {
      local_c = 0x1000;
      iVar5 = FUN_ffffff80082112d8
                        (uVar13,lVar6 + 0x30,*(int *)(lVar6 + 0x10) + -0x30,uVar7,&local_c,
                         *(undefined2 *)(lVar6 + 0x2c));
      if ((iVar5 == 0) && (iVar4 == local_c)) {
        if (iVar4 < 0x1000) {
          FUN_ffffff8008270600(uVar7 + (long)iVar4,0,(long)(0x1000 - iVar4));
        }
        if (uVar3 == uVar10 + 1) {
          uVar3 = (uint)uVar12 & 0xfff;
          if ((uVar12 & 0xfff) != 0 && (int)uVar3 < *(int *)(lVar6 + 0x28)) {
            FUN_ffffff8008270600
                      (uVar7 + (long)(int)uVar3,0,(long)(int)(*(int *)(lVar6 + 0x28) - uVar3));
          }
        }
        goto LAB_ffffff80081f7af0;
      }
    }
    iVar4 = -0x16;
    FUN_ffffff80082239b8
              (uVar13,s_bad_data_node__block__u__inode___ffffff800879d708,uVar11 & 0xffffffff,
               *(undefined8 *)(lVar9 + 0x38));
    FUN_ffffff800821f968(uVar13,lVar6);
  }
  else if (iVar4 == -2) {
    FUN_ffffff8008270600(uVar7,0,0x1000);
    FUN_ffffff800826f480(10,param_1);
LAB_ffffff80081f7af0:
    FUN_ffffff8008151e68(lVar6);
LAB_ffffff80081f79e4:
    DataMemoryBarrier(2,2);
    FUN_ffffff800826f480(3,param_1);
    FUN_ffffff800826f450(8,param_1);
    FUN_ffffff800801a8c8(param_1);
    return 0;
  }
  FUN_ffffff80082239b8
            (*(undefined8 *)(*(long *)(lVar9 + 0x28) + 0x458),
             s_cannot_read_page__lu_of_inode__l_ffffff800879d760,param_1[2],
             *(undefined8 *)(lVar9 + 0x38),iVar4);
LAB_ffffff80081f7b28:
  FUN_ffffff8008151e68(lVar6);
  puVar1 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar1 = (undefined8 *)(param_1[4] - 1);
  }
  FUN_ffffff800826f450(3,puVar1);
  FUN_ffffff800826f480(8,param_1);
  FUN_ffffff800801a8c8(param_1);
  return iVar4;
}

