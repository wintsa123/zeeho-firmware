// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008270300。
// rea decompile_all
// name: FUN_ffffff800839d678
// address: 0xffffff800839d678
// body: available
// range: 0xffffff800839d678-0xffffff800839d7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800839d678(undefined8 param_1,long param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char local_400 [8];
  char acStack_3f8 [7];
  char local_3f1;
  undefined2 uStack_3f0;
  char cStack_3ee;
  char cStack_3ed;
  
  FUN_ffffff8008014090();
  if (param_2 - 2U < 0x3ff) {
    FUN_ffffff8008681820(0xffffff8008ad0430);
    FUN_ffffff8008270300(&DAT_ffffff8008ad0458,param_1,param_2);
    uVar1 = DAT_ffffff8008ad0458;
    if (_DAT_ffffff8008ad02fc != 0) {
      FUN_ffffff8008270600(local_400,0,0x400);
      iVar2 = 0x13;
      local_400[0] = s_cfcp_netlink_write_ffffff80087bb2b0[0];
      local_400[1] = s_cfcp_netlink_write_ffffff80087bb2b0[1];
      local_400[2] = s_cfcp_netlink_write_ffffff80087bb2b0[2];
      local_400[3] = s_cfcp_netlink_write_ffffff80087bb2b0[3];
      local_400[4] = s_cfcp_netlink_write_ffffff80087bb2b0[4];
      local_400[5] = s_cfcp_netlink_write_ffffff80087bb2b0[5];
      local_400[6] = s_cfcp_netlink_write_ffffff80087bb2b0[6];
      local_400[7] = s_cfcp_netlink_write_ffffff80087bb2b0[7];
      acStack_3f8[0] = s_cfcp_netlink_write_ffffff80087bb2b0[8];
      acStack_3f8[1] = s_cfcp_netlink_write_ffffff80087bb2b0[9];
      acStack_3f8[2] = s_cfcp_netlink_write_ffffff80087bb2b0[10];
      acStack_3f8[3] = s_cfcp_netlink_write_ffffff80087bb2b0[0xb];
      acStack_3f8[4] = s_cfcp_netlink_write_ffffff80087bb2b0[0xc];
      acStack_3f8[5] = s_cfcp_netlink_write_ffffff80087bb2b0[0xd];
      acStack_3f8[6] = s_cfcp_netlink_write_ffffff80087bb2b0[0xe];
      local_3f1 = s_cfcp_netlink_write_ffffff80087bb2b0[0xf];
      uStack_3f0 = s_cfcp_netlink_write_ffffff80087bb2b0._16_2_;
      cStack_3ee = s_lowmem_reserve____ffffff8008792d98[0x10];
      cStack_3ed = s_lowmem_reserve____ffffff8008792d98[0x11];
      puVar5 = &DAT_ffffff8008ad0458;
      do {
        puVar6 = puVar5 + 1;
        iVar3 = FUN_ffffff800827cc18(local_400 + iVar2,s__02x_ffffff80087a3bb8,*puVar5);
        iVar2 = iVar2 + iVar3;
        puVar5 = puVar6;
      } while (puVar6 != (undefined1 *)0xffffff8008ad0467);
      FUN_ffffff80080fcfec(&DAT_ffffff80087bb2c8,local_400);
    }
    iVar2 = FUN_ffffff800839d580(&DAT_ffffff8008ad0459,uVar1,(int)param_2 + -1);
    FUN_ffffff8008681908(0xffffff8008ad0430);
    lVar4 = (long)iVar2;
    if (-1 < iVar2) {
      lVar4 = param_2;
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087bb280,s_cfcp_netlink_write_ffffff80086ec718,0x53);
    lVar4 = -0x16;
  }
  return lVar4;
}

