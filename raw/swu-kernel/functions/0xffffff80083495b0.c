// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083495b0
// address: 0xffffff80083495b0
// body: available
// range: 0xffffff80083495b0-0xffffff800834965b inclusive
// range: 0xffffff8008349660-0xffffff80083496db inclusive
// range: 0xffffff80083496e0-0xffffff80083496e3 inclusive
// range: 0xffffff80083496e8-0xffffff800834973b inclusive
// range: 0xffffff8008349740-0xffffff800834974b inclusive
// range: 0xffffff8008349750-0xffffff800834978f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80083495b0(long param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  ushort *puVar4;
  ushort *puVar5;
  code *pcVar6;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff8008079780();
  if ((iVar2 == 0) && (_DAT_ffffff8008aa3cb4 == 0)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80083496e4);
    (*pcVar6)();
  }
  param_3 = param_3 / 2;
  if (param_4 == 0) {
    lVar3 = *(long *)(param_1 + 0x1a0);
    puVar4 = (ushort *)(*(long *)(param_1 + 0x180) + (long)param_2);
LAB_ffffff8008349604:
    pcVar6 = *(code **)(lVar3 + 0xa8);
    if (pcVar6 != (code *)0x0) goto LAB_ffffff800834960c;
LAB_ffffff8008349688:
    if (*(char *)(param_1 + 0x282) < '\0') {
      if (*(short *)(param_1 + 0x1e0) == 0x100) {
        iVar2 = param_3 + -1;
        if (param_3 != 0) {
          puVar5 = puVar4;
          do {
            uVar1 = *puVar5;
            iVar2 = iVar2 + -1;
            *puVar5 = (ushort)((uVar1 & 0xe00) << 4) | (ushort)((uVar1 & 0xe000) >> 4) |
                      uVar1 & 0x11ff;
            puVar5 = puVar5 + 1;
          } while (iVar2 != -1);
        }
      }
      else {
        iVar2 = param_3 + -1;
        puVar5 = puVar4;
        if (param_3 != 0) {
          do {
            uVar1 = *puVar5;
            iVar2 = iVar2 + -1;
            *puVar5 = (ushort)((uVar1 & 0x700) << 4) | (ushort)((uVar1 & 0x7000) >> 4) |
                      uVar1 & 0x88ff;
            puVar5 = puVar5 + 1;
          } while (iVar2 != -1);
        }
      }
    }
    else {
      iVar2 = param_3 + -1;
      puVar5 = puVar4;
      if (param_3 != 0) {
        do {
          iVar2 = iVar2 + -1;
          *puVar5 = *puVar5 ^ 0x800;
          puVar5 = puVar5 + 1;
        } while (iVar2 != -1);
        lVar3 = **(long **)(param_1 + 0x300);
        goto joined_r0xffffff800834971c;
      }
    }
  }
  else {
    lVar3 = *(long *)(param_1 + 0x1a0);
    if (*(code **)(lVar3 + 0xb0) == (code *)0x0) {
      puVar4 = (ushort *)(*(long *)(param_1 + 400) + (long)param_2);
      goto LAB_ffffff8008349604;
    }
    puVar4 = (ushort *)(**(code **)(lVar3 + 0xb0))(param_1,param_2);
    pcVar6 = *(code **)(*(long *)(param_1 + 0x1a0) + 0xa8);
    if (pcVar6 == (code *)0x0) goto LAB_ffffff8008349688;
LAB_ffffff800834960c:
    (*pcVar6)(param_1,puVar4,param_3);
  }
  lVar3 = **(long **)(param_1 + 0x300);
joined_r0xffffff800834971c:
  if ((param_1 == lVar3) && (_DAT_ffffff8008acd908 == 0)) {
    FUN_ffffff8008346698(param_1,puVar4,param_3);
  }
  FUN_ffffff8008044ec0(0xffffff8008ace500,4);
  return;
}

