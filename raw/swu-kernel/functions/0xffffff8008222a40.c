// 功能：功能未能确认；函数体调用了 FUN_ffffff80082226a8、FUN_ffffff8008277c00。
// rea decompile_all
// name: FUN_ffffff8008222a40
// address: 0xffffff8008222a40
// body: available
// range: 0xffffff8008222a40-0xffffff8008222aab inclusive
// range: 0xffffff8008222ab0-0xffffff8008222c5b inclusive
// range: 0xffffff8008222c60-0xffffff8008222d43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008222a40(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int local_1c;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  long local_8;
  
  FUN_ffffff8008014090();
  if (((DAT_ffffff8008abc780 >> 4 & 1) == 0) &&
     ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) >> 4 & 1) == 0)) {
LAB_ffffff8008222b60:
    iVar1 = 0;
  }
  else {
    local_18 = 0;
    iVar1 = FUN_ffffff80082226a8(param_1,0xffffff8008220660,0,&local_18);
    if (iVar1 == 0) {
      lVar2 = FUN_ffffff8008277c00(&local_18);
      do {
        lVar3 = lVar2;
        if (lVar3 == 0) {
          FUN_ffffff800821e810(&local_18);
          goto LAB_ffffff8008222b60;
        }
        lVar2 = FUN_ffffff8008277dd0();
        if ((*(ushort *)(lVar3 + 0x20) & 0xf000) == 0x4000) {
          if (*(long *)(lVar3 + 0x18) == 1) {
            if (*(int *)(lVar3 + 0x2c) != 0) {
              FUN_ffffff80082239b8(param_1,s_root_inode__lu_has_non_zero___d__ffffff80087a2448);
              goto LAB_ffffff8008222ba4;
            }
          }
          else if (*(int *)(lVar3 + 0x2c) != 1) {
            FUN_ffffff80082239b8(param_1,s_directory_inode__lu_has__d_diren_ffffff80087a2400);
            goto LAB_ffffff8008222ba4;
          }
          if (*(long *)(lVar3 + 0x48) != *(long *)(lVar3 + 0x38)) {
            FUN_ffffff80082239b8(param_1,s_directory_inode__lu_size_is__lld_ffffff80087a2488);
            goto LAB_ffffff8008222ba4;
          }
          if (*(int *)(lVar3 + 0x30) != *(int *)(lVar3 + 0x24)) {
            FUN_ffffff80082239b8(param_1,s_directory_inode__lu_nlink_is__d__ffffff80087a24c8);
            goto LAB_ffffff8008222ba4;
          }
        }
        else if (*(int *)(lVar3 + 0x2c) != *(int *)(lVar3 + 0x24)) {
          FUN_ffffff80082239b8
                    (param_1,s_inode__lu_nlink_is__d__but_calcu_ffffff80087a2508,
                     *(undefined8 *)(lVar3 + 0x18));
          goto LAB_ffffff8008222ba4;
        }
        if (*(ulong *)(lVar3 + 0x58) != (ulong)*(uint *)(lVar3 + 0x40)) {
          FUN_ffffff80082239b8
                    (param_1,s_inode__lu_has_xattr_size__u__but_ffffff80087a2540,
                     *(undefined8 *)(lVar3 + 0x18));
          goto LAB_ffffff8008222ba4;
        }
        if (*(ulong *)(lVar3 + 0x50) != (ulong)*(uint *)(lVar3 + 0x28)) {
          FUN_ffffff80082239b8
                    (param_1,s_inode__lu_has__u_xattrs__but_cal_ffffff80087a2580,
                     *(undefined8 *)(lVar3 + 0x18));
          goto LAB_ffffff8008222ba4;
        }
      } while (*(ulong *)(lVar3 + 0x68) == (ulong)*(uint *)(lVar3 + 0x60));
      FUN_ffffff80082239b8
                (param_1,s_inode__lu_has_xattr_names__size___ffffff80087a25b8,
                 *(undefined8 *)(lVar3 + 0x18));
LAB_ffffff8008222ba4:
      local_10 = (undefined4)*(undefined8 *)(lVar3 + 0x18);
      uStack_c = 0;
      iVar1 = FUN_ffffff80082048a8(param_1,&local_10,&local_8,&local_1c);
      if (iVar1 == 0) {
        iVar1 = -2;
        FUN_ffffff80082239b8
                  (param_1,s_inode__lu_not_found_in_index_ffffff80087a04e8,
                   *(undefined8 *)(lVar3 + 0x18));
      }
      else if (iVar1 < 0) {
        FUN_ffffff80082239b8
                  (param_1,s_error__d_while_looking_up_inode___ffffff80087a0508,iVar1,
                   *(undefined8 *)(lVar3 + 0x18));
      }
      else {
        lVar2 = local_8 + (long)local_1c * 0x20;
        lVar4 = FUN_ffffff8008150d68((long)*(int *)(lVar2 + 0x58),0x2400040);
        if (lVar4 == 0) {
          iVar1 = -0xc;
        }
        else {
          iVar1 = FUN_ffffff800821d770(param_1,local_8 + ((long)local_1c + 2) * 0x20,lVar4);
          if (iVar1 == 0) {
            iVar1 = -0x16;
            FUN_ffffff8008223948
                      (param_1,s_dump_of_the_inode__lu_sitting_in_ffffff80087a2600,
                       *(undefined8 *)(lVar3 + 0x18),*(undefined4 *)(lVar2 + 0x50),
                       *(undefined4 *)(lVar2 + 0x54));
            FUN_ffffff800821f968(param_1,lVar4);
            FUN_ffffff8008151e68(lVar4);
          }
          else {
            FUN_ffffff80082239b8
                      (param_1,s_cannot_read_inode_node_at_LEB__d_ffffff80087a0550,
                       *(undefined4 *)(lVar2 + 0x50),*(undefined4 *)(lVar2 + 0x54),iVar1);
            FUN_ffffff8008151e68(lVar4);
          }
        }
      }
    }
    FUN_ffffff80082239b8(param_1,s_file_system_check_failed_with_er_ffffff80087a2630,iVar1);
    FUN_ffffff8008271810();
    FUN_ffffff800821e810(&local_18);
  }
  return iVar1;
}

