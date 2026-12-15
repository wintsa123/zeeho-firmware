// 功能：功能未能确认；通过 plVar3[5] + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80086163c0
// address: 0xffffff80086163c0
// body: available
// range: 0xffffff80086163c0-0xffffff8008616593 inclusive
// range: 0xffffff8008616598-0xffffff8008616633 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80086163c0(long param_1)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  long lVar9;
  undefined2 local_88;
  undefined2 local_86;
  short local_84;
  undefined2 local_82;
  undefined1 auStack_80 [128];
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_1 + 0x130);
  plVar3 = *(long **)(param_1 + 0x120);
  plVar4 = (long *)**(long **)(param_1 + 0x120);
  do {
    if ((long *)(param_1 + 0x120) == plVar3) {
      FUN_ffffff8008681908(param_1 + 0x130);
      return;
    }
    lVar9 = (long)(plVar3 + -0x5d);
    lVar1 = (long)(plVar3 + 6);
    FUN_ffffff8008681820(lVar1);
    cVar2 = *(char *)(plVar3 + -0x59);
    if (*(char *)((long)plVar3 + -0x2a9) == '\x03') {
      if (cVar2 != '\x05') {
        if (cVar2 == '\x06') {
          local_86 = *(undefined2 *)((long)plVar3 + -0x2b4);
          local_88 = *(undefined2 *)((long)plVar3 + -0x2b2);
          iVar5 = FUN_ffffff8008615a88(lVar9,0);
          if (iVar5 == 0) {
            local_84 = 1;
            local_82 = 1;
          }
          else if (((uint)plVar3[-0x47] >> 6 & 1) == 0) {
            *(undefined1 *)(plVar3 + -0x59) = 7;
            (**(code **)(plVar3[5] + 0x28))(lVar9,7,0);
            local_84 = 0;
            local_82 = 0;
          }
          else {
            local_84 = 1;
            local_82 = 2;
            (**(code **)(plVar3[5] + 0x38))(lVar9);
          }
          FUN_ffffff80086113e8(param_1,*(undefined1 *)((long)plVar3 + -0x2a6),3,8,&local_88);
          if (((plVar3[-0x49] & 1U) == 0) && (local_84 == 0)) {
            FUN_ffffff800826f480(0,plVar3 + -0x49);
            uVar6 = FUN_ffffff8008610128(param_1);
            uVar7 = FUN_ffffff80086109b0(lVar9,auStack_80,0x80);
            FUN_ffffff80086113e8(param_1,uVar6,4,uVar7,auStack_80);
            *(char *)((long)plVar3 + -0x264) = *(char *)((long)plVar3 + -0x264) + '\x01';
          }
        }
        goto LAB_ffffff8008616428;
      }
      iVar5 = FUN_ffffff8008615a88(lVar9,1);
      if ((iVar5 == 0) ||
         ((*(char *)((long)plVar3 + -0x2a9) == '\x03' && (((uint)plVar3[-0x49] >> 5 & 1) != 0))))
      goto LAB_ffffff8008616428;
      uVar8 = 0;
      if (DAT_ffffff8008adcc50 == '\0') {
        uVar8 = 0x298;
      }
      if (*(char *)((long)plVar3 + -0x2aa) == '\x03') {
        if ((*(uint *)(param_1 + 0x14) & uVar8 & 8) == 0) goto LAB_ffffff8008616580;
LAB_ffffff8008616588:
        FUN_ffffff80086162d8(lVar9);
        goto LAB_ffffff8008616428;
      }
      if ((*(char *)((long)plVar3 + -0x2aa) == '\x04') &&
         ((*(uint *)(param_1 + 0x14) & uVar8 & 0x10) != 0)) goto LAB_ffffff8008616588;
LAB_ffffff8008616580:
      if (((uint)plVar3[-0x49] >> 7 & 1) == 0) goto LAB_ffffff8008616588;
      FUN_ffffff8008612e70(lVar9,0x68);
      FUN_ffffff8008681908(lVar1);
    }
    else {
      if (cVar2 != '\x01') {
        FUN_ffffff80086112e8(lVar9);
      }
LAB_ffffff8008616428:
      FUN_ffffff8008681908(lVar1);
    }
    plVar3 = plVar4;
    plVar4 = (long *)*plVar4;
  } while( true );
}

