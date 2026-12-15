// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800802188c
// address: 0xffffff800802188c
// body: available
// range: 0xffffff800802188c-0xffffff8008021973 inclusive
// range: 0xffffff8008021978-0xffffff80080219a3 inclusive
// range: 0xffffff80080219a8-0xffffff80080219bb inclusive
// range: 0xffffff80080219c0-0xffffff80080219c3 inclusive
// range: 0xffffff80080219c8-0xffffff80080219cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800802188c(undefined4 param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  
  FUN_ffffff8008014090();
  lVar4 = tpidr_el1;
  puVar1 = &DAT_ffffff800897ca08 + lVar4;
  DataMemoryBarrier(2,3);
  if ((&DAT_ffffff800897ca18)[lVar4] != '\0') {
    (&DAT_ffffff800897ca18)[lVar4] = 0;
    if ((&DAT_ffffff800897ca1a)[lVar4] == '\0') {
      uVar2 = *(uint *)(&DAT_ffffff800897ca08 + lVar4);
      if ((&DAT_ffffff800897ca19)[lVar4] == '\0') {
        if (uVar2 < 0x60) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80080219c4);
          (*pcVar5)();
        }
        uVar7 = *(uint *)(&DAT_ffffff800897ca0c + lVar4);
        if (uVar2 < uVar7) {
          uVar6 = FUN_ffffff8008021738(param_1,puVar1);
        }
        else {
          uVar6 = 0;
          if (uVar7 < uVar2) {
            if ((int)uVar7 < 0x5f) {
              uVar7 = 0x5f;
            }
            uVar6 = FUN_ffffff8008021680(param_1,puVar1,uVar7);
          }
        }
      }
      else {
        if (uVar2 < 0x60) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80080219cc);
          (*pcVar5)();
        }
        FUN_ffffff80080215a0(param_1,puVar1,&DAT_ffffff800897ca0c + lVar4);
        FUN_ffffff8008021848(6,param_1);
        (&DAT_ffffff800897ca19)[lVar4] = 0;
        uVar6 = 0;
      }
    }
    else if (*(uint *)(&DAT_ffffff800897ca28 + lVar4) < 0x5e) {
      uVar3 = daif;
      daif = uVar3 | 0x80;
      uVar6 = FUN_ffffff8008020278
                        (param_1,*(undefined4 *)(&DAT_ffffff800897ca28 + lVar4),
                         (&DAT_ffffff800897ca1b)[lVar4],
                         *(undefined8 *)(&DAT_ffffff800897ca20 + lVar4));
      uVar3 = daif;
      daif = uVar3 & 0xffffffffffffff7f;
    }
    else {
      uVar6 = FUN_ffffff8008020278
                        (param_1,*(uint *)(&DAT_ffffff800897ca28 + lVar4),
                         (&DAT_ffffff800897ca1b)[lVar4],
                         *(undefined8 *)(&DAT_ffffff800897ca20 + lVar4));
    }
    *(undefined4 *)(&DAT_ffffff800897ca2c + lVar4) = uVar6;
    FUN_ffffff800806e7e0(&DAT_ffffff800897ca30 + lVar4);
  }
  return;
}

