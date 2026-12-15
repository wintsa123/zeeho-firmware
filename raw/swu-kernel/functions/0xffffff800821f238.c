// 功能：功能未能确认；函数体调用了 FUN_ffffff80082048a8、FUN_ffffff80082239b8。
// rea decompile_all
// name: FUN_ffffff800821f238
// address: 0xffffff800821f238
// body: available
// range: 0xffffff800821f238-0xffffff800821f32b inclusive
// range: 0xffffff800821f330-0xffffff800821f33b inclusive
// range: 0xffffff800821f340-0xffffff800821f3e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800821f238(undefined8 param_1,ulong *param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  long local_8;
  
  FUN_ffffff8008014090();
  uVar3 = *param_2;
  while( true ) {
    while( true ) {
      if (uVar3 == 0) {
        local_10 = (undefined4)param_3;
        uStack_c = 0;
        iVar2 = FUN_ffffff80082048a8(param_1,&local_10,&local_8,&local_14);
        if (iVar2 == 0) {
          uVar3 = 0xfffffffffffffffe;
          FUN_ffffff80082239b8(param_1,s_inode__lu_not_found_in_index_ffffff80087a04e8,param_3);
        }
        else if (iVar2 < 0) {
          uVar3 = (ulong)iVar2;
          FUN_ffffff80082239b8
                    (param_1,s_error__d_while_looking_up_inode___ffffff80087a0508,uVar3,param_3);
        }
        else {
          lVar1 = local_8 + (long)local_14 * 0x20;
          if (*(uint *)(lVar1 + 0x58) < 0xa0) {
            uVar3 = 0xffffffffffffffea;
            FUN_ffffff80082239b8(param_1,s_bad_node__lu_node_length__d_ffffff80087a0530,param_3);
          }
          else {
            lVar4 = FUN_ffffff8008150d68((long)(int)*(uint *)(lVar1 + 0x58),0x2400040);
            if (lVar4 == 0) {
              uVar3 = 0xfffffffffffffff4;
            }
            else {
              iVar2 = FUN_ffffff800821d770(param_1,local_8 + ((long)local_14 + 2) * 0x20,lVar4);
              if (iVar2 == 0) {
                uVar3 = FUN_ffffff800821e670(param_1,param_2,lVar4);
                FUN_ffffff8008151e68(lVar4);
                if (0xfffffffffffff000 < uVar3) {
                  FUN_ffffff80082239b8
                            (param_1,s_error__ld_while_adding_inode__lu_ffffff80087a0580,uVar3,
                             param_3);
                }
              }
              else {
                uVar3 = (ulong)iVar2;
                FUN_ffffff80082239b8
                          (param_1,s_cannot_read_inode_node_at_LEB__d_ffffff80087a0550,
                           *(undefined4 *)(lVar1 + 0x50),*(undefined4 *)(lVar1 + 0x54),uVar3);
                FUN_ffffff8008151e68(lVar4);
              }
            }
          }
        }
        return uVar3;
      }
      if (*(ulong *)(uVar3 + 0x18) <= param_3) break;
      uVar3 = *(ulong *)(uVar3 + 0x10);
    }
    if (param_3 == *(ulong *)(uVar3 + 0x18)) break;
    uVar3 = *(ulong *)(uVar3 + 8);
  }
  return uVar3;
}

