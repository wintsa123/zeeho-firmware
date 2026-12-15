// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3c0 处的操作。
// rea decompile_all
// name: FUN_ffffff800820a368
// address: 0xffffff800820a368
// body: available
// range: 0xffffff800820a368-0xffffff800820a49b inclusive
// range: 0xffffff800820a4a0-0xffffff800820a733 inclusive
// range: 0xffffff800820a738-0xffffff800820a7f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800820a368(long param_1)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined4 local_5c;
  undefined1 auStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  bVar2 = *(byte *)(param_1 + 0x9a0);
  if ((bVar2 & 3) != 0) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_do_commit_ffffff80086b9a08,0x74,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    bVar2 = *(byte *)(param_1 + 0x9a0);
  }
  if ((bVar2 >> 2 & 1) == 0) {
    if ((((*(byte *)(param_1 + 0xdc8) & 0x18) == 0) &&
        ((*(long *)(param_1 + 0x418) == 0 ||
         ((*(ulong *)(*(long *)(param_1 + 0x418) + 0x10) & 1) == 0)))) &&
       ((*(long *)(param_1 + 0xce0) == 0 ||
        ((*(ulong *)(*(long *)(param_1 + 0xce0) + 0x10) & 1) == 0)))) {
      if (*(long *)(param_1 + 0x9b0) != 0) {
        lVar4 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_nothing_to_commit_ffffff80086b9a18,0x5e,
                   *(undefined4 *)(lVar4 + 0x408));
        FUN_ffffff8008271810();
      }
      if (*(int *)(param_1 + 0xcc0) != 0) {
        lVar4 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_nothing_to_commit_ffffff80086b9a18,0x5f,
                   *(undefined4 *)(lVar4 + 0x408));
        FUN_ffffff8008271810();
      }
      if (*(int *)(param_1 + 0xcbc) != 0) {
        lVar4 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_nothing_to_commit_ffffff80086b9a18,0x60,
                   *(undefined4 *)(lVar4 + 0x408));
        FUN_ffffff8008271810();
      }
      FUN_ffffff8008071a58(param_1 + 0x398);
