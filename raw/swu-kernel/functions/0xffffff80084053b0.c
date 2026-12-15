// 功能：功能未能确认；可见将 0 写入 plVar5 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_ffffff80084053b0
// address: 0xffffff80084053b0
// body: available
// range: 0xffffff80084053b0-0xffffff800840553b inclusive
// range: 0xffffff8008405540-0xffffff8008405547 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80084053b0(long param_1,long param_2)

{
  undefined8 uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  FUN_ffffff8008014090();
  plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x98);
  if (plVar5 == (long *)0x0) {
    iVar4 = -0xc;
  }
  else {
    *(long **)(param_1 + 0x100) = plVar5;
    plVar5[10] = (long)(plVar5 + 10);
    *(undefined2 *)(plVar5 + 0x12) = 0;
    *(undefined2 *)((long)plVar5 + 0x92) = 0;
    *plVar5 = param_1;
    plVar5[0xb] = (long)(plVar5 + 10);
    plVar5[0xc] = (long)(plVar5 + 0xc);
    plVar5[0xd] = (long)(plVar5 + 0xc);
    iVar4 = FUN_ffffff8008404fa0(param_2 + -0x48,plVar5);
    if (iVar4 == 0) {
      iVar4 = (**(code **)(param_2 + -0x28))(plVar5);
      if (-1 < iVar4) {
        if ((*(byte *)(plVar5 + 7) & 1) == 0) {
LAB_ffffff8008405480:
          puVar6 = *(undefined8 **)(param_2 + -0x40);
          sVar3 = *(short *)((long)plVar5 + 0x41);
          uVar1 = puVar6[1];
          *(undefined8 *)((long)plVar5 + 0x39) = *puVar6;
          *(undefined8 *)((long)plVar5 + 0x41) = uVar1;
          cVar2 = *(char *)((long)plVar5 + 0x49);
          *(undefined2 *)((long)plVar5 + 0x49) = *(undefined2 *)(puVar6 + 2);
          if (sVar3 != 0) {
            *(short *)((long)plVar5 + 0x41) = sVar3;
          }
          if (*(short *)((long)plVar5 + 0x43) != 0) {
            *(short *)((long)plVar5 + 0x43) = *(short *)((long)plVar5 + 0x43);
          }
          if (*(short *)((long)plVar5 + 0x45) == 0) {
            *(undefined2 *)((long)plVar5 + 0x45) = 0x409;
          }
          else {
            *(short *)((long)plVar5 + 0x45) = *(short *)((long)plVar5 + 0x45);
          }
          if (cVar2 != '\0') {
            *(char *)((long)plVar5 + 0x49) = cVar2;
          }
          if (*(char *)((long)plVar5 + 0x47) != '\0') {
            *(char *)((long)plVar5 + 0x47) = *(char *)((long)plVar5 + 0x47);
          }
          if ((char)plVar5[9] != '\0') {
            *(char *)(plVar5 + 9) = (char)plVar5[9];
          }
          if (((*(byte *)(param_2 + -0x2c) & 1) != 0) && (*(char *)((long)plVar5 + 0x49) == '\0')) {
            FUN_ffffff8008371700(*plVar5 + 0x60,s_userspace_failed_to_provide_iSer_ffffff80087cc458)
            ;
          }
          FUN_ffffff80083717d0
                    (*plVar5 + 0x60,s__s_ready_ffffff80087cc488,*(undefined8 *)(param_2 + -0x48));
          return 0;
        }
        iVar4 = FUN_ffffff80084050a8(plVar5,*(undefined8 *)(param_1 + 0x30));
        if (iVar4 == 0) goto LAB_ffffff8008405480;
      }
    }
    FUN_ffffff8008405280(param_1,0);
  }
  return iVar4;
}

