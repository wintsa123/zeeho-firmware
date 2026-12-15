// 功能：功能未能确认；检查 param_4 与掩码 0xfffffffffffffffe 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80084fd148
// address: 0xffffff80084fd148
// body: available
// range: 0xffffff80084fd148-0xffffff80084fd21b inclusive
// range: 0xffffff80084fd220-0xffffff80084fd27f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084fd148(long param_1,uint *param_2,int param_3,ulong param_4)

{
  uint uVar1;
  ulong *puVar2;
  uint *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint local_20 [8];
  
  FUN_ffffff8008014090();
  uVar4 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  if (uVar4 != 0) {
    if ((*(ushort *)(uVar4 + 0x60) >> 9 & 1) == 0) {
      if (*(long *)(uVar4 + 0x90) == 0) goto LAB_ffffff80084fd220;
      puVar2 = (ulong *)(*(long *)(uVar4 + 0x90) + 0x1e);
    }
    else {
      puVar2 = (ulong *)(uVar4 + 0xa0);
    }
    if ((param_4 & 0xfffffffffffffffe) == 0) {
      if ((*(byte *)((long)puVar2 + 0x49) >> 1 & 1) == 0) {
        if (param_4 == 0) {
LAB_ffffff80084fd1a0:
          if (param_3 == 0x1c) {
            uVar4 = *puVar2;
            puVar3 = param_2;
LAB_ffffff80084fd1b0:
            uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
            *puVar3 = (uint)(ushort)(uVar4 >> 0x30) | (uint)(uVar4 >> 0x10) & 0xffff0000;
            *(undefined1 *)(puVar3 + 5) = *(undefined1 *)((long)puVar2 + 0x2a);
            *(undefined1 *)((long)puVar3 + 0x15) = *(undefined1 *)((long)puVar2 + 0x2b);
            if (param_4 == 0) {
              uVar1 = ((uint)puVar2[1] & 0xff00ff00) >> 8 | ((uint)puVar2[1] & 0xff00ff) << 8;
              puVar3[1] = uVar1 >> 0x10 | uVar1 << 0x10;
            }
            else {
              uVar4 = puVar2[2];
              *(ulong *)(puVar3 + 1) = puVar2[1];
              *(ulong *)(puVar3 + 3) = uVar4;
              uVar1 = (*(uint *)((long)puVar2 + 0x2c) & 0xff00ff00) >> 8 |
                      (*(uint *)((long)puVar2 + 0x2c) & 0xff00ff) << 8;
              puVar3[6] = uVar1 >> 0x10 | uVar1 << 0x10;
            }
            if (param_3 == 0x1c) {
              return 0;
            }
            FUN_ffffff8008270300(param_2,puVar3,param_3);
            return 0;
          }
          if (((param_3 == 0x16) || (param_3 == 0x18)) ||
             ((param_3 == 8 && ((*(byte *)((long)puVar2 + 0x49) & 2) == 0)))) {
            puVar3 = local_20;
            uVar4 = *puVar2;
            goto LAB_ffffff80084fd1b0;
          }
          goto LAB_ffffff80084fd220;
        }
      }
      else if (param_4 != 0) goto LAB_ffffff80084fd1a0;
      uVar5 = 0xffffffffffffffb9;
      goto LAB_ffffff80084fd1f8;
    }
  }
LAB_ffffff80084fd220:
  uVar5 = 0xffffffffffffffea;
LAB_ffffff80084fd1f8:
  FUN_ffffff8008270600(param_2,0,param_3);
  return uVar5;
}