LAB_ffffff800820a3e4:
      FUN_ffffff8008683b40(param_1 + 0x3c4);
      *(undefined4 *)(param_1 + 0x3c0) = 0;
      FUN_ffffff800806db08(param_1 + 0x3c8,3,1,0);
      FUN_ffffff8008683fb8(param_1 + 0x3c4);
      return 0;
    }
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x364)) {
      do {
        lVar5 = *(long *)(param_1 + 0x368) + (long)iVar6 * 0xd8;
        iVar6 = iVar6 + 1;
        lVar4 = lVar5 + 0x30;
        FUN_ffffff8008681820(lVar4);
        iVar3 = FUN_ffffff8008200650(lVar5);
        FUN_ffffff8008681908(lVar4);
        if (iVar3 != 0) goto LAB_ffffff800820a42c;
      } while (iVar6 < *(int *)(param_1 + 0x364));
    }
    *(long *)(param_1 + 0x2e8) = *(long *)(param_1 + 0x2e8) + 1;
    iVar3 = FUN_ffffff800820bc28(param_1);
    if (iVar3 == 0) {
      iVar3 = FUN_ffffff8008217570(param_1);
      if (iVar3 == 0) {
        iVar3 = FUN_ffffff8008209430(param_1,&local_5c);
        if (iVar3 == 0) {
          iVar3 = FUN_ffffff80082102d8(param_1,auStack_58);
          if (iVar3 == 0) {
            iVar3 = FUN_ffffff800821b600(param_1);
            if (iVar3 == 0) {
              iVar3 = FUN_ffffff800820c5d8(param_1);
              if (iVar3 == 0) {
                FUN_ffffff8008215a60(param_1,local_38);
                FUN_ffffff8008071a58(param_1 + 0x398);
                iVar3 = FUN_ffffff8008210c48(param_1);
                if (iVar3 == 0) {
                  iVar3 = FUN_ffffff800821c398(param_1);
                  if (iVar3 == 0) {
                    iVar3 = FUN_ffffff800820c700(param_1);
                    if (iVar3 == 0) {
                      iVar3 = FUN_ffffff8008209f18(param_1,auStack_58);
                      if (iVar3 == 0) {
                        *(undefined8 *)(*(long *)(param_1 + 0x488) + 0x20) =
                             *(undefined8 *)(param_1 + 0x2e8);
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x2c) = local_5c;
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x30) = local_48;
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x34) = uStack_44;
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x38) = local_40;
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x40) =
                             *(undefined4 *)(param_1 + 0x45c);
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x44) =
                             *(undefined4 *)(param_1 + 0x460);
                        *(undefined8 *)(*(long *)(param_1 + 0x488) + 0x48) =
                             *(undefined8 *)(param_1 + 0xa20);
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x78) =
                             *(undefined4 *)(param_1 + 0xca8);
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x7c) =
                             *(undefined4 *)(param_1 + 0xcac);
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x80) =
                             *(undefined4 *)(param_1 + 0xcb0);
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x84) =
                             *(undefined4 *)(param_1 + 0xcb4);
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x88) =
                             *(undefined4 *)(param_1 + 0xd78);
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x8c) =
                             *(undefined4 *)(param_1 + 0xd7c);
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x90) =
                             *(undefined4 *)(param_1 + 0xd94);
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x94) =
                             *(undefined4 *)(param_1 + 0xd98);
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x98) =
                             *(undefined4 *)(param_1 + 0xda8);
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x9c) = local_38[0];
                        *(undefined4 *)(*(long *)(param_1 + 0x488) + 0xa0) = local_30;
                        *(undefined8 *)(*(long *)(param_1 + 0x488) + 0x50) = local_28;
                        *(undefined8 *)(*(long *)(param_1 + 0x488) + 0x58) = uStack_20;
                        *(undefined8 *)(*(long *)(param_1 + 0x488) + 0x60) = local_18;
                        *(undefined8 *)(*(long *)(param_1 + 0x488) + 0x68) = local_10;
                        *(undefined8 *)(*(long *)(param_1 + 0x488) + 0x70) = uStack_8;
                        lVar4 = *(long *)(param_1 + 0x488);
                        if (*(int *)(param_1 + 0xba8) == 0) {
                          *(uint *)(lVar4 + 0x28) = *(uint *)(lVar4 + 0x28) & 0xfffffffd;
                        }
                        else {
                          *(uint *)(lVar4 + 0x28) = *(uint *)(lVar4 + 0x28) | 2;
                        }
                        uVar1 = *(undefined4 *)(param_1 + 0x314);
                        iVar3 = FUN_ffffff80082097b8(param_1);
                        if (iVar3 == 0) {
                          iVar3 = FUN_ffffff8008209850(param_1,uVar1);
                          if (iVar3 == 0) {
                            iVar3 = FUN_ffffff800820bfb0(param_1);
                            if (iVar3 == 0) {
                              iVar3 = FUN_ffffff800821a9b8(param_1);
                              if (iVar3 == 0) goto LAB_ffffff800820a3e4;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_ffffff800820a434;
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar3 = -0x1e;
  }
LAB_ffffff800820a42c:
  FUN_ffffff8008071a58(param_1 + 0x398);
LAB_ffffff800820a434:
  FUN_ffffff80082239b8(param_1,s_commit_failed__error__d_ffffff800879ee08,iVar3);
  FUN_ffffff8008683b40(param_1 + 0x3c4);
  *(undefined4 *)(param_1 + 0x3c0) = 5;
  FUN_ffffff800806db08(param_1 + 0x3c8,3,1,0);
  FUN_ffffff8008683fb8(param_1 + 0x3c4);
  FUN_ffffff80081ffbc8(param_1,iVar3);
  return iVar3;
}

