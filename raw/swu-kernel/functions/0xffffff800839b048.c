// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800839b048
// address: 0xffffff800839b048
// body: available
// range: 0xffffff800839b048-0xffffff800839b0a3 inclusive
// range: 0xffffff800839b0a8-0xffffff800839b12b inclusive
// range: 0xffffff800839b130-0xffffff800839b1bb inclusive
// range: 0xffffff800839b1c0-0xffffff800839b333 inclusive
// range: 0xffffff800839b338-0xffffff800839b39f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800839b048(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  
  FUN_ffffff8008014090();
  lVar1 = *(long *)(param_2 + 0x138);
  lVar2 = *(long *)(param_2 + 0x140);
  if (*(code **)(lVar2 + 0x48) != (code *)0x0) {
    (**(code **)(lVar2 + 0x48))(*(undefined8 *)(lVar2 + 0x58));
  }
  if (((*(byte *)(lVar2 + 0x24) >> 5 & 1) == 0) ||
     (iVar5 = FUN_ffffff8008383108(*(undefined8 *)(lVar1 + 0x48),4), -1 < iVar5)) {
    if ((*(char *)(lVar1 + 0x22c) == '\0') &&
       ((*(int *)(lVar1 + 0x1d4) == 1 && (*(int *)(param_2 + 0x198) == 1)))) {
      lVar9 = *(long *)(param_2 + 0x160);
      if (lVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff800839b3a0);
        (*pcVar10)();
      }
      iVar5 = FUN_ffffff8008394800
                        (lVar1,*(undefined4 *)(lVar2 + 8),lVar9,(long)*(int *)(lVar2 + 0x28));
      if (iVar5 != 0) {
        FUN_ffffff8008371618
                  (*(undefined8 *)(lVar1 + 0x48),s_Failed_to_read_IRQ_status___d_ffffff80087bab10,
                   iVar5);
        goto LAB_ffffff800839b100;
      }
      iVar5 = 0;
      if (0 < *(int *)(*(long *)(param_2 + 0x140) + 0x28)) {
        do {
          lVar7 = *(long *)(lVar1 + 0x70);
          if (lVar7 == 2) {
            *(uint *)(*(long *)(param_2 + 0x168) + (long)iVar5 * 4) =
                 (uint)*(ushort *)(lVar9 + (long)iVar5 * 2);
          }
          else if (lVar7 == 4) {
            *(undefined4 *)(*(long *)(param_2 + 0x168) + (long)iVar5 * 4) =
                 *(undefined4 *)(lVar9 + (long)iVar5 * 4);
          }
          else {
            if (lVar7 != 1) {
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff800839b1a0);
              (*pcVar10)();
            }
            *(uint *)(*(long *)(param_2 + 0x168) + (long)iVar5 * 4) = (uint)*(byte *)(lVar9 + iVar5)
            ;
          }
          iVar5 = iVar5 + 1;
          iVar4 = *(int *)(*(long *)(param_2 + 0x140) + 0x28);
        } while (iVar5 < iVar4);
        goto LAB_ffffff800839b268;
      }
    }
    else {
      iVar5 = 0;
      if (0 < *(int *)(*(long *)(param_2 + 0x140) + 0x28)) {
        do {
          iVar4 = FUN_ffffff8008393ba8
                            (lVar1,*(int *)(lVar2 + 8) +
                                   iVar5 * *(int *)(lVar1 + 0x1d4) * *(int *)(param_2 + 0x198),
                             *(long *)(param_2 + 0x168) + (long)iVar5 * 4);
          if (iVar4 != 0) {
            FUN_ffffff8008371618
                      (*(undefined8 *)(lVar1 + 0x48),
                       s_Failed_to_read_IRQ_status___d_ffffff80087bab10,iVar4);
            if ((*(byte *)(lVar2 + 0x24) >> 5 & 1) != 0) {
              FUN_ffffff80083829f0(*(undefined8 *)(lVar1 + 0x48),5);
            }
            goto LAB_ffffff800839b100;
          }
          iVar5 = iVar5 + 1;
          iVar4 = *(int *)(*(long *)(param_2 + 0x140) + 0x28);
        } while (iVar5 < iVar4);
LAB_ffffff800839b268:
        iVar5 = 0;
        if (0 < iVar4) {
          do {
            lVar9 = (long)iVar5;
            *(uint *)(*(long *)(param_2 + 0x168) + lVar9 * 4) =
                 *(uint *)(*(long *)(param_2 + 0x168) + lVar9 * 4) &
                 (*(uint *)(*(long *)(param_2 + 0x170) + lVar9 * 4) ^ 0xffffffff);
            if ((*(int *)(*(long *)(param_2 + 0x168) + lVar9 * 4) != 0) &&
               ((*(int *)(lVar2 + 0x14) != 0 || ((*(byte *)(lVar2 + 0x24) >> 2 & 1) != 0)))) {
              iVar4 = *(int *)(lVar2 + 0x14) +
                      iVar5 * *(int *)(lVar1 + 0x1d4) * *(int *)(param_2 + 0x198);
              iVar6 = FUN_ffffff8008395630(lVar1,iVar4);
              if (iVar6 != 0) {
                FUN_ffffff8008371618
                          (*(undefined8 *)(lVar1 + 0x48),s_Failed_to_ack_0x_x___d_ffffff80087bab30,
                           iVar4,iVar6);
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(*(long *)(param_2 + 0x140) + 0x28));
        }
      }
    }
    iVar4 = *(int *)(lVar2 + 0x38);
    uVar8 = 0;
    iVar5 = 0;
    if (iVar4 < 1) {
      uVar8 = 0;
    }
    else {
      do {
        while( true ) {
          lVar9 = (long)iVar5;
          uVar3 = 0;
          if (*(uint *)(lVar1 + 0x1d4) != 0) {
            uVar3 = *(uint *)(*(long *)(lVar2 + 0x30) + (long)iVar5 * 0x14) /
                    *(uint *)(lVar1 + 0x1d4);
          }
          if ((*(uint *)(*(long *)(param_2 + 0x168) + (ulong)uVar3 * 4) &
              *(uint *)(*(long *)(lVar2 + 0x30) + (long)iVar5 * 0x14 + 4)) == 0) break;
          iVar5 = iVar5 + 1;
          FUN_ffffff8008084320(*(undefined8 *)(param_2 + 0x150),lVar9);
          FUN_ffffff80080803c0();
          iVar4 = *(int *)(lVar2 + 0x38);
          uVar8 = 1;
          if (iVar4 <= iVar5) goto LAB_ffffff800839b220;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
LAB_ffffff800839b220:
    if ((*(byte *)(lVar2 + 0x24) >> 5 & 1) != 0) {
      FUN_ffffff80083829f0(*(undefined8 *)(lVar1 + 0x48),5);
    }
    pcVar10 = *(code **)(lVar2 + 0x50);
    if (pcVar10 == (code *)0x0) {
      return uVar8;
    }
  }
  else {
    FUN_ffffff8008371618
              (*(undefined8 *)(lVar1 + 0x48),s_IRQ_thread_failed_to_resume___d_ffffff80087baae8,
               iVar5);
    FUN_ffffff80083829f0(*(undefined8 *)(lVar1 + 0x48),5);
LAB_ffffff800839b100:
    pcVar10 = *(code **)(lVar2 + 0x50);
    uVar8 = 0;
    if (pcVar10 == (code *)0x0) {
      return 0;
    }
  }
  (*pcVar10)(*(undefined8 *)(lVar2 + 0x58));
  return uVar8;
}

