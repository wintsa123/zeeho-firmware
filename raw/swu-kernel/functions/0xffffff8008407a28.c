// 功能：功能未能确认；可见将 2 写入 lVar3 偏移 0x14c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008407a28
// address: 0xffffff8008407a28
// body: available
// range: 0xffffff8008407a28-0xffffff8008407bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008407a28(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  undefined1 local_29;
  char local_28 [40];
  
  lVar6 = -0x24;
  FUN_ffffff8008014090();
  iVar1 = FUN_ffffff800827cb48(local_28,0x28,s__02i__02i___s____s_ffffff80087de168 + 0x10,param_2);
  if (iVar1 < 0x28) {
    puVar2 = (undefined1 *)FUN_ffffff8008270800(local_28,0x2e);
    if (puVar2 == (undefined1 *)0x0) {
      lVar6 = -0x16;
      FUN_ffffff80080fcfec(&DAT_ffffff80087cc570);
    }
    else {
      *puVar2 = 0;
      lVar6 = -0x16;
      if (local_28[0] != '\0') {
        iVar1 = FUN_ffffff800828a8f0(puVar2 + 1,0,&local_29);
        lVar6 = (long)iVar1;
        if (iVar1 == 0) {
          lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x228);
          if (lVar3 == 0) {
            lVar6 = -0xc;
          }
          else {
            lVar6 = FUN_ffffff800811e7f0(local_28,0x24000c0);
            *(long *)(lVar3 + 0x120) = lVar6;
            if (lVar6 == 0) {
              uVar4 = 0;
              lVar6 = -0xc;
            }
            else {
              *(long *)(lVar3 + 0x110) = lVar3 + 0x110;
              *(undefined1 *)(lVar3 + 0x148) = local_29;
              *(undefined2 *)(lVar3 + 0x14c) = 2;
              *(undefined1 *)(lVar3 + 0x14a) = 0x80;
              *(long *)(lVar3 + 0x118) = lVar3 + 0x110;
              *(long *)(lVar3 + 0x200) = lVar3 + 0x200;
              *(long *)(lVar3 + 0x208) = lVar3 + 0x200;
              FUN_ffffff80081df4f0(lVar3,param_2,&DAT_ffffff8008a5b8a0);
              FUN_ffffff80081df4f0(lVar3 + 0x88,s_strings_ffffff80087cc5a8,&DAT_ffffff8008a5b8c8);
              plVar5 = *(long **)(lVar3 + 0x70);
              *(long *)(lVar3 + 0x70) = lVar3 + 0x100;
              *(long *)(lVar3 + 0x100) = lVar3 + 0x68;
              *(long **)(lVar3 + 0x108) = plVar5;
              *plVar5 = lVar3 + 0x100;
              iVar1 = FUN_ffffff8008402808(param_1 + 800,lVar3 + 0x120);
              if (iVar1 == 0) {
                return lVar3;
              }
              lVar6 = (long)iVar1;
              uVar4 = *(undefined8 *)(lVar3 + 0x120);
            }
            FUN_ffffff8008151e68(uVar4);
            FUN_ffffff8008151e68(lVar3);
          }
        }
      }
    }
  }
  return lVar6;
}

