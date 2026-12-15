// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_ffffff800855cca0
// address: 0xffffff800855cca0
// body: available
// range: 0xffffff800855cca0-0xffffff800855ce3b inclusive
// range: 0xffffff800855ce40-0xffffff800855ceaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800855cca0(long param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  char cVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte local_8 [8];
  
  FUN_ffffff8008014090();
  lVar3 = (param_2 & 0xff) * 8;
  if ((*(long *)(lVar3 + -0x7ff75277b8) != 0) && (*(long *)(lVar3 + -0x7ff75277b8) != 0x68)) {
    lVar1 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
    FUN_ffffff8008683c80();
    if (*(long *)(lVar3 + -0x7ff75277b8) != 0) {
      lVar7 = *(long *)(param_1 + 0x20);
      uVar9 = *(undefined4 *)(lVar1 + 0xc);
      uVar10 = *(undefined4 *)(lVar1 + 0x10);
      cVar6 = *(char *)(lVar1 + 9);
      uVar8 = *(undefined8 *)(lVar7 + 0x498);
      lVar3 = FUN_ffffff800855afc8
                        (uVar8,*(long *)(lVar3 + -0x7ff75277b8) + -0x68,cVar6,uVar9,uVar10,
                         *(undefined4 *)(lVar7 + 0x128));
      if (lVar3 != 0) {
        do {
          while (cVar6 == '\x01') {
            lVar4 = (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2)) -
                    *(long *)(param_1 + 200);
            iVar2 = (int)lVar4;
            if ((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar2 < 8) {
              if (param_1 != 0) {
                iVar2 = FUN_ffffff80084ca788(param_1,lVar4,local_8,8);
                if (-1 < iVar2) {
                  pbVar5 = local_8;
                  lVar7 = *(long *)(param_1 + 0x20);
                  uVar9 = *(undefined4 *)(lVar1 + 0xc);
                  uVar10 = *(undefined4 *)(lVar1 + 0x10);
                  goto LAB_ffffff800855cdcc;
                }
                goto LAB_ffffff800855cd60;
              }
              goto LAB_ffffff800855cd6c;
            }
            pbVar5 = (byte *)(*(long *)(param_1 + 200) + (long)iVar2);
            if (pbVar5 == (byte *)0x0) goto LAB_ffffff800855cd6c;
LAB_ffffff800855cdcc:
            if ((0x1f < *pbVar5) || ((*(uint *)(lVar3 + 0x360) >> (ulong)(*pbVar5 & 0x1f) & 1) == 0)
               ) break;
            lVar3 = *(long *)(lVar3 + 0x68);
            cVar6 = *(char *)(lVar1 + 9);
            if (lVar3 == 0) goto LAB_ffffff800855cdf0;
LAB_ffffff800855cd74:
            lVar3 = FUN_ffffff800855afc8
                              (uVar8,lVar3 + -0x68,cVar6,uVar9,uVar10,*(undefined4 *)(lVar7 + 0x128)
                              );
            if (lVar3 == 0) goto LAB_ffffff800855ce14;
          }
          iVar2 = FUN_ffffff8008571cd8(lVar3,uVar10,uVar9,*(undefined4 *)(lVar7 + 0x128));
          if ((iVar2 != 0) && (lVar7 = FUN_ffffff80084ca6c8(param_1,0x2080020), lVar7 != 0)) {
            FUN_ffffff800855cb98(lVar3,lVar7);
          }
LAB_ffffff800855cd60:
          cVar6 = *(char *)(lVar1 + 9);
          uVar9 = *(undefined4 *)(lVar1 + 0xc);
          uVar10 = *(undefined4 *)(lVar1 + 0x10);
          lVar7 = *(long *)(param_1 + 0x20);
LAB_ffffff800855cd6c:
          lVar3 = *(long *)(lVar3 + 0x68);
          if (lVar3 != 0) goto LAB_ffffff800855cd74;
LAB_ffffff800855cdf0:
          lVar3 = FUN_ffffff800855afc8(uVar8,0,cVar6,uVar9,uVar10,*(undefined4 *)(lVar7 + 0x128));
        } while (lVar3 != 0);
LAB_ffffff800855ce14:
        FUN_ffffff8008684100(0xffffff8008ad8840);
        return 1;
      }
    }
    FUN_ffffff8008684100(0xffffff8008ad8840);
  }
  return 0;
}

