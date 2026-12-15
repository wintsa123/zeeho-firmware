// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270600、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff8008473540
// address: 0xffffff8008473540
// body: available
// range: 0xffffff8008473540-0xffffff800847361b inclusive
// range: 0xffffff8008473620-0xffffff800847372f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008473540(long param_1)

{
  ulong *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long local_200 [32];
  long local_100 [32];
  
  FUN_ffffff8008014090();
  uVar5 = *(ulong *)(param_1 + 0x80);
  FUN_ffffff8008270600(local_200,0,0x100);
  FUN_ffffff8008270600(local_100,0,0x100);
  FUN_ffffff8008681820(0xffffff8008ad4f48);
  uVar4 = *_DAT_ffffff8008ad4f70;
  puVar1 = _DAT_ffffff8008ad4f70 + -8;
  FUN_ffffff8008681d60(puVar1);
  while( true ) {
    while( true ) {
      if (uVar4 == 0) {
        FUN_ffffff8008071a08(puVar1);
        FUN_ffffff8008184a18(param_1,s_ion_client_0x_pK_dead__can_t_dum_ffffff80087db350,uVar5);
        FUN_ffffff8008681908(0xffffff8008ad4f48);
        return 0;
      }
      if (uVar4 <= uVar5) break;
      uVar4 = *(ulong *)(uVar4 + 0x10);
    }
    if (uVar5 == uVar4) break;
    uVar4 = *(ulong *)(uVar4 + 8);
  }
  FUN_ffffff8008071a08(puVar1);
  FUN_ffffff8008681820(uVar5 + 0x50);
  lVar6 = 0;
  lVar3 = FUN_ffffff8008277c00(uVar5 + 0x20);
  if (lVar3 != 0) {
    do {
      lVar3 = *(long *)(lVar3 + -8);
      uVar2 = *(uint *)(*(long *)(lVar3 + 0x28) + 0x48);
      if (local_100[uVar2] == 0) {
        local_100[uVar2] = *(long *)(*(long *)(lVar3 + 0x28) + 0x50);
        local_200[uVar2] = local_200[uVar2] + *(long *)(lVar3 + 0x40);
        lVar3 = FUN_ffffff8008277dd0();
        lVar6 = local_100[0];
      }
      else {
        local_200[uVar2] = local_200[uVar2] + *(long *)(lVar3 + 0x40);
        lVar3 = FUN_ffffff8008277dd0();
        lVar6 = local_100[0];
      }
      local_100[0] = lVar6;
    } while (lVar3 != 0);
  }
  lVar3 = 0;
  FUN_ffffff8008681908(uVar5 + 0x50);
  FUN_ffffff8008681908(0xffffff8008ad4f48);
  FUN_ffffff8008184a18
            (param_1,s__16_16s___16_16s_ffffff80087db3b0,s_heap_name_ffffff80087db3a0,
             s_size_in_bytes_ffffff80087db390);
  while( true ) {
    if (lVar6 != 0) {
      FUN_ffffff8008184a18
                (param_1,s__16_16s___16zu_ffffff80087db380,lVar6,
                 *(undefined8 *)((long)local_200 + lVar3));
    }
    lVar3 = lVar3 + 8;
    if (lVar3 == 0x100) break;
    lVar6 = *(long *)((long)local_100 + lVar3);
  }
  return 0;
}

