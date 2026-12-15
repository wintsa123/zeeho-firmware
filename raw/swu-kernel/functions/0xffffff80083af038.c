// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083af038
// address: 0xffffff80083af038
// body: available
// range: 0xffffff80083af038-0xffffff80083af1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083af038(long *param_1,undefined4 *param_2,long param_3,int param_4,uint param_5)

{
  long lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  lVar4 = *param_1;
  *(char *)(param_2 + 3) = (char)*(undefined2 *)((long)param_1 + 0xac);
  *(long *)(param_2 + 4) = param_1[0x17];
  param_2[1] = (int)param_1[0x16];
  lVar1 = param_1[0x19];
  *(long *)(param_2 + 6) = param_1[0x18];
  *(long *)(param_2 + 8) = lVar1;
  *(long *)(param_2 + 10) = param_1[0x1a];
  *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(param_1[0x1d] + 0x150);
  *param_2 = (int)param_1[0x29];
  param_2[2] = (int)param_1[0x1c];
  *(char *)((long)param_2 + 0xd) = (char)param_1[0x15];
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0x17] = (long)(param_2 + 0xe);
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined8 *)(param_1[0x1d] + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  if (param_5 == 0) {
    *(undefined4 *)(param_1 + 0x16) = 3;
    if (param_3 != 0) {
      if (0x10 < param_4) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80083af1fc);
        (*pcVar2)();
      }
      FUN_ffffff8008270300(param_1[0x17],param_3,(long)param_4);
      *(ushort *)((long)param_1 + 0xac) =
           (ushort)(byte)(&DAT_ffffff80086be200)[(int)(uint)(*(byte *)param_1[0x17] >> 5)];
    }
  }
  else {
    if (0x60 < param_5) {
      param_5 = 0x60;
    }
    *(uint *)(param_1 + 0x1a) = param_5;
    FUN_ffffff800827fe70(param_2 + 0x12,param_1[0x1e],param_5);
    param_1[0x18] = (long)(param_2 + 0x12);
    *(undefined4 *)(param_1 + 0x19) = 1;
    *(undefined4 *)((long)param_1 + 0xcc) = 1;
    *(undefined4 *)(param_1 + 0x16) = 2;
    *(undefined1 *)param_1[0x17] = 3;
    *(char *)(param_1[0x17] + 4) = (char)param_1[0x1a];
    *(ushort *)((long)param_1 + 0xac) =
         (ushort)(byte)(&DAT_ffffff80086be200)[(int)(uint)(*(byte *)param_1[0x17] >> 5)];
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((byte)(*(char *)(lVar4 + 0xa1) - 1U) < 3) {
    *(byte *)(param_1[0x17] + 1) =
         *(byte *)(param_1[0x17] + 1) & 0x1f | (byte)((int)*(undefined8 *)(lVar4 + 0x88) << 5);
  }
  puVar3 = (undefined8 *)param_1[0x1e];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  return;
}

