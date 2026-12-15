// 功能：功能未能确认；检查 _DAT_ffffff8008a9f4a8 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083e18b0
// address: 0xffffff80083e18b0
// body: available
// range: 0xffffff80083e18b0-0xffffff80083e18f3 inclusive
// range: 0xffffff80083e1908-0xffffff80083e19ab inclusive
// range: 0xffffff80083e19b0-0xffffff80083e19cb inclusive
// range: 0xffffff80083e19e0-0xffffff80083e1aab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083e18b0(long param_1,int param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_1 + 0x12c8) >> 1 & 1) == 0) {
    return 0;
  }
  lVar4 = (long)param_4;
  uVar1 = 0xe8000000000f13;
  if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
    uVar1 = 0xe8000000000713;
  }
  iVar2 = *(int *)(param_1 + 0x121c);
  lVar3 = FUN_ffffff8008141328(lVar4,0x2400040,uVar1);
  if (lVar3 == 0) {
    FUN_ffffff80083e7c88(param_1,s_cannot_allocate_memory_to_check_f_ffffff80087c6fc8);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_ffffff80083c6010
                      (*(undefined8 *)(param_1 + 0x1268),(long)param_3 + (long)param_2 * (long)iVar2
                       ,lVar4,&local_8,lVar3);
    if (iVar2 == -0x75 || iVar2 == 0) {
      iVar2 = FUN_ffffff80083e7a48(lVar3,0xffffffff,param_4);
      if (iVar2 != 0) {
        FUN_ffffff8008140e08(lVar3);
        return 0;
      }
      iVar2 = -0x16;
      FUN_ffffff80083e7c88
                (param_1,s_flash_region_at_PEB__d__d__lengt_ffffff80087c7038,param_2,param_3,param_4
                );
      FUN_ffffff80083e7c88(param_1,s_self_check_failed_for_PEB__d_ffffff80087c6cb8,param_2);
      FUN_ffffff80083e7ad0
                (param_1,s_hex_dump_of_the__d__d_region_ffffff80087c7080,param_3,param_3 + param_4);
      FUN_ffffff800828a0a8(&DAT_ffffff8008794dd8,&DAT_ffffff800879ae00,2,0x20,1,lVar3,lVar4,1);
    }
    else {
      FUN_ffffff80083e7c88
                (param_1,s_err__d_while_reading__d_bytes_fr_ffffff80087c6ff8,iVar2,param_4,param_2,
                 param_3,local_8);
    }
    FUN_ffffff8008271810();
    FUN_ffffff8008140e08(lVar3);
  }
  return iVar2;
}

