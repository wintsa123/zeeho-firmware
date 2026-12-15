// 功能：功能未能确认；可见将 1 写入 plVar4 偏移 0x2b 处的操作。
// rea decompile_all
// name: FUN_ffffff8008612188
// address: 0xffffff8008612188
// body: available
// range: 0xffffff8008612188-0xffffff800861232b inclusive
// range: 0xffffff8008612330-0xffffff800861235b inclusive
// range: 0xffffff8008612360-0xffffff800861238b inclusive
// range: 0xffffff8008612390-0xffffff80086123a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff8008612188(long param_1)

{
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff80085f7268(param_1);
  if (lVar3 == 0) {
    plVar4 = (long *)0x0;
  }
  else {
    plVar4 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x170);
    if (plVar4 == (long *)0x0) {
      FUN_ffffff80085f7308(lVar3);
      plVar4 = (long *)0x0;
    }
    else {
      *(long **)(param_1 + 0x548) = plVar4;
      *(undefined4 *)(plVar4 + 0x2b) = 1;
      FUN_ffffff8008370450(param_1 + 0x288);
      *plVar4 = param_1;
      plVar4[1] = lVar3;
      cVar2 = *(char *)(param_1 + 0x35);
      lVar3 = *(long *)(param_1 + 0x540);
      if (cVar2 == -0x80) {
        if (*(int *)(lVar3 + 0x620) == 0) {
          *(undefined4 *)(plVar4 + 2) = *(undefined4 *)(lVar3 + 0x618);
          *(undefined4 *)((long)plVar4 + 0x14) = 0;
          *(undefined1 *)((long)plVar4 + 0x19) = 6;
        }
        else {
          *(int *)(plVar4 + 2) = *(int *)(lVar3 + 0x620);
          *(undefined4 *)((long)plVar4 + 0x14) = 0;
          *(undefined1 *)((long)plVar4 + 0x19) = 6;
        }
      }
      else {
        uVar1 = *(undefined4 *)(lVar3 + 0x618);
        *(undefined1 *)((long)plVar4 + 0x19) = 6;
        *(undefined4 *)(plVar4 + 2) = uVar1;
        *(undefined4 *)((long)plVar4 + 0x14) = 0;
        if ((cVar2 == '\x01') && (((uint)*(undefined8 *)(lVar3 + 0xf08) >> 0x16 & 1) != 0)) {
          *(undefined1 *)((long)plVar4 + 0x19) = 0xe;
        }
      }
      if (((uint)*(undefined8 *)(lVar3 + 0xf08) >> 0x17 & 1) != 0) {
        if (((*(byte *)(lVar3 + 0x277) & 1) == 0) ||
           (((uint)*(undefined8 *)(lVar3 + 0xf08) >> 0x10 & 1) == 0)) {
          if ((*(ulong *)(lVar3 + 0xf08) >> 0x24 & 1) != 0) {
            *(byte *)((long)plVar4 + 0x19) = *(byte *)((long)plVar4 + 0x19) | 0x80;
          }
        }
        else {
          *(byte *)((long)plVar4 + 0x19) = *(byte *)((long)plVar4 + 0x19) | 0x80;
        }
      }
      FUN_ffffff8008071340(plVar4 + 0x12,s__conn_>ident_lock_ffffff80087ecc58,&DAT_ffffff8008adcc58)
      ;
      FUN_ffffff8008071340(plVar4 + 0x26,s__conn_>chan_lock_ffffff80087ecc70,&DAT_ffffff8008adcc58);
      plVar4[0x24] = (long)(plVar4 + 0x24);
      plVar4[0x25] = (long)(plVar4 + 0x24);
      plVar4[0x2c] = (long)(plVar4 + 0x2c);
      plVar4[0x2d] = (long)(plVar4 + 0x2c);
      plVar4[4] = 0xfffffffe0;
      plVar4[5] = (long)(plVar4 + 5);
      plVar4[6] = (long)(plVar4 + 5);
      plVar4[7] = (long)FUN_ffffff8008616638;
      FUN_ffffff80080921b8(plVar4 + 8,0x200000,0,0);
      *(undefined2 *)((long)plVar4 + 0xcc) = 0;
      plVar4[0xb] = (long)FUN_ffffff800803c040;
      plVar4[0xc] = (long)(plVar4 + 4);
      plVar4[0x17] = (long)(plVar4 + 0x17);
      *(undefined2 *)((long)plVar4 + 0xce) = 0;
      plVar4[0x18] = (long)(plVar4 + 0x17);
      *(undefined4 *)(plVar4 + 0x19) = 0;
      plVar4[0x1b] = (long)(plVar4 + 0x1b);
      plVar4[0x1a] = 0xfffffffe0;
      plVar4[0x1c] = (long)(plVar4 + 0x1b);
      plVar4[0x1d] = (long)FUN_ffffff800861a0a8;
      plVar4[0x1e] = 0xfffffffe0;
      plVar4[0x1f] = (long)(plVar4 + 0x1f);
      plVar4[0x20] = (long)(plVar4 + 0x1f);
      *(undefined1 *)(plVar4 + 0x22) = 0x13;
      plVar4[0x21] = (long)FUN_ffffff80086108d0;
    }
  }
  return plVar4;
}

