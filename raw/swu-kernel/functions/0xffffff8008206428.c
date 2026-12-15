// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008206428
// address: 0xffffff8008206428
// body: available
// range: 0xffffff8008206428-0xffffff800820652b inclusive
// range: 0xffffff8008206530-0xffffff800820659b inclusive
// range: 0xffffff80082065a0-0xffffff80082065b3 inclusive
// range: 0xffffff80082065b8-0xffffff800820662b inclusive
// range: 0xffffff8008206630-0xffffff800820663b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008206428
              (long param_1,int *param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_1 + 1000);
  if (param_6 == 0) {
    uVar3 = param_2[1];
    iVar6 = FUN_ffffff80082048a8(param_1,param_2,&local_8,&local_c);
    lVar2 = local_8;
    uVar4 = local_c;
    if (iVar6 < 0) goto LAB_ffffff80082064a8;
    if (iVar6 != 0) {
      lVar1 = local_8 + (-(ulong)(local_c >> 0x1f) & 0xffffffe000000000 | (ulong)local_c << 5);
      if ((param_4 != *(int *)(lVar1 + 0x50)) || (param_5 != *(int *)(lVar1 + 0x54))) {
        if (1 < (uVar3 >> 0x1d) - 2) goto LAB_ffffff8008206524;
        do {
          iVar6 = FUN_ffffff8008201fd0(param_1,&local_8,&local_c);
          if (iVar6 == -2) {
LAB_ffffff80082065b8:
            local_c = uVar4;
            local_8 = lVar2;
            goto LAB_ffffff80082065c0;
          }
          if (iVar6 != 0) goto LAB_ffffff80082064a8;
          if ((*param_2 != *(int *)(local_8 + (long)(int)local_c * 0x20 + 0x40)) ||
             (lVar1 = local_8 + (long)(int)local_c * 0x20, param_2[1] != *(int *)(lVar1 + 0x44)))
          goto LAB_ffffff80082065b8;
        } while ((param_4 != *(int *)(lVar1 + 0x50)) || (param_5 != *(int *)(lVar1 + 0x54)));
      }
LAB_ffffff80082065ac:
      iVar6 = 1;
      goto LAB_ffffff80082064a8;
    }
  }
  else {
    iVar6 = FUN_ffffff8008206398(param_1,param_2,param_3,param_4,param_5);
    if (iVar6 < 0) goto LAB_ffffff80082064a8;
    if (iVar6 != 1) {
      if (iVar6 != 2) {
        if (iVar6 != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800820662c);
          (*pcVar5)();
        }
        goto LAB_ffffff80082064a8;
      }
      goto LAB_ffffff80082065ac;
    }
  }
LAB_ffffff8008206524:
  iVar6 = 0;
LAB_ffffff80082064a8:
  FUN_ffffff8008681908(param_1 + 1000);
  return iVar6;
  while( true ) {
    if ((*param_2 != *(int *)(local_8 + (long)(int)local_c * 0x20 + 0x40)) ||
       (lVar2 = local_8 + (long)(int)local_c * 0x20, param_2[1] != *(int *)(lVar2 + 0x44)))
    goto LAB_ffffff8008206524;
    if ((param_4 == *(int *)(lVar2 + 0x50)) && (param_5 == *(int *)(lVar2 + 0x54))) break;
LAB_ffffff80082065c0:
    iVar6 = FUN_ffffff80082020e8(param_1,&local_8,&local_c);
    if (iVar6 != 0) {
      if (iVar6 == -2) goto LAB_ffffff8008206524;
      goto LAB_ffffff80082064a8;
    }
  }
  iVar6 = 1;
  goto LAB_ffffff80082064a8;
}

