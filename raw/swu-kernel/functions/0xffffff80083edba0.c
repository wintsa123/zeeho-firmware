// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c10、FUN_ffffff8008684008。
// rea decompile_all
// name: FUN_ffffff80083edba0
// address: 0xffffff80083edba0
// body: available
// range: 0xffffff80083edba0-0xffffff80083edc8b inclusive
// range: 0xffffff80083edc90-0xffffff80083edd63 inclusive
// range: 0xffffff80083eddfc-0xffffff80083ede23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083edba0(undefined8 *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  code *pcVar6;
  long *plVar7;
  undefined8 uVar8;
  
  puVar1 = param_1 + 0x7b;
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff8008683c10(puVar1);
  plVar7 = (long *)param_1[0x7e];
  FUN_ffffff8008684008(puVar1,uVar4);
  plVar5 = (long *)*plVar7;
  do {
    while( true ) {
      if (plVar7 == plVar5) {
        if ((*(char *)((long)param_1 + 0x3fe) != '\0') &&
           (pcVar6 = (code *)param_1[0x6c], pcVar6 != (code *)0x0)) {
          if ((long *)param_1[0xae] == (long *)0x0) {
            uVar4 = *param_1;
          }
          else {
            uVar4 = *(undefined8 *)(*(long *)param_1[0xae] + 0x60);
          }
          if ((long *)param_1[0xaf] == (long *)0x0) {
            uVar8 = *param_1;
          }
          else {
            uVar8 = *(undefined8 *)(*(long *)param_1[0xaf] + 0x60);
          }
          plVar5 = (long *)*plVar7;
          if (plVar7 != plVar5) {
            while( true ) {
              cVar2 = (*pcVar6)(param_1,plVar7[2],plVar5 + -10);
              if (cVar2 == '\0') {
                plVar5 = (long *)*plVar5;
              }
              else {
                FUN_ffffff80083edb10(uVar8,plVar5 + -3,2);
                FUN_ffffff80083edb10(uVar4,plVar5 + -5,1);
                plVar5 = (long *)*plVar5;
              }
              if (plVar7 == plVar5) break;
              pcVar6 = (code *)param_1[0x6c];
            }
          }
        }
        if (((*(char *)((long)param_1 + 0x3fd) != '\0') && ((code *)param_1[0x89] != (code *)0x0))
           && (iVar3 = (*(code *)param_1[0x89])(param_1,plVar7), iVar3 != 0)) {
          FUN_ffffff8008371618(param_1,s_failed_to_unprepare_message___d_ffffff80087c8f08,iVar3);
        }
        uVar4 = FUN_ffffff8008683c10(puVar1);
        *(undefined1 *)((long)param_1 + 0x3fd) = 0;
        param_1[0x7e] = 0;
        FUN_ffffff8008043530(param_1 + 0x6e,param_1 + 0x76);
        FUN_ffffff8008684008(puVar1,uVar4);
        plVar7[10] = 0;
        if ((code *)plVar7[4] != (code *)0x0) {
          (*(code *)plVar7[4])(plVar7[5]);
        }
        return;
      }
      plVar5 = plVar5 + -10;
      if (param_1[0xb1] == *plVar5) break;
      if (plVar5[1] != param_1[0xb0]) goto LAB_ffffff80083edc00;
LAB_ffffff80083edc34:
      plVar5[1] = 0;
      plVar5 = (long *)plVar5[10];
    }
    *plVar5 = 0;
    if (plVar5[1] == param_1[0xb0]) goto LAB_ffffff80083edc34;
LAB_ffffff80083edc00:
    plVar5 = (long *)plVar5[10];
  } while( true );
}

