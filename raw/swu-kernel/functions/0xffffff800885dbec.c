// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800885dbec
// address: 0xffffff800885dbec
// body: available
// range: 0xffffff800885dbec-0xffffff800885dc37 inclusive
// range: 0xffffff800885dc3c-0xffffff800885dd1f inclusive
// range: 0xffffff800885dd28-0xffffff800885de3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800885dbec(void)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  if ((_DAT_ffffff8008aae524 != 0) &&
     (_DAT_ffffff8008ab0a50 = FUN_ffffff80081273f8(0x20f8,0x24000c0,2), _DAT_ffffff8008ab0a50 == 0))
  {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800885dc38);
    (*pcVar1)();
  }
  FUN_ffffff80080d5918();
  uVar4 = 1;
  if (DAT_ffffff8008aae4f0 != '\0') {
    uVar4 = DAT_ffffff80089d8d10;
  }
  DAT_ffffff80089be1b0 = DAT_ffffff80089bd8d8;
  DAT_ffffff80089d8ce8 = DAT_ffffff80086989e0;
  DAT_ffffff80089d8c98 = 0;
  DAT_ffffff80089d8c9a = 0;
  _DAT_ffffff8008aae528 = FUN_ffffff80080cc9f0(0x1000,1,0xffffff8008ab0a58);
  if (_DAT_ffffff8008aae528 != 0) {
    _DAT_ffffff8008aae500 = FUN_ffffff80081273f8(0x20028,0x24000c0,6);
    if (_DAT_ffffff8008aae500 != 0) {
      iVar2 = FUN_ffffff80080cdbe8(0x80,_DAT_ffffff8008aae500);
      if (-1 < iVar2) {
        iVar2 = FUN_ffffff80080cfec0(&DAT_ffffff80089d8c08,&DAT_ffffff80089d8c20,uVar4 & 0xffffffff)
        ;
        if (iVar2 < 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff800878fc68);
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800885dd20);
          (*pcVar1)();
        }
        if (DAT_ffffff80089d8c54 != 0) {
          if (DAT_ffffff80089d8c28 != 0) {
            FUN_ffffff80080c8a28();
          }
          DAT_ffffff80089d8c54 = 1;
          DataMemoryBarrier(2,2);
        }
        if ((DAT_ffffff8008890c20 != 0) &&
           (iVar2 = FUN_ffffff80080d1838(&DAT_ffffff80089d8c08), iVar2 < 0)) {
          FUN_ffffff80080fcfec(&DAT_ffffff800878fc98,DAT_ffffff8008890c20);
        }
        DAT_ffffff80089d8c50 = 0;
        DAT_ffffff80089d8c68 = &PTR_DAT_ffffff80089be668;
        _DAT_ffffff80089d8c52 = 0;
        FUN_ffffff800885d460();
        lVar3 = 0;
        do {
          (&DAT_ffffff80089d8c74)[lVar3] = (char)lVar3;
          lVar3 = lVar3 + 1;
        } while (lVar3 != 0x20);
        FUN_ffffff800885d820(&PTR_DAT_ffffff80089be668);
        DAT_ffffff80089d8bd8 = 0;
        FUN_ffffff8008044b50(0xffffff8008a9fd80,&PTR_LAB_ffffff80089d8d90);
        FUN_ffffff80080451a8(&PTR_LAB_ffffff80089d8da8);
        DAT_ffffff80089d8cc8 = &DAT_ffffff80089d8cc8;
        DAT_ffffff80089d8cd8 = &DAT_ffffff80089d8cd8;
        DAT_ffffff80089d8ce0 = &DAT_ffffff80089d8cd8;
        DAT_ffffff80089d8c94 = 1;
        DAT_ffffff80089d8cd0 = &DAT_ffffff80089d8cc8;
        *(undefined ***)(PTR_PTR_ffffff80089d8d40 + 8) = &DAT_ffffff80089d8c08;
        DAT_ffffff80089d8c08 = PTR_PTR_ffffff80089d8d40;
        PTR_PTR_ffffff80089d8d40 = (undefined *)&DAT_ffffff80089d8c08;
        DAT_ffffff80089d8c10 = &PTR_PTR_ffffff80089d8d40;
        FUN_ffffff800885d7ac();
        goto LAB_ffffff800885dd34;
      }
      FUN_ffffff8008151e68(_DAT_ffffff8008aae500);
      _DAT_ffffff8008aae500 = 0;
    }
    FUN_ffffff80080c9660(_DAT_ffffff8008aae528);
  }
LAB_ffffff800885dd34:
  FUN_ffffff800885e488();
  return;
}

