// 功能：功能未能确认；检查 *puVar8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80084384e8
// address: 0xffffff80084384e8
// body: available
// range: 0xffffff80084384e8-0xffffff8008438563 inclusive
// range: 0xffffff8008438568-0xffffff8008438643 inclusive
// range: 0xffffff8008438728-0xffffff8008438763 inclusive
// range: 0xffffff800843896c-0xffffff8008438a33 inclusive
// range: 0xffffff8008438a38-0xffffff8008438a63 inclusive
// range: 0xffffff8008438a68-0xffffff8008438a73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff80084384e8(long param_1,short *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  ulong *puVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  puVar8 = *(ulong **)(param_1 + 0x3b8);
  if (puVar8 == (ulong *)0x0) goto LAB_ffffff80084385c0;
  uVar6 = (uint)*puVar8;
  if ((*puVar8 & 1) == 0) {
    if ((int)puVar8[1] == 0 || param_3 <= (int)puVar8[1]) {
LAB_ffffff8008438544:
      bVar3 = true;
      if (param_3 < 1) goto LAB_ffffff80084385c0;
      goto LAB_ffffff8008438550;
    }
LAB_ffffff8008438748:
    iVar5 = FUN_ffffff8008438450(param_1,param_2,s_too_many_messages_ffffff80087d1950);
  }
  else {
    if (param_3 != 2) {
      if (param_3 < 3) goto LAB_ffffff8008438544;
      goto LAB_ffffff8008438748;
    }
    if (((uVar6 >> 1 & 1) == 0) || ((param_2[1] & 1U) == 0)) {
      if (((uVar6 >> 2 & 1) == 0) || ((param_2[9] & 1U) != 0)) {
        if (((uVar6 >> 3 & 1) == 0) || (*param_2 == param_2[8])) {
          if (((ushort)puVar8[2] == 0) || ((ushort)param_2[2] <= (ushort)puVar8[2])) {
            if (*(ushort *)((long)puVar8 + 0x12) == 0) {
              bVar3 = false;
            }
            else {
              bVar3 = false;
              if (*(ushort *)((long)puVar8 + 0x12) < (ushort)param_2[10]) {
                iVar5 = FUN_ffffff8008438450(param_1,param_2 + 8,s_msg_too_long_ffffff80087d1940);
                goto joined_r0xffffff80084389f8;
              }
            }
LAB_ffffff8008438550:
            psVar7 = param_2;
            do {
              uVar1 = psVar7[2];
              if ((psVar7[1] & 1U) == 0) {
                if ((bVar3) &&
                   (uVar2 = *(ushort *)((long)puVar8 + 0xc),
                   (uVar2 != 0 && uVar2 <= uVar1) && (uVar2 == 0 || uVar1 != uVar2))) {
LAB_ffffff80084385a8:
                  iVar5 = FUN_ffffff8008438450(param_1,psVar7,s_msg_too_long_ffffff80087d1940);
                  goto joined_r0xffffff80084389f8;
                }
              }
              else if ((bVar3) &&
                      (uVar2 = *(ushort *)((long)puVar8 + 0xe),
                      (uVar2 != 0 && uVar2 <= uVar1) && (uVar2 == 0 || uVar1 != uVar2)))
              goto LAB_ffffff80084385a8;
              psVar7 = psVar7 + 8;
            } while (psVar7 != param_2 + ((ulong)(param_3 - 1) + 1) * 8);
            goto LAB_ffffff80084385c0;
          }
          iVar5 = FUN_ffffff8008438450(param_1,param_2,s_msg_too_long_ffffff80087d1940);
        }
        else {
          iVar5 = FUN_ffffff8008438450
                            (param_1,param_2,s_comb_msg_only_to_same_addr_ffffff80087d1920);
        }
      }
      else {
        iVar5 = FUN_ffffff8008438450
                          (param_1,param_2 + 8,s_2nd_comb_msg_must_be_read_ffffff80087d1900);
      }
    }
    else {
      iVar5 = FUN_ffffff8008438450(param_1,param_2,s_1st_comb_msg_must_be_write_ffffff80087d18e0);
    }
  }
joined_r0xffffff80084389f8:
  if (iVar5 != 0) {
    return -0x5f;
  }
LAB_ffffff80084385c0:
  lVar4 = DAT_ffffff80089b6a80;
  if (*(int *)(param_1 + 0x6c) < 0) {
    iVar5 = 0;
  }
  else {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      iVar5 = (*(code *)**(undefined8 **)(param_1 + 0x10))(param_1,param_2,param_3);
      if (iVar5 != -0xb) {
        return iVar5;
      }
      if ((*(int *)(param_1 + 0x68) - DAT_ffffff80089b6a80) + lVar4 < 0) {
        return -0xb;
      }
      iVar5 = -0xb;
    } while (iVar9 <= *(int *)(param_1 + 0x6c));
  }
  return iVar5;
}

