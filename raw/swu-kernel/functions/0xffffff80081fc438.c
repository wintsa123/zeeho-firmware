// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80081fc438
// address: 0xffffff80081fc438
// body: available
// range: 0xffffff80081fc438-0xffffff80081fc5b3 inclusive
// range: 0xffffff80081fc5b8-0xffffff80081fc5cb inclusive
// range: 0xffffff80081fc5d0-0xffffff80081fc6cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081fc438(long *param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  long local_38;
  undefined1 auStack_30 [48];
  
  local_38 = param_2;
  FUN_ffffff8008014090();
  if (local_38 != 0) {
LAB_ffffff80081fc478:
    pcVar3 = (char *)FUN_ffffff8008278768(&local_38,&DAT_ffffff80087b44e8);
    if (pcVar3 != (char *)0x0) {
      while (*pcVar3 != '\0') {
        uVar1 = FUN_ffffff800827d9c0(pcVar3,&DAT_ffffff80086b9390,auStack_30);
        switch(uVar1) {
        case 0:
          *(byte *)(param_1 + 0x1c4) = *(byte *)(param_1 + 0x1c4) & 0xfc | 2;
          goto LAB_ffffff80081fc478;
        case 1:
          *(byte *)(param_1 + 0x1c4) = *(byte *)(param_1 + 0x1c4) & 0xfc | 1;
          goto LAB_ffffff80081fc478;
        case 2:
          *(byte *)(param_1 + 0x1c4) =
               *(byte *)(param_1 + 0x1c4) & 0xf0 | *(byte *)(param_1 + 0x1c4) & 3 | 8;
          *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) | 8;
          goto LAB_ffffff80081fc478;
        case 3:
          *(byte *)(param_1 + 0x1c4) =
               *(byte *)(param_1 + 0x1c4) & 0xf0 | *(byte *)(param_1 + 0x1c4) & 3 | 4;
          *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xf7;
          goto LAB_ffffff80081fc478;
        case 4:
          *(byte *)(param_1 + 0x1c4) =
               *(byte *)(param_1 + 0x1c4) & 0xc0 | *(byte *)(param_1 + 0x1c4) & 0xf | 0x20;
          *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xfb;
          goto LAB_ffffff80081fc478;
        case 5:
          *(byte *)(param_1 + 0x1c4) =
               *(byte *)(param_1 + 0x1c4) & 0xc0 | *(byte *)(param_1 + 0x1c4) & 0xf | 0x10;
          *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) | 4;
          goto LAB_ffffff80081fc478;
        case 6:
          lVar4 = FUN_ffffff800827dc20(auStack_30);
          if (lVar4 == 0) {
            return 0xfffffff4;
          }
          iVar2 = FUN_ffffff8008270830(lVar4,&LAB_ffffff800878b3c8);
          if (iVar2 == 0) {
            *(ushort *)(param_1 + 0x1c4) = *(ushort *)(param_1 + 0x1c4) & 0xfe7f;
          }
          else {
            iVar2 = FUN_ffffff8008270830(lVar4,&DAT_ffffff800879c590);
            if (iVar2 == 0) {
              *(ushort *)(param_1 + 0x1c4) =
                   *(ushort *)(param_1 + 0x1c4) & 0xfe00 |
                   *(ushort *)(param_1 + 0x1c4) & 0x7f | 0x80;
            }
            else {
              iVar2 = FUN_ffffff8008270830(lVar4,&DAT_ffffff800879c648);
              if (iVar2 != 0) {
                FUN_ffffff80082239b8(param_1,s_unknown_compressor___s__ffffff800879daf0,lVar4);
                FUN_ffffff8008151e68(lVar4);
                return 0xffffffea;
              }
              *(ushort *)(param_1 + 0x1c4) =
                   *(ushort *)(param_1 + 0x1c4) & 0xfe00 |
                   *(ushort *)(param_1 + 0x1c4) & 0x7f | 0x100;
            }
          }
          FUN_ffffff8008151e68(lVar4);
          *(byte *)(param_1 + 0x1c4) = *(byte *)(param_1 + 0x1c4) | 0x40;
          *(byte *)(param_1 + 0x7c) =
               *(byte *)(param_1 + 0x7c) & 0xc0 |
               *(byte *)(param_1 + 0x7c) & 0xf |
               (byte)((*(ushort *)(param_1 + 0x1c4) >> 7 & 3) << 4);
          goto LAB_ffffff80081fc478;
        default:
          lVar4 = *param_1;
          FUN_ffffff80080fcfec(&DAT_ffffff800879db08,pcVar3);
          iVar2 = FUN_ffffff8008270830(pcVar3,s_events_async_ffffff80087a47f0 + 8);
          if (iVar2 != 0) {
            FUN_ffffff80082239b8(param_1,s_unrecognized_mount_option___s__o_ffffff800879db20,pcVar3)
            ;
            return 0xffffffea;
          }
          *(ulong *)(lVar4 + 0x50) = *(ulong *)(lVar4 + 0x50) | 0x10;
          pcVar3 = (char *)FUN_ffffff8008278768(&local_38,&DAT_ffffff80087b44e8);
          if (pcVar3 == (char *)0x0) {
            return 0;
          }
        }
      }
      goto LAB_ffffff80081fc478;
    }
  }
  return 0;
}

