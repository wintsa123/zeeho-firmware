// 功能：功能未能确认；函数体调用了 FUN_ffffff80083bd8a8、FUN_ffffff80083bd5a0。
// rea decompile_all
// name: FUN_ffffff80083bdc00
// address: 0xffffff80083bdc00
// body: available
// range: 0xffffff80083bdc00-0xffffff80083bdde3 inclusive
// range: 0xffffff80083bdde8-0xffffff80083bde0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083bdc00(long param_1,undefined8 param_2,undefined4 param_3,byte *param_4)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff80083bd8a8(&local_8);
  if (lVar5 != 0) {
    lVar6 = FUN_ffffff80083bd5a0(lVar5,local_8,param_2,param_3);
    lVar1 = lVar5 + lVar6;
    lVar6 = local_8 - lVar6;
    iVar4 = FUN_ffffff800827cb98(lVar1,lVar6,s_Sense_Key___ffffff80087c19a8);
    lVar7 = (long)iVar4;
    iVar4 = FUN_ffffff800827cb98(lVar1 + lVar7,lVar6 - lVar7,s_0x_x_ffffff80087c19b8,param_4[1]);
    lVar7 = lVar7 + iVar4;
    if ((*param_4 < 0x70) || ((*param_4 & 1) == 0)) {
      iVar4 = FUN_ffffff800827cb98(lVar1 + lVar7,lVar6 - lVar7,s__current__ffffff80087c1988);
      bVar2 = *param_4;
    }
    else {
      iVar4 = FUN_ffffff800827cb98(lVar1 + lVar7,lVar6 - lVar7,s__deferred__ffffff80087c1998);
      bVar2 = *param_4;
    }
    if (0x71 < bVar2) {
      FUN_ffffff800827cb98
                (lVar1 + lVar7 + iVar4,lVar6 - (lVar7 + iVar4),s__descriptor__ffffff80087c19c0);
    }
    FUN_ffffff8008371470
              (&DAT_ffffff8008782b68,param_1 + 400,s__02i__02i___s____s_ffffff80087de168 + 0x10,
               lVar5);
    FUN_ffffff80083bd988(lVar5);
    lVar5 = FUN_ffffff80083bd8a8(&local_8);
    if (lVar5 != 0) {
      lVar7 = 0;
      lVar6 = FUN_ffffff80083bd5a0(lVar5,local_8,param_2,param_3);
      bVar2 = param_4[2];
      lVar1 = lVar5 + lVar6;
      bVar3 = param_4[3];
      lVar6 = local_8 - lVar6;
      if ((char)bVar2 < '\0') {
        iVar4 = FUN_ffffff800827cb98(lVar1,lVar6,s_<<vendor>>_ffffff80087c19d0);
        lVar7 = (long)iVar4;
      }
      iVar4 = FUN_ffffff800827cb98(lVar1 + lVar7,lVar6 - lVar7,s_ASC_0x_x_ffffff80087c19e0,bVar2);
      lVar7 = lVar7 + iVar4;
      if ((char)bVar3 < '\0') {
        iVar4 = FUN_ffffff800827cb98(lVar1 + lVar7,lVar6 - lVar7,s_<<vendor>>_ffffff80087c19d0);
        lVar7 = lVar7 + iVar4;
      }
      FUN_ffffff800827cb98(lVar1 + lVar7,lVar6 - lVar7,s_ASCQ_0x_x_ffffff80087c19f0,bVar3);
      FUN_ffffff8008371470
                (&DAT_ffffff8008782b68,param_1 + 400,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                 lVar5);
      FUN_ffffff80083bd988(lVar5);
    }
  }
  return;
}

