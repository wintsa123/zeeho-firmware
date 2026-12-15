// 功能：功能未能确认；函数体调用了 FUN_ffffff8008889f74、FUN_ffffff8008864fc4。
// rea decompile_all
// name: FUN_ffffff8008865634
// address: 0xffffff8008865634
// body: available
// range: 0xffffff8008865634-0xffffff800886582f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff8008865678 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008865634(void)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_ffffff8008889f74();
  uVar1 = FUN_ffffff8008864fc4(0x200000,0,0,0,0xffffffff);
  if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_can_not_allocate_usemap_map_ffffff80087969b0);
  }
  uVar5 = 0;
  while (((lVar2 = *(long *)((uVar5 >> 8) * 8 + -0x7ff754d200), lVar2 == 0 ||
          (lVar3 = (uVar5 & 0xff) * 0x10, lVar2 + lVar3 == 0)) ||
         (uVar7 = *(ulong *)(lVar2 + lVar3), (uVar7 & 1) == 0))) {
    uVar5 = uVar5 + 1;
    if (uVar5 == 0x40000) {
      uVar5 = 0;
      uVar7 = 0;
LAB_ffffff80088656c8:
      lVar2 = 1;
      uVar6 = uVar5;
      while (uVar5 = uVar5 + 1, uVar5 != 0x40000) {
        lVar3 = *(long *)((uVar5 >> 8) * 8 + -0x7ff754d200);
        if (((lVar3 != 0) && (lVar9 = (uVar5 & 0xff) * 0x10, lVar3 + lVar9 != 0)) &&
           (uVar8 = *(ulong *)(lVar3 + lVar9), (uVar8 & 1) != 0)) {
          uVar8 = uVar8 >> 2;
          if ((int)uVar8 == (int)uVar7) {
            lVar2 = lVar2 + 1;
          }
          else {
            FUN_ffffff800886543c(uVar1,uVar6,uVar5,lVar2);
            uVar7 = uVar8 & 0xffffffff;
            lVar2 = 1;
            uVar6 = uVar5;
          }
        }
      }
      uVar5 = 0;
      FUN_ffffff800886543c(uVar1,uVar6,0x40000,lVar2);
      do {
        lVar2 = *(long *)((uVar5 >> 8) * 8 + -0x7ff754d200);
        if (((lVar2 != 0) && (lVar3 = (uVar5 & 0xff) * 0x10, lVar2 + lVar3 != 0)) &&
           (((*(ulong *)(lVar2 + lVar3) & 1) != 0 &&
            (lVar9 = *(long *)(uVar1 + uVar5 * 8), lVar9 != 0)))) {
          lVar4 = FUN_ffffff800888a888(uVar5,*(ulong *)(lVar2 + lVar3) >> 2);
          if (lVar4 == 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087969d0,s_sparse_early_mem_map_alloc_ffffff80086a8fd8);
            *(undefined8 *)(lVar2 + lVar3) = 0;
          }
          else {
            lVar2 = *(long *)((uVar5 >> 8) * 8 + -0x7ff754d200);
            if (((lVar2 != 0) && (lVar2 + lVar3 != 0)) && ((*(ulong *)(lVar2 + lVar3) & 1) != 0)) {
              *(ulong *)(lVar2 + lVar3) =
                   lVar4 + uVar5 * -0x1000000 | *(ulong *)(lVar2 + lVar3) & 3 | 2;
              *(long *)(lVar2 + lVar3 + 8) = lVar9;
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x40000);
      FUN_ffffff800888a390();
      if ((uVar1 >> 0x26 & 1) == 0) {
        lVar2 = uVar1 - DAT_ffffff80087f04c0;
      }
      else {
        lVar2 = (uVar1 & 0x3fffffffff) + DAT_ffffff80087f04b0;
      }
      FUN_ffffff8008865080(lVar2,0x200000);
      return;
    }
  }
  uVar7 = uVar7 >> 2;
  goto LAB_ffffff80088656c8;
}

