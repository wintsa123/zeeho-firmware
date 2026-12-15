// 功能：功能未能确认；函数体调用了 FUN_ffffff8008274fa8、FUN_ffffff8008270830。
// rea decompile_all
// name: FUN_ffffff800846ef28
// address: 0xffffff800846ef28
// body: available
// range: 0xffffff800846ef28-0xffffff800846f0ab inclusive
// range: 0xffffff800846f0b0-0xffffff800846f0cb inclusive
// range: 0xffffff800846f0d0-0xffffff800846f0f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800846ef28(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  int local_4;
  
  FUN_ffffff8008014090();
  if ((param_1 != 0) && (*(undefined8 **)(param_1 + 0x230) != (undefined8 *)0x0)) {
    FUN_ffffff8008274fa8(param_2,s_OF_NAME__s_ffffff80087da798,**(undefined8 **)(param_1 + 0x230));
    FUN_ffffff8008274fa8
              (param_2,s_OF_FULLNAME__s_ffffff80087da7a8,
               *(undefined8 *)(*(long *)(param_1 + 0x230) + 0x18));
    lVar4 = *(long *)(param_1 + 0x230);
    lVar6 = *(long *)(lVar4 + 8);
    if ((lVar6 != 0) && (iVar1 = FUN_ffffff8008270830(s_<NULL>_ffffff80087da7b8,lVar6), iVar1 != 0))
    {
      FUN_ffffff8008274fa8(param_2,s_OF_TYPE__s_ffffff80087da7c0,lVar6);
      lVar4 = *(long *)(param_1 + 0x230);
    }
    pcVar3 = (char *)FUN_ffffff800846b7b0(lVar4,s_compatible_ffffff80087c2c18,&local_4);
    if (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) || (local_4 < 1)) {
      iVar1 = 0;
    }
    else {
      iVar2 = 0;
      do {
        iVar1 = iVar2 + 1;
        FUN_ffffff8008274fa8(param_2,s_OF_COMPATIBLE__d__s_ffffff80087da7d0,iVar2,pcVar3);
        iVar2 = FUN_ffffff8008270990(pcVar3);
        pcVar3 = pcVar3 + (iVar2 + 1);
        local_4 = local_4 - (iVar2 + 1);
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) break;
        iVar2 = iVar1;
      } while (0 < local_4);
    }
    FUN_ffffff8008274fa8(param_2,s_OF_COMPATIBLE_N__d_ffffff80087da7e8,iVar1);
    FUN_ffffff8008681820(&DAT_ffffff8008a65b00);
    iVar1 = 0;
    for (puVar5 = DAT_ffffff8008a65b28; (undefined8 **)puVar5 != &DAT_ffffff8008a65b28;
        puVar5 = (undefined8 *)*puVar5) {
      iVar2 = iVar1;
      if (*(long *)(param_1 + 0x230) == puVar5[3]) {
        iVar2 = iVar1 + 1;
        FUN_ffffff8008274fa8(param_2,s_OF_ALIAS__d__s_ffffff80087da800,iVar1,puVar5[2]);
      }
      iVar1 = iVar2;
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a65b00);
  }
  return;
}

