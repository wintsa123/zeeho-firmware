// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ac5d50 的操作。
// rea decompile_all
// name: FUN_ffffff80082d9e88
// address: 0xffffff80082d9e88
// body: available
// range: 0xffffff80082d9e88-0xffffff80082da0a3 inclusive
// range: 0xffffff80082da0a8-0xffffff80082da163 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082d9e88(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  iVar4 = FUN_ffffff80082ca668();
  if (iVar4 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_smbl_ffffff80086cd550,0x18c);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ae3d8);
  }
  _DAT_ffffff8008ac5d50 = 0;
  _DAT_ffffff8008ac5d52 = 0;
  uVar5 = FUN_ffffff80082cb8a8();
  _DAT_ffffff8008ac5d58 = FUN_ffffff8008150d68((ulong)uVar5 * 0x98,0x24080c0);
  if (_DAT_ffffff8008ac5d58 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_smbl_ffffff80086cd550,0x194);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
  }
  else {
    _DAT_ffffff8008ac5d48 = FUN_ffffff8008150d68((ulong)uVar5 * 0x70,0x24080c0);
    if (_DAT_ffffff8008ac5d48 != 0) {
      if (uVar5 != 0) {
        lVar8 = 0;
        lVar7 = 0;
        uVar6 = 0;
        do {
          while (iVar4 = FUN_ffffff80082cb9b8(uVar6), lVar3 = _DAT_ffffff8008ac5d58, iVar4 == 0) {
            uVar6 = uVar6 + 1;
            lVar7 = lVar7 + 0x98;
            lVar8 = lVar8 + 0x70;
            if (uVar6 == uVar5) {
              return 0;
            }
          }
          lVar1 = _DAT_ffffff8008ac5d48 + lVar8;
          puVar2 = (undefined8 *)(_DAT_ffffff8008ac5d58 + lVar7);
          FUN_ffffff8008071340(lVar1 + 0x48,s__smblp_>mlock_ffffff80087ae3f0,&DAT_ffffff8008ac5d60);
          if (uVar6 == 1) {
            *(char **)(lVar3 + lVar7) = s_smbl1_ffffff80087ae408;
            *(undefined4 *)(puVar2 + 1) = 1;
          }
          else if (uVar6 == 0) {
            *(undefined4 *)(puVar2 + 1) = 0;
            *puVar2 = s_smbl0_ffffff80087ae400;
          }
          else if (uVar6 == 2) {
            *puVar2 = s_smbl2_ffffff80087ae410;
            *(undefined4 *)(puVar2 + 1) = 2;
          }
          *(undefined8 *)(lVar1 + 0x38) = *(undefined8 *)(param_1 + 0x150);
          puVar2[3] = FUN_ffffff80082d9d58;
          puVar2[4] = FUN_ffffff80082d9c58;
          puVar2[9] = FUN_ffffff80082d9328;
          puVar2[10] = FUN_ffffff80082d92b0;
          puVar2[5] = FUN_ffffff80082d93a0;
          puVar2[6] = FUN_ffffff80082d9588;
          puVar2[7] = FUN_ffffff80082d94d8;
          uVar6 = uVar6 + 1;
          puVar2[0xb] = FUN_ffffff80082d9968;
          puVar2[0xc] = FUN_ffffff80082d9680;
          lVar7 = lVar7 + 0x98;
          puVar2[0xd] = FUN_ffffff80082d9b90;
          puVar2[0xe] = FUN_ffffff80082d9750;
          lVar8 = lVar8 + 0x70;
          puVar2[0xf] = FUN_ffffff80082d9138;
          puVar2[0x10] = FUN_ffffff80082d9ab8;
          puVar2[0x11] = FUN_ffffff80082d9420;
          puVar2[8] = FUN_ffffff80082d9230;
          puVar2[0x12] = &LAB_ffffff80082d9030;
          FUN_ffffff80082d9328(puVar2);
        } while (uVar6 != uVar5);
      }
      return 0;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_smbl_ffffff80086cd550,0x19c);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
  }
  FUN_ffffff8008151e68(_DAT_ffffff8008ac5d48);
  FUN_ffffff8008151e68(_DAT_ffffff8008ac5d58);
  _DAT_ffffff8008ac5d58 = 0;
  _DAT_ffffff8008ac5d48 = 0;
  return 0xffffffff;
}

