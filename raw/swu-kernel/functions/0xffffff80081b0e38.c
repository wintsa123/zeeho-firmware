// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081b0e38
// address: 0xffffff80081b0e38
// body: available
// range: 0xffffff80081b0e38-0xffffff80081b0f33 inclusive
// range: 0xffffff80081b0f38-0xffffff80081b1013 inclusive
// range: 0xffffff80081b1018-0xffffff80081b102b inclusive
// range: 0xffffff80081b1030-0xffffff80081b104b inclusive
// range: 0xffffff80081b1050-0xffffff80081b1063 inclusive
// range: 0xffffff80081b1068-0xffffff80081b108b inclusive
// range: 0xffffff80081b1090-0xffffff80081b10db inclusive
// range: 0xffffff80081b10e0-0xffffff80081b111b inclusive
// range: 0xffffff80081b1120-0xffffff80081b1133 inclusive
// range: 0xffffff80081b1138-0xffffff80081b114b inclusive
// range: 0xffffff80081b1150-0xffffff80081b115b inclusive
// range: 0xffffff80081b1160-0xffffff80081b1173 inclusive
// range: 0xffffff80081b1178-0xffffff80081b1183 inclusive
// range: 0xffffff80081b1188-0xffffff80081b1193 inclusive
// range: 0xffffff80081b1198-0xffffff80081b11ab inclusive
// range: 0xffffff80081b11b0-0xffffff80081b11c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081b0e38(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  ushort *puVar7;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_2 + 0x50) == 0) {
    lVar5 = *(long *)(param_2 + 0x70);
    iVar2 = *(int *)(param_2 + 0x48);
    if (lVar5 != 0) goto LAB_ffffff80081b0e90;
LAB_ffffff80081b1024:
    puVar7 = (ushort *)0x0;
  }
  else {
    iVar2 = FUN_ffffff800803fd98
                      (*(long *)(param_2 + 0x50),
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(param_1 + 0x78) + 0x20) + 0x28) + 0x458));
    if (iVar2 == 0) {
      return;
    }
    lVar5 = *(long *)(param_2 + 0x70);
    if (lVar5 == 0) goto LAB_ffffff80081b1024;
