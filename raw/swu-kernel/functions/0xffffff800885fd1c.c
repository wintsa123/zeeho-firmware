// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800885fd1c
// address: 0xffffff800885fd1c
// body: available
// range: 0xffffff800885fd1c-0xffffff800885feaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800885fd1c(void)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = -1;
  FUN_ffffff8008272a08(&DAT_ffffff8008ab0e78);
  while( true ) {
    iVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar2 + 1));
    if (DAT_ffffff80089bda00 <= iVar2) break;
    FUN_ffffff8008071340((&DAT_ffffff80089be8c8)[iVar2] + -0x7ff767f8b0);
    lVar3 = (&DAT_ffffff80089be8c8)[iVar2];
    *(undefined **)(&DAT_ffffff80089807d8 + lVar3) = &DAT_ffffff80089807d8 + lVar3;
    *(undefined **)(&DAT_ffffff80089807e0 + lVar3) = &DAT_ffffff80089807d8 + lVar3;
    lVar3 = (&DAT_ffffff80089be8c8)[iVar2];
    *(undefined **)(&DAT_ffffff80089807a8 + lVar3) = &DAT_ffffff80089807a8 + lVar3;
    *(undefined **)(&DAT_ffffff80089807b0 + lVar3) = &DAT_ffffff80089807a8 + lVar3;
    lVar3 = (&DAT_ffffff80089be8c8)[iVar2];
    *(undefined2 *)(&DAT_ffffff80089807a0 + lVar3) = 0;
    *(undefined2 *)(&DAT_ffffff80089807a2 + lVar3) = 0;
    lVar3 = (&DAT_ffffff80089be8c8)[iVar2];
    *(undefined **)(&DAT_ffffff80089807c8 + lVar3) = &DAT_ffffff80089807c8 + lVar3;
    *(undefined **)(&DAT_ffffff80089807d0 + lVar3) = &DAT_ffffff80089807c8 + lVar3;
  }
  FUN_ffffff8008087500
            (0xffffff8008ab0dc0,s__swhash_>hlist_mutex_ffffff8008791f58,&DAT_ffffff8008ab0fc8);
  FUN_ffffff80080f02f0(&DAT_ffffff80089dc3b8,s_software_ffffff8008791f70,1);
  FUN_ffffff80080f02f0(&DAT_ffffff80089dc4c8,0,0xffffffff);
  FUN_ffffff80080f02f0(&DAT_ffffff80089dc5d8,0,0xffffffff);
  FUN_ffffff80080f02f0(&DAT_ffffff80089dc6e8,s_tracepoint_ffffff8008791f80,2);
  lVar3 = tpidr_el1;
  FUN_ffffff80080f90a8(*(undefined4 *)(&DAT_ffffff8008978018 + lVar3));
  FUN_ffffff8008046248(&DAT_ffffff80089dc7f8);
  iVar2 = FUN_ffffff800885feb0();
  if (iVar2 != 0) {
    FUN_ffffff80080fcfec(s_hw_breakpoint_initialization_fai_ffffff8008791f90,iVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800885fe98);
    (*pcVar1)();
  }
  return;
}

