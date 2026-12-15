// 功能：功能未能确认；函数体调用了 FUN_ffffff80080dd0b0。
// rea decompile_all
// name: FUN_ffffff800887ded0
// address: 0xffffff800887ded0
// body: available
// range: 0xffffff800887ded0-0xffffff800887e223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800887ded0(undefined8 param_1)

{
  int iVar1;
  
  FUN_ffffff80080dd0b0(param_1,s___data_loc_char___ffffff80087874c0,&LAB_ffffff80087a1218,8,4,0,0);
  iVar1 = FUN_ffffff80080dd0b0
                    (param_1,s_unsigned_int_ffffff8008786f58,s_napi_id_ffffff80087e5648,0xc,4,0,0);
  if (((((((iVar1 == 0) &&
          (iVar1 = FUN_ffffff80080dd0b0
                             (param_1,&DAT_ffffff800878df38,s_queue_mapping_ffffff80087e5560,0x10,2,
                              0,0), iVar1 == 0)) &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_const_void___ffffff8008795260,s_skbaddr_ffffff80087e50e8,0x18
                             ,8,0,0), iVar1 == 0)) &&
        ((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&LAB_ffffff8008789010,s_vlan_tagged_ffffff80087e5570,0x20,1,0,0
                            ), iVar1 == 0 &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&DAT_ffffff800878df38,s_vlan_proto_ffffff80087e5580,0x22,2,0,0)
         , iVar1 == 0)))) &&
       ((iVar1 = FUN_ffffff80080dd0b0
                           (param_1,&DAT_ffffff800878df38,s_vlan_tci_ffffff80087e5590,0x24,2,0,0),
        iVar1 == 0 &&
        ((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&DAT_ffffff800878df38,s_protocol_ffffff80087d17f8,0x26,2,0,0),
         iVar1 == 0 &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&DAT_ffffff80087cce68,s_ip_summed_ffffff80087e55a0,0x28,1,0,0),
         iVar1 == 0)))))) &&
      (iVar1 = FUN_ffffff80080dd0b0(param_1,&DAT_ffffff80087896f8,&DAT_ffffff80087e5650,0x2c,4,0,0),
      iVar1 == 0)) &&
     ((((iVar1 = FUN_ffffff80080dd0b0
                           (param_1,&LAB_ffffff8008789010,s_l4_hash_ffffff80087e5658,0x30,1,0,0),
        iVar1 == 0 &&
        (iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_unsigned_int_ffffff8008786f58,&DAT_ffffff8008790e20,0x34,4,0,0
                           ), iVar1 == 0)) &&
       (iVar1 = FUN_ffffff80080dd0b0
                          (param_1,s_unsigned_int_ffffff8008786f58,s_data_len_ffffff80087e55b0,0x38,
                           4,0,0), iVar1 == 0)) &&
      (((iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_unsigned_int_ffffff8008786f58,s_truesize_ffffff80087e5660,0x3c
                            ,4,0,0), iVar1 == 0 &&
        (iVar1 = FUN_ffffff80080dd0b0
                           (param_1,&LAB_ffffff8008789010,s_mac_header_valid_ffffff80087e5670,0x40,1
                            ,0,0), iVar1 == 0)) &&
       ((iVar1 = FUN_ffffff80080dd0b0
                           (param_1,s_hardware_watchpoint_ffffff8008785718 + 0x10,
                            s_mac_header_ffffff80087e5688,0x44,4,1,0), iVar1 == 0 &&
        ((iVar1 = FUN_ffffff80080dd0b0
                            (param_1,s_unsigned_char_ffffff8008790ba0,s_nr_frags_ffffff80087e5698,
                             0x48,1,0,0), iVar1 == 0 &&
         (iVar1 = FUN_ffffff80080dd0b0
                            (param_1,&DAT_ffffff800878df38,s_gso_size_ffffff80087e5610,0x4a,2,0,0),
         iVar1 == 0)))))))))) {
    FUN_ffffff80080dd0b0(param_1,&DAT_ffffff800878df38,s_gso_type_ffffff80087e5630,0x4c,2,0,0);
  }
  return;
}

