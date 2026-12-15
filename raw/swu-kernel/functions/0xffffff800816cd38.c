// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800816cd38
// address: 0xffffff800816cd38
// body: available
// range: 0xffffff800816cd38-0xffffff800816cf13 inclusive
// range: 0xffffff800816cf18-0xffffff800816cf4b inclusive
// range: 0xffffff800816cf50-0xffffff800816cf73 inclusive
// range: 0xffffff800816cf78-0xffffff800816cfab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800816cd38(undefined4 param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint *puVar5;
  int iVar6;
  long lVar7;
  int local_2c;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined1 auStack_10 [4];
  uint local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  local_28 = 0;
  iVar6 = 0;
  do {
    uVar3 = FUN_ffffff800816c340(param_2,0,0);
    uVar4 = FUN_ffffff800816c508(param_1,uVar3,iVar6,&local_20,auStack_10,&local_2c);
    if (0xfffffffffffff000 < uVar4) {
      return uVar4;
    }
    if (local_2c != 0) {
      FUN_ffffff8008173cd8(local_18);
      FUN_ffffff8008180028(local_20);
      FUN_ffffff800816c2b8(uVar4);
      return 0xffffffffffffffeb;
    }
    iVar2 = FUN_ffffff8008180418(local_20);
    if (iVar2 == 0) {
      do {
        while( true ) {
          FUN_ffffff8008681dc8(*(long *)(local_18 + 0x30) + 0xa0);
          puVar5 = (uint *)FUN_ffffff800816abf0(auStack_10,local_18,iVar6);
          if (puVar5 < (uint *)0xfffffffffffff001) {
            if (*(char *)(local_8 + (ulong)local_c) == '\0') {
              iVar2 = -2;
              lVar7 = *(long *)(puVar5 + 0xc);
              if ((*puVar5 & 0x700000) != 0) {
                FUN_ffffff8008179618(lVar7);
                iVar2 = FUN_ffffff80081683e8
                                  (local_20,*(undefined8 *)(local_18 + 0x30),puVar5,&local_28);
              }
              FUN_ffffff8008173cd8(puVar5);
              FUN_ffffff8008071a58(*(long *)(local_18 + 0x30) + 0xa0);
              if (lVar7 != 0) {
                FUN_ffffff8008179be0(lVar7);
              }
            }
            else if ((*puVar5 & 0x700000) == 0) {
              FUN_ffffff8008173cd8();
              iVar2 = -2;
              FUN_ffffff8008071a58(*(long *)(local_18 + 0x30) + 0xa0);
            }
            else {
              iVar2 = ((*puVar5 & 0x600000) != 0x200000) - 0x15;
              FUN_ffffff8008173cd8();
              FUN_ffffff8008071a58(*(long *)(local_18 + 0x30) + 0xa0);
            }
          }
          else {
            iVar2 = (int)puVar5;
            FUN_ffffff8008071a58(*(long *)(local_18 + 0x30) + 0xa0);
          }
          if (local_28 == 0) goto LAB_ffffff800816cf08;
          DataMemoryBarrier(2,3);
          lVar7 = *(long *)(local_28 + 0x158);
          if ((lVar7 != 0) &&
             ((lVar7 + 0x28 != *(long *)(lVar7 + 0x28) || (lVar7 + 0x28 != *(long *)(lVar7 + 0x30)))
             )) break;
          FUN_ffffff8008179be0(local_28);
          local_28 = 0;
        }
        iVar2 = FUN_ffffff80081b33a0(local_28,1,4);
        FUN_ffffff8008179be0(local_28);
        local_28 = 0;
      } while (iVar2 == 0);
LAB_ffffff800816cf08:
      FUN_ffffff80081805c8(local_20);
    }
    FUN_ffffff8008173cd8(local_18);
    FUN_ffffff8008180028(local_20);
    FUN_ffffff800816c2b8(uVar4);
    bVar1 = iVar6 != 0;
    iVar6 = 0x20;
    if (bVar1 || iVar2 != -0x74) {
      return (long)iVar2;
    }
  } while( true );
}

