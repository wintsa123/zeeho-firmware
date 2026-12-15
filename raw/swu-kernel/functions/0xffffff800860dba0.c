// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c80、FUN_ffffff80084ce1d8。
// rea decompile_all
// name: FUN_ffffff800860dba0
// address: 0xffffff800860dba0
// body: available
// range: 0xffffff800860dba0-0xffffff800860dc03 inclusive
// range: 0xffffff800860dc08-0xffffff800860dca3 inclusive
// range: 0xffffff800860dca8-0xffffff800860dcdb inclusive
// range: 0xffffff800860dce0-0xffffff800860dd93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800860dba0(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683c80(0xffffff8008adcbf8);
  if ((_DAT_ffffff8008adcbf0 == 0) || (lVar8 = _DAT_ffffff8008adcbf0 + -0x68, lVar8 == 0)) {
    lVar9 = 0;
  }
  else {
    lVar9 = 0;
    do {
      if (((*(char *)(lVar8 + 0x12) == '\x03') && (*(long *)(lVar8 + 0x2d0) == param_1)) &&
         (*(long *)(param_2 + 0x18) != lVar8)) {
        if (*(short *)(lVar8 + 0x2fc) == 0) {
          bVar2 = *(byte *)(param_2 + 0x28);
          if (((byte)(bVar2 - 1) < 4) &&
             ((*(ulong *)(lVar8 + 0x2d8) >> ((ulong)bVar2 & 0x3f) & 1) != 0)) {
            if (bVar2 == 4) {
              pbVar7 = *(byte **)(param_2 + 200);
              uVar1 = *pbVar7 & 0x3f;
              if ((1 << (ulong)(*pbVar7 & 0x1f) & *(uint *)(lVar8 + (ulong)(uVar1 >> 5) * 4 + 0x2e0)
                  ) == 0) goto LAB_ffffff800860dc08;
              if (*(short *)(lVar8 + 0x2f0) != 0) {
                if (uVar1 == 0xe) {
                  sVar3 = *(short *)(pbVar7 + 3);
                }
                else {
                  if (uVar1 != 0xf) goto LAB_ffffff800860dc70;
                  sVar3 = *(short *)(pbVar7 + 4);
                }
                if (sVar3 != *(short *)(lVar8 + 0x2f0)) goto LAB_ffffff800860dc08;
              }
            }
LAB_ffffff800860dc70:
            if (lVar9 == 0) {
              lVar9 = FUN_ffffff80084ce1d8(param_2,1,0x2080020,1);
              if (lVar9 == 0) goto LAB_ffffff800860dc08;
              puVar6 = (undefined1 *)FUN_ffffff80084d0e60(lVar9,1);
              *puVar6 = *(undefined1 *)(param_2 + 0x28);
            }
            lVar5 = FUN_ffffff80084ca6c8(lVar9,0x2080020);
            if ((lVar5 != 0) && (iVar4 = FUN_ffffff80084c4ab8(lVar8,lVar5), iVar4 != 0)) {
              FUN_ffffff80084c9b70(lVar5);
            }
          }
        }
        else if (((*(short *)(lVar8 + 0x2fc) == 1) && ((*(byte *)(param_2 + 0x2c) & 1) != 0)) &&
                ((byte)(*(byte *)(param_2 + 0x28) - 2) < 3)) goto LAB_ffffff800860dc70;
      }
LAB_ffffff800860dc08:
    } while ((*(long *)(lVar8 + 0x68) != 0) && (lVar8 = *(long *)(lVar8 + 0x68) + -0x68, lVar8 != 0)
            );
  }
  FUN_ffffff8008684100(0xffffff8008adcbf8);
  FUN_ffffff80084c9b70(lVar9);
  return;
}

