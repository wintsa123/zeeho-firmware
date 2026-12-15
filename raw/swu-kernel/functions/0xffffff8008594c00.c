// 功能：功能未能确认；函数体调用了 FUN_ffffff80080996d0、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff8008594c00
// address: 0xffffff8008594c00
// body: available
// range: 0xffffff8008594c00-0xffffff8008594da3 inclusive
// range: 0xffffff8008594da8-0xffffff8008594df3 inclusive
// range: 0xffffff8008594df8-0xffffff8008594e03 inclusive
// range: 0xffffff8008594e08-0xffffff8008594e33 inclusive
// range: 0xffffff8008594e38-0xffffff8008594e57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008594c00(long param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined4 local_18 [2];
  undefined4 local_10;
  undefined4 uStack_c;
  
  lVar8 = param_1 + -0x220;
  FUN_ffffff8008014090();
  lVar4 = FUN_ffffff80080996d0();
  FUN_ffffff8008683b40(param_1 + -0x1e4);
  cVar1 = *(char *)(param_1 + -0x168);
  if (cVar1 == '\x05') goto LAB_ffffff8008594d10;
  if (cVar1 != '\x04') {
    lVar6 = *(long *)(param_1 + -0x100);
    if (lVar6 == 0) {
      lVar7 = 0x7fffffffffffffff;
LAB_ffffff8008594c58:
      if (*(long *)(param_1 + -0xf0) == 0) {
LAB_ffffff8008594d90:
        lVar6 = lVar7;
        if (*(char *)(param_1 + -0x167) == '\0') {
          lVar5 = *(long *)(param_1 + -0x108);
          if (lVar5 == 0) {
LAB_ffffff8008594cc8:
            lVar5 = *(long *)(param_1 + -0xf8);
            if (lVar5 == 0) {
              *(undefined1 *)(param_1 + -0x167) = 0;
              lVar6 = lVar7;
              goto LAB_ffffff8008594cd4;
            }
            bVar2 = false;
LAB_ffffff8008594dac:
            lVar6 = *(long *)(param_1 + -8);
            if (*(long *)(param_1 + -8) == 0) {
              lVar6 = lVar4;
            }
            lVar6 = (lVar5 - lVar4) + lVar6;
            if (lVar6 < 1) {
              *(undefined1 *)(param_1 + -0x167) = 1;
              lVar6 = lVar7;
            }
            else {
              *(bool *)(param_1 + -0x167) = bVar2;
              if (lVar6 < lVar7) {
                if (!bVar2) goto LAB_ffffff8008594ce0;
              }
              else {
                lVar6 = lVar7;
                if (!bVar2) goto LAB_ffffff8008594cd4;
              }
            }
          }
          else {
LAB_ffffff8008594c98:
            lVar5 = (lVar5 + *(long *)(param_1 + -0x10)) - lVar4;
            lVar7 = lVar6;
            if (0 < lVar5) {
              if (lVar5 < lVar6) {
                *(uint *)(param_1 + -0x70) = *(uint *)(param_1 + -0x70) | 2;
                *(long *)(param_1 + 0x70) = lVar5;
                lVar7 = lVar5;
              }
              goto LAB_ffffff8008594cc8;
            }
            bVar2 = true;
            lVar5 = *(long *)(param_1 + -0xf8);
            *(uint *)(param_1 + -0x70) = *(uint *)(param_1 + -0x70) & 0xfffffffd;
            if (lVar5 != 0) goto LAB_ffffff8008594dac;
            *(undefined1 *)(param_1 + -0x167) = 1;
          }
          local_18[0] = 0;
          local_10 = 0;
          uStack_c = 0x18;
          FUN_ffffff80085937f0(lVar8,local_18);
        }
LAB_ffffff8008594cd4:
        if (lVar6 == 0x7fffffffffffffff) goto LAB_ffffff8008594d10;
      }
      else {
        lVar6 = *(long *)(param_1 + -8);
        if (*(long *)(param_1 + -8) == 0) {
          lVar6 = lVar4;
        }
        lVar6 = (*(long *)(param_1 + -0xf0) - lVar4) + lVar6;
        if (lVar6 < 1) goto LAB_ffffff8008594d4c;
        if (lVar7 <= lVar6) goto LAB_ffffff8008594d90;
        if (*(char *)(param_1 + -0x167) == '\0') {
          lVar5 = *(long *)(param_1 + -0x108);
          lVar7 = lVar6;
          if (lVar5 != 0) goto LAB_ffffff8008594c98;
          goto LAB_ffffff8008594cc8;
        }
      }
LAB_ffffff8008594ce0:
      if (lVar6 < 0x225c17d04) {
        lVar6 = lVar6 * 1000000000;
      }
      else {
        lVar6 = 0x7fffffffffffffff;
      }
      FUN_ffffff80080940d0(param_1,lVar6,0,1);
      goto LAB_ffffff8008594d10;
    }
    lVar7 = (lVar6 + *(long *)(param_1 + -0x10)) - lVar4;
    if (0 < lVar7) goto LAB_ffffff8008594c58;
    if ((*(uint *)(param_1 + -0x70) >> 1 & 1) != 0) {
      lVar7 = lVar6 - *(ulong *)(param_1 + 0x70);
      *(ulong *)(param_1 + -0x10) = ~*(ulong *)(param_1 + 0x70) + lVar4;
      goto LAB_ffffff8008594c58;
    }
LAB_ffffff8008594d4c:
    if ((cVar1 == '\x01') && (*(int *)(param_1 + -0x1d0) == 0)) {
      *(undefined1 *)(param_1 + -0x168) = 4;
    }
  }
  iVar3 = FUN_ffffff8008594a80(lVar8);
  if (iVar3 == 0) {
    local_18[0] = 1;
    local_10 = 0;
    uStack_c = 0x18;
    FUN_ffffff80085937f0(lVar8,local_18);
  }
LAB_ffffff8008594d10:
  FUN_ffffff8008683fb8(param_1 + -0x1e4);
  return 0;
}

