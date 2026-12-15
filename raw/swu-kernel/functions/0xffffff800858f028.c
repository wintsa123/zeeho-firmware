// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683ea0、FUN_ffffff800858d340。
// rea decompile_all
// name: FUN_ffffff800858f028
// address: 0xffffff800858f028
// body: available
// range: 0xffffff800858f028-0xffffff800858f18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800858f028(long param_1,char param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  
  lVar1 = param_1 + 0x1584;
  plVar8 = (long *)(param_1 + 0x1288);
  plVar9 = (long *)(param_1 + 0x1270);
  FUN_ffffff8008014090();
  iVar10 = 0;
  iVar7 = 0;
  FUN_ffffff8008683ea0(lVar1);
LAB_ffffff800858f07c:
  do {
    for (plVar5 = (long *)*plVar9;
        (plVar5 != (long *)0x0 && (lVar3 = (long)(plVar5 + -1), lVar3 != 0));
        plVar5 = (long *)*plVar5) {
      if (*(char *)(plVar5 + 0x2f) == param_2) {
        iVar10 = iVar10 + 1;
        FUN_ffffff800858d340(lVar3,iVar7);
        FUN_ffffff80086842b0(lVar1);
        FUN_ffffff800858e8a0(lVar3);
        FUN_ffffff8008683ea0(lVar1);
        goto LAB_ffffff800858f07c;
      }
    }
    uVar2 = *(uint *)(plVar8 + 1);
    if (-1 < (int)uVar2) {
      lVar3 = *plVar8;
      do {
        while (plVar5 = *(long **)(lVar3 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 |
                                           (ulong)uVar2 << 3)), plVar5 != (long *)0x0) {
          while( true ) {
            plVar6 = plVar5 + -1;
            if (plVar6 == (long *)0x0) goto LAB_ffffff800858f0dc;
            if ((char)plVar5[0x2f] == param_2) break;
            plVar5 = (long *)*plVar5;
            if (plVar5 == (long *)0x0) goto LAB_ffffff800858f0dc;
          }
          iVar10 = iVar10 + 1;
          FUN_ffffff800858d340(plVar6,iVar7);
          FUN_ffffff80086842b0(lVar1);
          FUN_ffffff800858e8a0(plVar6);
          FUN_ffffff8008683ea0(lVar1);
          lVar3 = *plVar8;
        }
LAB_ffffff800858f0dc:
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0xffffffff);
    }
    iVar7 = iVar7 + 1;
    plVar8 = plVar8 + 2;
    plVar9 = plVar9 + 1;
    if (iVar7 == 3) {
      uVar4 = 0xfffffffd;
      if (iVar10 != 0) {
        uVar4 = 0;
      }
      FUN_ffffff80086842b0(lVar1);
      return uVar4;
    }
  } while( true );
}

