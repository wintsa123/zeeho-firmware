// 功能：功能未能确认；函数体调用了 FUN_ffffff80082e5b88、FUN_ffffff80082e5118。
// rea decompile_all
// name: FUN_ffffff80082eb568
// address: 0xffffff80082eb568
// body: available
// range: 0xffffff80082eb568-0xffffff80082ec193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082eb568(undefined4 param_1)

{
  FUN_ffffff8008014090();
  FUN_ffffff80082e5b88(param_1);
  FUN_ffffff80082e5118(10);
  FUN_ffffff80082e56e0(param_1,0xffffffff,0xffffffaa,0x55,0xffffffa5,0xffffff80);
  FUN_ffffff80082e5600(param_1,0x6f,0x11,0);
  FUN_ffffff80082e5600(param_1,0xfffffff7,0x20,0);
  FUN_ffffff80082e55a0(param_1,0x6f,6);
  FUN_ffffff80082e55a0(param_1,0xfffffff7,0xffffffa0);
  FUN_ffffff80082e55a0(param_1,0x6f,0x19);
  FUN_ffffff80082e55a0(param_1,0xfffffff7,0x12);
  FUN_ffffff80082e55a0(param_1,0xfffffff4,3);
  FUN_ffffff80082e55a0(param_1,0x6f,8);
  FUN_ffffff80082e55a0(param_1,0xfffffffa,0x40);
  FUN_ffffff80082e55a0(param_1,0x6f,0x11);
  FUN_ffffff80082e55a0(param_1,0xfffffff3,1);
  FUN_ffffff80082e5760(param_1,0xfffffff0,0x55,0xffffffaa,0x52,8,0);
  FUN_ffffff80082e55a0(param_1,0xffffffc8,0xffffff80);
  FUN_ffffff80082e5600(param_1,0xffffffb1,0x6c,7);
  FUN_ffffff80082e55a0(param_1,0xffffffb6,8);
  FUN_ffffff80082e55a0(param_1,0x6f,2);
  FUN_ffffff80082e55a0(param_1,0xffffffb8,8);
  FUN_ffffff80082e5600(param_1,0xffffffbb,0x74,0x44);
  FUN_ffffff80082e5600(param_1,0xffffffbc,0,0);
  FUN_ffffff80082e5760(param_1,0xffffffbd,2,0xffffffb0,0xc,10,0);
  FUN_ffffff80082e5760(param_1,0xfffffff0,0x55,0xffffffaa,0x52,8,1);
  FUN_ffffff80082e5600(param_1,0xffffffb0,5);
  FUN_ffffff80082e5600(param_1,0xffffffb1,5);
  FUN_ffffff80082e5600(param_1,0xffffffbc,0xffffff90,1);
  FUN_ffffff80082e5600(param_1,0xffffffbd,0xffffff90,1);
  FUN_ffffff80082e55a0(param_1,0xffffffca,0);
  FUN_ffffff80082e55a0(param_1,0xffffffc0,4);
  FUN_ffffff80082e55a0(param_1,0xffffffbe,0x29);
  FUN_ffffff80082e5600(param_1,0xffffffb3,0x37);
  FUN_ffffff80082e5600(param_1,0xffffffb4,0x19);
  FUN_ffffff80082e5600(param_1,0xffffffb9,0x44);
  FUN_ffffff80082e5600(param_1,0xffffffba,0x24);
  FUN_ffffff80082e5760(param_1,0xfffffff0,0x55,0xffffffaa,0x52,8,2);
  FUN_ffffff80082e55a0(param_1,0xffffffee,1);
  FUN_ffffff80082e56e0(param_1,0xffffffef,9,6,0x15,0x18);
  FUN_ffffff80082e57f0(param_1,0xffffffb0,0,0,0,0x25,0,0x43);
  FUN_ffffff80082e55a0(param_1,0x6f,6);
  FUN_ffffff80082e57f0(param_1,0xffffffb0,0,0x54,0,0x68,0,0xffffffa0);
  FUN_ffffff80082e55a0(param_1,0x6f,0xc);
  FUN_ffffff80082e56e0(param_1,0xffffffb0,0,0xffffffc0,1,0);
  FUN_ffffff80082e57f0(param_1,0xffffffb1,1,0x30,1,0x78,1,0xffffffae);
  FUN_ffffff80082e55a0(param_1,0x6f,6);
  FUN_ffffff80082e57f0(param_1,0xffffffb1,2,8,2,0x52,2,0x54);
  FUN_ffffff80082e55a0(param_1,0x6f,0xc);
  FUN_ffffff80082e56e0(param_1,0xffffffb1,2,0xffffff99,2,0xfffffff0);
  FUN_ffffff80082e57f0(param_1,0xffffffb2,3,0x20,3,0x56,3,0x76);
  FUN_ffffff80082e55a0(param_1,0x6f,6);
  FUN_ffffff80082e57f0(param_1,0xffffffb2,3,0xffffff93,3,0xffffffa4,3,0xffffffb9);
  FUN_ffffff80082e55a0(param_1,0x6f,0xc);
  FUN_ffffff80082e56e0(param_1,0xffffffb2,3,0xffffffc9,3,0xffffffe3);
  FUN_ffffff80082e56e0(param_1,0xffffffb3,3,0xfffffffc,3,0xffffffff);
  FUN_ffffff80082e5760(param_1,0xfffffff0,0x55,0xffffffaa,0x52,8,6);
  FUN_ffffff80082e5600(param_1,0xffffffb0,0,0x10);
  FUN_ffffff80082e5600(param_1,0xffffffb1,0x12,0x14);
  FUN_ffffff80082e5600(param_1,0xffffffb2,0x16,0x18);
  FUN_ffffff80082e5600(param_1,0xffffffb3,0x1a,0x29);
  FUN_ffffff80082e5600(param_1,0xffffffb4,0x2a,8);
  FUN_ffffff80082e5600(param_1,0xffffffb5,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffb6,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffb7,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffb8,0x31,10);
  FUN_ffffff80082e5600(param_1,0xffffffb9,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffba,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffbb,0xb,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffbc,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffbd,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffbe,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffbf,9,0x2a);
  FUN_ffffff80082e5600(param_1,0xffffffc0,0x29,0x1b);
  FUN_ffffff80082e5600(param_1,0xffffffc1,0x19,0x17);
  FUN_ffffff80082e5600(param_1,0xffffffc2,0x15,0x13);
  FUN_ffffff80082e5600(param_1,0xffffffc3,0x11,1);
  FUN_ffffff80082e5600(param_1,0xffffffe5,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffc4,9,0x1b);
  FUN_ffffff80082e5600(param_1,0xffffffc5,0x19,0x17);
  FUN_ffffff80082e5600(param_1,0xffffffc6,0x15,0x13);
  FUN_ffffff80082e5600(param_1,0xffffffc7,0x11,0x29);
  FUN_ffffff80082e5600(param_1,0xffffffc8,0x2a,1);
  FUN_ffffff80082e5600(param_1,0xffffffc9,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffca,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffcb,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffcc,0x31,0xb);
  FUN_ffffff80082e5600(param_1,0xffffffcd,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffce,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffcf,10,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffd0,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffd1,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffd2,0x31);
  FUN_ffffff80082e5600(param_1,0xffffffd3,0,0x2a);
  FUN_ffffff80082e5600(param_1,0xffffffd4,0x29,0x10);
  FUN_ffffff80082e5600(param_1,0xffffffd5,0x12,0x14);
  FUN_ffffff80082e5600(param_1,0xffffffd6,0x16,0x18);
  FUN_ffffff80082e5600(param_1,0xffffffd7,0x1a,8);
  FUN_ffffff80082e5600(param_1,0xffffffe6,0x31);
  FUN_ffffff80082e5760(param_1,0xffffffd8,0,0,0,0x54,0);
  FUN_ffffff80082e5760(param_1,0xffffffd9,0,0x15,0,0,0);
  FUN_ffffff80082e55a0(param_1,0xffffffe7,0);
  FUN_ffffff80082e5760(param_1,0xfffffff0,0x55,0xffffffaa,0x52,8,3);
  FUN_ffffff80082e5600(param_1,0xffffffb0,0x20,0);
  FUN_ffffff80082e5600(param_1,0xffffffb1,0x20,0);
  FUN_ffffff80082e5760(param_1,0xffffffb2,5,0,0,0,0);
  FUN_ffffff80082e5760(param_1,0xffffffb6,5,0,0,0,0);
  FUN_ffffff80082e5760(param_1,0xffffffb7,5,0,0,0,0);
  FUN_ffffff80082e5760(param_1,0xffffffba,0x57,0,0,0,0);
  FUN_ffffff80082e5760(param_1,0xffffffbb,0x57,0,0,0,0);
  FUN_ffffff80082e56e0(param_1,0xffffffc0,0,0,0,0);
  FUN_ffffff80082e56e0(param_1,0xffffffc1,0,0,0,0);
  FUN_ffffff80082e55a0(param_1,0xffffffc4,0x60);
  FUN_ffffff80082e55a0(param_1,0xffffffc5,0x40);
  FUN_ffffff80082e5760(param_1,0xfffffff0,0x55,0xffffffaa,0x52,8,5);
  FUN_ffffff80082e5760(param_1,0xffffffbd,3,1,3,3);
  FUN_ffffff80082e5600(param_1,0xffffffb0,0x17,6);
  FUN_ffffff80082e5600(param_1,0xffffffb1,0x17,6);
  FUN_ffffff80082e5600(param_1,0xffffffb2,0x17,6);
  FUN_ffffff80082e5600(param_1,0xffffffb3,0x17,6);
  FUN_ffffff80082e5600(param_1,0xffffffb4,0x17,6);
  FUN_ffffff80082e5600(param_1,0xffffffb5,0x17,6);
  FUN_ffffff80082e55a0(param_1,0xffffffb8,0);
  FUN_ffffff80082e55a0(param_1,0xffffffb9,0);
  FUN_ffffff80082e55a0(param_1,0xffffffba,0);
  FUN_ffffff80082e55a0(param_1,0xffffffbb,2);
  FUN_ffffff80082e55a0(param_1,0xffffffbc,0);
  FUN_ffffff80082e55a0(param_1,0xffffffc0,7);
  FUN_ffffff80082e55a0(param_1,0xffffffc4,0xffffff80);
  FUN_ffffff80082e55a0(param_1,0xffffffc5,0xffffffa4);
  FUN_ffffff80082e5600(param_1,0xffffffc8,5,0x30);
  FUN_ffffff80082e5600(param_1,0xffffffc9,1,0x31);
  FUN_ffffff80082e5668(param_1,0xffffffcc,0,0,0x3c);
  FUN_ffffff80082e5668(param_1,0xffffffcd,0,0,0x3c);
  FUN_ffffff80082e5760(param_1,0xffffffd1,0,4,0xfffffffd,7,0x10);
  FUN_ffffff80082e5760(param_1,0xffffffd2,0,5,2,7,0x10);
  FUN_ffffff80082e55a0(param_1,0xffffffe5,6);
  FUN_ffffff80082e55a0(param_1,0xffffffe6,6);
  FUN_ffffff80082e55a0(param_1,0xffffffe7,6);
  FUN_ffffff80082e55a0(param_1,0xffffffe8,6);
  FUN_ffffff80082e55a0(param_1,0xffffffe9,6);
  FUN_ffffff80082e55a0(param_1,0xffffffea,6);
  FUN_ffffff80082e55a0(param_1,0xffffffed,0x30);
  FUN_ffffff80082e55a0(param_1,0x6f,0x11);
  FUN_ffffff80082e55a0(param_1,0xfffffff3,1);
  FUN_ffffff80082e5550(param_1,0x35);
  FUN_ffffff80082e5550(param_1,0x11);
  FUN_ffffff80082e5118(0x50);
  FUN_ffffff80082e5550(param_1,0x29);
  return;
}

