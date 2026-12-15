// 功能：功能未能确认；函数体调用了 FUN_ffffff80084c6ab8、FUN_ffffff80084be058。
// rea decompile_all
// name: FUN_ffffff800887fce4
// address: 0xffffff800887fce4
// body: available
// range: 0xffffff800887fce4-0xffffff800887ff47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff800887fe7c to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800887fce4(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = FUN_ffffff80084c6ab8(&PTR_LAB_ffffff8008a707d0,1);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_ffffff80084c6ab8(&PTR_LAB_ffffff8008a70e58,1);
  if (iVar1 == 0) {
    iVar1 = FUN_ffffff80084c6ab8(&DAT_ffffff8008a70c38,1);
    if (iVar1 == 0) {
      iVar1 = FUN_ffffff80084c6ab8(&PTR_LAB_ffffff8008a72160,1);
      if (iVar1 == 0) {
        FUN_ffffff80084be058(&DAT_ffffff8008706378);
        FUN_ffffff800887f1b4();
        iVar1 = FUN_ffffff800852c7f0(&DAT_ffffff8008706390,1);
        if (iVar1 < 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087e7e18,s_inet_init_ffffff80087063b0);
        }
        iVar1 = FUN_ffffff800852c7f0(&DAT_ffffff80087063c0,0x11);
        if (iVar1 < 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087e7e40,s_inet_init_ffffff80087063b0);
        }
        iVar1 = FUN_ffffff800852c7f0(&DAT_ffffff80087063e0,6);
        if (iVar1 < 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087e7e68,s_inet_init_ffffff80087063b0);
        }
        iVar1 = FUN_ffffff800852c7f0(&DAT_ffffff8008706400,2);
        if (iVar1 < 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087e7e90,s_inet_init_ffffff80087063b0);
        }
        puVar2 = &DAT_ffffff8008ad9870;
        do {
          *(undefined1 **)puVar2 = puVar2;
          *(undefined1 **)(puVar2 + 8) = puVar2;
          puVar2 = puVar2 + 0x10;
        } while (puVar2 != &DAT_ffffff8008ad9920);
        FUN_ffffff800856a650(&DAT_ffffff8008a71ed8);
        FUN_ffffff800856a650(&DAT_ffffff8008a71f08);
        FUN_ffffff800856a650(&DAT_ffffff8008a71f38);
        FUN_ffffff800856a650(&DAT_ffffff8008a71f68);
        FUN_ffffff800887fb10();
        FUN_ffffff800887f390();
        FUN_ffffff800887f730();
        FUN_ffffff800887f3e0();
        FUN_ffffff800887f9e0();
        FUN_ffffff800887fa44();
        FUN_ffffff80088800a8();
        iVar1 = FUN_ffffff800887fb68();
        if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_ffffff80080fcb70(s_Failed_to_create_the_ICMP_contro_ffffff80087e7eb8);
        }
        iVar1 = FUN_ffffff80084d5fd0(&DAT_ffffff8008a71f98);
        if (iVar1 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087e7ee8,s_inet_init_ffffff80087063b0);
        }
        iVar1 = FUN_ffffff80084d5fd0(&DAT_ffffff8008a71fd0);
        if (iVar1 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087e7f18,s_inet_init_ffffff80087063b0);
        }
        iVar1 = FUN_ffffff800887f844();
        if (iVar1 == 0) {
          iVar1 = FUN_ffffff800887f710();
          if (iVar1 == 0) {
            iVar1 = FUN_ffffff800887f8d8();
            if (iVar1 == 0) {
              iVar1 = FUN_ffffff8008880088();
              if (iVar1 == 0) {
                iVar1 = FUN_ffffff8008880190();
                if (iVar1 == 0) goto LAB_ffffff800887feec;
                FUN_ffffff800857c1d8();
              }
              FUN_ffffff80085621f0();
            }
            FUN_ffffff8008555008();
          }
          FUN_ffffff800887f860();
        }
LAB_ffffff800887feec:
        FUN_ffffff800887f2b8();
        FUN_ffffff80084d9898(&DAT_ffffff80089c2de8);
        FUN_ffffff80088800d4();
        return 0;
      }
      FUN_ffffff80084c6fa0(&DAT_ffffff8008a70c38);
    }
    FUN_ffffff80084c6fa0(&PTR_LAB_ffffff8008a70e58);
  }
  FUN_ffffff80084c6fa0(&PTR_LAB_ffffff8008a707d0);
  return iVar1;
}

