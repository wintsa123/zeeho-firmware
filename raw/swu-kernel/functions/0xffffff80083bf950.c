// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270a20、FUN_ffffff8008270990。
// rea decompile_all
// name: FUN_ffffff80083bf950
// address: 0xffffff80083bf950
// body: available
// range: 0xffffff80083bf950-0xffffff80083bfa73 inclusive
// range: 0xffffff80083bfa78-0xffffff80083bfbb3 inclusive
// range: 0xffffff80083bfbb8-0xffffff80083bfbe3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083bf950(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  byte local_58 [8];
  int local_50;
  ushort local_4c;
  undefined1 local_49;
  byte local_48;
  byte abStack_40 [64];
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + -8);
  if (*(char *)(lVar9 + 0xa0) == '\0') {
    iVar3 = FUN_ffffff8008270a20(param_3,s_temporary_ffffff80086f2ae0,10);
    if (iVar3 == 0) {
      param_3 = param_3 + 10;
      *(byte *)(param_1 + 0x2f4) = *(byte *)(param_1 + 0x2f4) | 2;
    }
    else {
      *(byte *)(param_1 + 0x2f4) = *(byte *)(param_1 + 0x2f4) & 0xfd;
    }
    lVar7 = 0xd;
    lVar5 = 0;
    uVar4 = 0;
    iVar3 = FUN_ffffff8008270a20(s_write_through_ffffff80087a4060,param_3,0xd);
    while ((iVar3 != 0 || (*(char *)(param_3 + lVar7) != '\n'))) {
      lVar5 = lVar5 + 1;
      if (lVar5 == 4) {
        return 0xffffffffffffffea;
      }
      puVar8 = (&PTR_s_d_ctx_fdget_ffffff800882405a_6_ffffff80086f2a80)[lVar5];
      iVar3 = FUN_ffffff8008270990(puVar8);
      lVar7 = (long)iVar3;
      uVar4 = (uint)lVar5;
      iVar3 = FUN_ffffff8008270a20(puVar8,param_3,lVar7);
    }
    uVar6 = 0;
    if ((uVar4 >> 1 & 1) != 0) {
      uVar6 = (uint)(*(char *)(param_1 + 0x2f1) == '\0');
    }
    bVar1 = *(byte *)(param_1 + 0x2f4);
    if ((bVar1 >> 1 & 1) != 0) {
      *(byte *)(param_1 + 0x2f4) =
           bVar1 & 0xf0 | bVar1 & 3 | (byte)(uVar6 << 2) | (byte)(((uint)lVar5 & 1) << 3);
      FUN_ffffff80083bf8f0(param_1 + -0x10);
      return param_4;
    }
    iVar3 = FUN_ffffff80083b2418(lVar9,8,8,abStack_40,0x40,0x1d4c,5,&local_50,0);
    if (iVar3 == 0) {
      uVar2 = (local_50 - (uint)local_48) - (uint)local_4c;
      lVar5 = (ulong)local_4c + (ulong)local_48;
      if (0x40 < uVar2) {
        uVar2 = 0x40;
      }
      local_49 = 0;
      abStack_40[lVar5 + 2] = abStack_40[lVar5 + 2] & 0xfa | (byte)uVar4 & 1 | (byte)(uVar6 << 2);
      bVar1 = abStack_40[lVar5];
      abStack_40[lVar5] = bVar1 & 0x7f;
      iVar3 = FUN_ffffff80083b2968
                        (lVar9,1,bVar1 >> 7,8,abStack_40 + lVar5,uVar2,0x1d4c,5,&local_50,local_58);
      if (iVar3 == 0) {
        FUN_ffffff800819c548(*(undefined8 *)(param_1 + 0x2b0));
        return param_4;
      }
      if ((local_58[0] & 0x70) == 0x70) {
        lVar9 = *(long *)(param_1 + 0x2b0) + 0xc;
        if (*(long *)(param_1 + 0x2b0) == 0) {
          lVar9 = 0;
        }
        FUN_ffffff80083bde10(*(undefined8 *)(param_1 + -8),lVar9,local_58);
      }
    }
  }
  return 0xffffffffffffffea;
}

