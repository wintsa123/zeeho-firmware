// 功能：功能未能确认；通过 lVar6 + 0xd8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008473d70
// address: 0xffffff8008473d70
// body: available
// range: 0xffffff8008473d70-0xffffff8008473e23 inclusive
// range: 0xffffff8008473e28-0xffffff8008474033 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008473d70(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x80);
  lVar7 = *(long *)(lVar6 + 0x28);
  FUN_ffffff8008184a18
            (param_1,s__16s__16s__16s_ffffff80087db4e8,s_client_ffffff80087db4e0,
             &DAT_ffffff8008786a70,&LAB_ffffff80087aa338);
  FUN_ffffff8008184d80(param_1,s__________________________________ffffff80087db4f8);
  FUN_ffffff8008681820(0xffffff8008ad4f48);
  for (lVar2 = FUN_ffffff8008277c00(lVar7 + 0xc0); lVar2 != 0; lVar2 = FUN_ffffff8008277dd0(lVar2))
  {
    lVar5 = lVar2 + 0x50;
    iVar1 = *(int *)(lVar6 + 0x48);
    FUN_ffffff8008681820(lVar5);
    lVar3 = FUN_ffffff8008277c00(lVar2 + 0x20);
    if (lVar3 == 0) {
      FUN_ffffff8008681908(lVar5);
    }
    else {
      lVar4 = 0;
      do {
        while (iVar1 == *(int *)(*(long *)(*(long *)(lVar3 + -8) + 0x28) + 0x48)) {
          lVar4 = lVar4 + *(long *)(*(long *)(lVar3 + -8) + 0x40);
          lVar3 = FUN_ffffff8008277dd0();
          if (lVar3 == 0) goto LAB_ffffff8008473e54;
        }
        lVar3 = FUN_ffffff8008277dd0();
      } while (lVar3 != 0);
LAB_ffffff8008473e54:
      FUN_ffffff8008681908(lVar5);
      if (lVar4 != 0) {
        if (*(long *)(lVar2 + 0x90) == 0) {
          FUN_ffffff8008184a18
                    (param_1,s__16s__16u__16zu_ffffff80087db568,*(undefined8 *)(lVar2 + 0x78),
                     *(undefined4 *)(lVar2 + 0x98),lVar4);
        }
        else {
          FUN_ffffff8008162238(auStack_10,0x10);
          FUN_ffffff8008184a18
                    (param_1,s__16s__16u__16zu_ffffff80087db568,auStack_10,
                     *(undefined4 *)(lVar2 + 0x98),lVar4);
        }
      }
    }
  }
  lVar5 = 0;
  lVar2 = 0;
  FUN_ffffff8008681908(0xffffff8008ad4f48);
  FUN_ffffff8008184d80(param_1,s__________________________________ffffff80087db4f8);
  FUN_ffffff8008184d80(param_1,s_orphaned_allocations__info_is_fr_ffffff80087db530);
  FUN_ffffff8008681820(lVar7 + 0x58);
  lVar3 = FUN_ffffff8008277c00(lVar7 + 0x50);
joined_r0xffffff8008473ee8:
  do {
    if (lVar3 == 0) {
      FUN_ffffff8008681908(lVar7 + 0x58);
      FUN_ffffff8008184d80(param_1,s__________________________________ffffff80087db4f8);
      FUN_ffffff8008184a18
                (param_1,s__16s__16zu_ffffff80087db5a8,s_total_orphaned_ffffff80087db598,lVar5);
      FUN_ffffff8008184a18(param_1,s__16s__16zu_ffffff80087db5a8,s_total_ffffff80087db5b8,lVar2);
      if ((*(ulong *)(lVar6 + 0x40) & 1) != 0) {
        FUN_ffffff8008184a18
                  (param_1,s__16s__16zu_ffffff80087db5a8,s_deferred_free_ffffff80087db5c0,
                   *(undefined8 *)(lVar6 + 0xa8));
      }
      FUN_ffffff8008184d80(param_1,s__________________________________ffffff80087db4f8);
      if (*(code **)(lVar6 + 0xd8) != (code *)0x0) {
        (**(code **)(lVar6 + 0xd8))(lVar6,param_1,param_2);
      }
      return 0;
    }
    if (*(int *)(*(long *)(lVar3 + 0x20) + 0x48) == *(int *)(lVar6 + 0x48)) {
      lVar2 = lVar2 + *(long *)(lVar3 + 0x38);
      if (*(int *)(lVar3 + 0xa8) == 0) {
        FUN_ffffff8008184a18
                  (param_1,s__16s__16u__16zu__d__d_ffffff80087db580,lVar3 + 0xac,
                   *(undefined4 *)(lVar3 + 0xbc),*(long *)(lVar3 + 0x38),
                   *(undefined4 *)(lVar3 + 0x70),*(undefined4 *)(lVar3 + -8));
        lVar5 = lVar5 + *(long *)(lVar3 + 0x38);
        lVar3 = FUN_ffffff8008277dd0(lVar3);
        goto joined_r0xffffff8008473ee8;
      }
    }
    lVar3 = FUN_ffffff8008277dd0(lVar3);
  } while( true );
}

