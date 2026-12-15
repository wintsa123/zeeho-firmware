// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff8008151e68。
// rea decompile_all
// name: FUN_ffffff800856dae8
// address: 0xffffff800856dae8
// body: available
// range: 0xffffff800856dae8-0xffffff800856dc43 inclusive
// range: 0xffffff800856dc48-0xffffff800856dc87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800856dae8(long *param_1)

{
  int iVar1;
  undefined1 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  plVar7 = (long *)param_1[2];
  lVar3 = param_1[4];
  uVar2 = *(undefined1 *)(*param_1 + 0x50);
  if (plVar7 == (long *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    if (lVar3 == 0) goto LAB_ffffff800856dbd4;
LAB_ffffff800856db3c:
    if (((long)(int)lVar3 == plVar7[2]) && (plVar7[3] == 0)) goto LAB_ffffff800856dbdc;
LAB_ffffff800856db48:
    if (*(char *)((long)plVar7 + 0x21) != '\0') {
      *(undefined1 *)((long)plVar7 + 0x22) = 0;
      plVar4 = (long *)param_1[3];
      if (plVar4 == (long *)0x0) {
LAB_ffffff800856db84:
        plVar4 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2080020,0x28);
        if (plVar4 == (long *)0x0) goto LAB_ffffff800856dbc4;
        lVar6 = plVar7[1];
        *plVar4 = *plVar7;
        plVar4[1] = lVar6;
        lVar6 = plVar7[3];
        plVar4[2] = plVar7[2];
        plVar4[3] = lVar6;
        lVar6 = plVar7[4];
        *plVar4 = param_1[3];
        plVar4[4] = lVar6;
        param_1[3] = (long)plVar4;
      }
      else {
        iVar1 = (int)plVar4[1];
        while ((int)plVar7[1] != iVar1) {
          plVar4 = (long *)*plVar4;
          if (plVar4 == (long *)0x0) goto LAB_ffffff800856db84;
          iVar1 = (int)plVar4[1];
        }
      }
      iVar8 = iVar8 + 1;
      *(undefined1 *)((long)plVar4 + 0x22) = uVar2;
    }
LAB_ffffff800856dbc4:
    while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
      while( true ) {
        if (param_1[4] != 0) goto LAB_ffffff800856db3c;
LAB_ffffff800856dbd4:
        if (plVar7[3] == 0) goto LAB_ffffff800856db48;
LAB_ffffff800856dbdc:
        if (*(char *)((long)plVar7 + 0x21) != '\0') break;
        plVar4 = (long *)param_1[3];
        if (plVar4 == (long *)0x0) {
LAB_ffffff800856dc18:
          *(undefined1 *)((long)plVar7 + 0x22) = uVar2;
        }
        else {
          if ((int)plVar4[1] != (int)plVar7[1]) {
            while (plVar5 = (long *)*plVar4, plVar5 != (long *)0x0) {
              if (*(int *)(plVar5 + 1) == (int)plVar7[1]) {
                *plVar4 = *plVar5;
                FUN_ffffff8008151e68();
                goto LAB_ffffff800856dc54;
              }
              plVar4 = plVar5;
            }
            goto LAB_ffffff800856dc18;
          }
          param_1[3] = *plVar4;
          FUN_ffffff8008151e68(plVar4);
LAB_ffffff800856dc54:
          *(undefined1 *)((long)plVar7 + 0x22) = uVar2;
        }
        iVar8 = iVar8 + 1;
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return iVar8;
        }
      }
    }
  }
  return iVar8;
}

