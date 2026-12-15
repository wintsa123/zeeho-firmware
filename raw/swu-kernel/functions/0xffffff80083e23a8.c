// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff80083e23a8
// address: 0xffffff80083e23a8
// body: available
// range: 0xffffff80083e23a8-0xffffff80083e2683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083e23a8(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [40];
  undefined8 local_58;
  long lStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  code *local_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((param_2 < 0) || (*(int *)(param_1 + 0x1218) <= param_2)) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_do_sync_erase_ffffff80086f45d0,0x153,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  if (*(int *)(param_1 + 0x123c) != 0) {
    FUN_ffffff80083e7c88(param_1,s_read_only_mode_ffffff80087c6e38);
    return -0x1e;
  }
  iVar2 = 0;
  do {
    while( true ) {
      FUN_ffffff800806d8e8(auStack_98,&DAT_ffffff80087c7220,&DAT_ffffff8008ad1f00);
      uStack_40 = 0;
      local_58 = *(undefined8 *)(param_1 + 0x1268);
      local_28 = 0;
      local_38 = 0;
      uStack_30 = 0;
      lStack_50 = (long)*(int *)(param_1 + 0x121c) * (long)param_2;
      local_48 = (long)*(int *)(param_1 + 0x121c);
      local_10 = 0;
      local_8 = 0;
      local_20 = FUN_ffffff80083e0b00;
      local_18 = auStack_98;
      iVar1 = FUN_ffffff80083c6168(local_58,&local_58);
      if (iVar1 == 0) break;
      if (2 < iVar2) {
        FUN_ffffff80083e7c88(param_1,s_cannot_erase_PEB__d__error__d_ffffff80087c7250,param_2);
        FUN_ffffff8008271810();
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      FUN_ffffff80083e7bb8
                (param_1,s_error__d_while_erasing_PEB__d__r_ffffff80087c7228,iVar1,param_2);
      FUN_ffffff8008680120();
    }
    uVar3 = (uint)local_10;
    if (((char)local_10 - 8U & 0xf7) == 0) {
LAB_ffffff80083e24ac:
      if ((uVar3 & 0xff) != 0x10) {
LAB_ffffff80083e252c:
        iVar2 = FUN_ffffff80083e18b0(param_1,param_2,0,*(undefined4 *)(param_1 + 0x121c));
        if (iVar2 != 0) {
          return iVar2;
        }
        if ((*(byte *)(param_1 + 0x12c8) >> 5 & 1) == 0) {
          return 0;
        }
        uVar3 = FUN_ffffff800827e210();
        if (uVar3 % 400 == 0) {
          FUN_ffffff80083e7c88(param_1,s_cannot_erase_PEB__d__emulated__ffffff80087c72d0,param_2);
          return -5;
        }
        return 0;
      }
    }
    else {
      FUN_ffffff800806dd28(auStack_80,0);
      while( true ) {
        lVar4 = FUN_ffffff800806df28(auStack_98,auStack_80,1);
        uVar3 = (uint)local_10;
        if (((char)local_10 - 8U & 0xf7) == 0) break;
        if (lVar4 != 0) {
          if ((int)lVar4 != 0) {
            FUN_ffffff80083e7c88(param_1,s_interrupted_PEB__d_erasure_ffffff80087c7270,param_2);
            return -4;
          }
          goto LAB_ffffff80083e24ac;
        }
        FUN_ffffff800867fc20();
      }
      FUN_ffffff800806dd70(auStack_98,auStack_80);
      if ((char)local_10 != '\x10') goto LAB_ffffff80083e252c;
    }
    if (2 < iVar2) {
      FUN_ffffff80083e7c88(param_1,s_cannot_erase_PEB__d_ffffff80087c72b8,param_2);
      FUN_ffffff8008271810();
      return -5;
    }
    iVar2 = iVar2 + 1;
    FUN_ffffff80083e7bb8(param_1,s_error_while_erasing_PEB__d__retr_ffffff80087c7290,param_2);
    FUN_ffffff8008680120();
  } while( true );
}