LAB_ffffff80081b0e90:
    puVar7 = *(ushort **)(*(long *)(lVar5 + 0x18) + 0x30);
  }
  FUN_ffffff8008184a18(param_1,s__lld__s_ffffff8008799df0,param_3,param_4);
  uVar4 = *(uint *)(param_2 + 0x40);
  if ((uVar4 & 1) == 0) {
    if ((uVar4 >> 1 & 1) == 0) {
      if ((uVar4 & 0x824) == 0) {
        FUN_ffffff8008184d80(param_1,s_UNKNOWN_UNKNOWN_ffffff8008799e90);
      }
      else {
        if ((uVar4 >> 2 & 1) == 0) {
          FUN_ffffff8008184d80(param_1,s_LEASE_ffffff8008799e58);
        }
        else {
          FUN_ffffff8008184d80(param_1,s_DELEG_ffffff8008799e50);
        }
        if ((*(uint *)(param_2 + 0x40) & 0x300) == 0) {
          if (*(long *)(param_2 + 0x70) == 0) {
            FUN_ffffff8008184d80(param_1,s_BREAKER_ffffff8008799e80);
          }
          else {
            FUN_ffffff8008184d80(param_1,s_ACTIVE_ffffff8008799e70);
          }
        }
        else {
          FUN_ffffff8008184d80(param_1,s_BREAKING_ffffff8008799e60);
        }
      }
    }
    else if ((*(byte *)(param_2 + 0x44) >> 5 & 1) == 0) {
      FUN_ffffff8008184d80(param_1,s_FLOCK_ADVISORY_ffffff8008799e38);
    }
    else {
      FUN_ffffff8008184d80(param_1,s_FLOCK_MSNFS_ffffff8008799e20);
    }
    uVar3 = (uint)*(byte *)(param_2 + 0x44);
    uVar4 = uVar3;
    if ((*(byte *)(param_2 + 0x44) >> 5 & 1) != 0) goto LAB_ffffff80081b0f88;
LAB_ffffff80081b0f14:
    if ((*(uint *)(param_2 + 0x40) & 0x300) == 0) {
      if (uVar4 != 1) goto LAB_ffffff80081b0f90;
LAB_ffffff80081b10d0:
      pcVar6 = s_WRITE_ffffff8008799dd8;
    }
    else if (uVar4 == 2) {
      pcVar6 = s_UNLCK_ffffff8008799de8;
    }
    else {
LAB_ffffff80081b0f90:
      pcVar6 = s_READ_ffffff8008799dc8;
    }
  }
  else {
    if ((uVar4 >> 3 & 1) == 0) {
      if ((uVar4 >> 10 & 1) == 0) {
        FUN_ffffff8008184d80(param_1,s_POSIX_ffffff8008799e10);
      }
      else {
        FUN_ffffff8008184d80(param_1,s_OFDLCK_ffffff8008799e08);
      }
    }
    else {
      FUN_ffffff8008184d80(param_1,s_ACCESS_ffffff8008799e00);
    }
    if (puVar7 == (ushort *)0x0) {
      pcVar6 = s__NOINODE__ffffff8008799da8;
    }
    else if ((((uint)*(undefined8 *)(*(long *)(puVar7 + 0x14) + 0x50) >> 6 & 1) == 0) ||
            ((*puVar7 & 0x408) != 0x400)) {
      pcVar6 = s_ADVISORY_ffffff8008799db8;
    }
    else {
      pcVar6 = s_MANDATORY_ffffff8008799d98;
    }
    FUN_ffffff8008184a18(param_1,&DAT_ffffff8008799e18,pcVar6);
    bVar1 = *(byte *)(param_2 + 0x44);
    uVar3 = (uint)bVar1;
    uVar4 = (uint)bVar1;
    if ((bVar1 >> 5 & 1) == 0) goto LAB_ffffff80081b0f14;
LAB_ffffff80081b0f88:
    if ((uVar3 >> 6 & 1) == 0) {
      if (uVar3 >> 7 == 0) {
        FUN_ffffff8008184a18
                  (param_1,s_type___s_controller__s_ffffff80087a7228 + 0x18,s_NONE_ffffff8008799dd0)
        ;
        goto joined_r0xffffff80081b0fa8;
      }
      goto LAB_ffffff80081b10d0;
    }
    if (uVar3 >> 7 == 0) goto LAB_ffffff80081b0f90;
    pcVar6 = s_RW_ffffff8008799de0;
  }
  FUN_ffffff8008184a18(param_1,s_type___s_controller__s_ffffff80087a7228 + 0x18,pcVar6);
joined_r0xffffff80081b0fa8:
  if (puVar7 == (ushort *)0x0) {
    FUN_ffffff8008184a18(param_1,s__d_<none>_0_ffffff8008799ec0,iVar2);
  }
  else {
    FUN_ffffff8008184a18
              (param_1,s__d__02x__02x__ld_ffffff8008799ea8,iVar2,
               *(uint *)(*(long *)(puVar7 + 0x14) + 0x10) >> 0x14,
               *(uint *)(*(long *)(puVar7 + 0x14) + 0x10) & 0xfffff,*(undefined8 *)(puVar7 + 0x1c));
  }
  if ((*(uint *)(param_2 + 0x40) & 1) == 0) {
    FUN_ffffff8008184d80(param_1,s_0_EOF_ffffff8008799ef0);
    return;
  }
  if (*(long *)(param_2 + 0x80) == 0x7fffffffffffffff) {
    FUN_ffffff8008184a18(param_1,s__Ld_EOF_ffffff8008799ed0,*(undefined8 *)(param_2 + 0x78));
    return;
  }
  FUN_ffffff8008184a18(param_1,s__Ld__Ld_ffffff8008799ee0,*(undefined8 *)(param_2 + 0x78));
  return;
}

