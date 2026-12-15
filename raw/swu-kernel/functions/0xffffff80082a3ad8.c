// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff80082a3ad8
// address: 0xffffff80082a3ad8
// body: available
// range: 0xffffff80082a3ad8-0xffffff80082a3c4b inclusive
// range: 0xffffff80082a3c50-0xffffff80082a3c63 inclusive
// range: 0xffffff80082a3c68-0xffffff80082a3c77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082a3ad8
               (long param_1,undefined8 param_2,long param_3,undefined4 param_4,byte *param_5,
               int param_6,int *param_7)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (0 < param_6) {
    iVar4 = 0;
    do {
      while( true ) {
        local_8 = (ulong)*param_5;
        if (param_3 == 0) {
          iVar2 = FUN_ffffff80082a3098(param_1,param_4,&local_8);
        }
        else {
          lVar3 = *(long *)(*(long *)(param_1 + 0x38) + 0x50);
          if (lVar3 == 0) {
            lVar3 = *(long *)(*(long *)(param_1 + 0x38) + 0x10);
          }
          iVar2 = FUN_ffffff80082a30f8(lVar3,param_3,&local_8);
        }
        if (iVar2 != -0x16 && iVar2 != -0x20c) break;
LAB_ffffff80082a3b64:
        iVar4 = iVar4 + 1;
        param_5 = param_5 + 0x20;
        if (param_6 == iVar4) {
          return;
        }
      }
      if (iVar2 == 0) {
        if (*param_7 == 0) {
          *param_7 = 1;
          FUN_ffffff8008184d80(param_2,*(undefined8 *)(param_5 + 8));
          bVar1 = param_5[0x18];
        }
        else {
          FUN_ffffff8008184d80(param_2,s_4_s__partition_table_beyond_EOD__ffffff80087a49b1 + 0x1f);
          *param_7 = 1;
          FUN_ffffff8008184d80(param_2,*(undefined8 *)(param_5 + 8));
          bVar1 = param_5[0x18];
        }
        if (bVar1 != 0) {
          FUN_ffffff8008184a18(param_2,&DAT_ffffff80087a82b0,local_8 >> 8 & 0xffffff);
          if (*(long *)(param_5 + 0x10) == 0) {
            FUN_ffffff8008184d80(param_2,s__Not_configured___ffffff80087ede50 + 0x10);
          }
          else {
            FUN_ffffff8008184a18(param_2,&LAB_ffffff80087a82b8);
          }
        }
        goto LAB_ffffff80082a3b64;
      }
      iVar2 = iVar4 + 1;
      param_5 = param_5 + 0x20;
      FUN_ffffff8008184a18(param_2,s_ERROR_READING_CONFIG_SETTING__d_ffffff80087a8288,iVar4);
      iVar4 = iVar2;
    } while (param_6 != iVar2);
  }
  return;
}

