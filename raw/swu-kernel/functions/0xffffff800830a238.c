// 功能：功能未能确认；根据 param_2[0x33] 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800830a238
// address: 0xffffff800830a238
// body: available
// range: 0xffffff800830a238-0xffffff800830a47b inclusive
// range: 0xffffff800830a480-0xffffff800830a4cb inclusive
// range: 0xffffff800830a4d0-0xffffff800830a4db inclusive
// range: 0xffffff800830a4e0-0xffffff800830a693 inclusive
// range: 0xffffff800830a698-0xffffff800830a84b inclusive
// range: 0xffffff800830a850-0xffffff800830a863 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800830a238(uint param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  FUN_ffffff8008014090();
  iVar2 = *param_2;
  if (iVar2 == 0 || iVar2 == 6) {
    uVar4 = (ulong)param_1;
    lVar3 = *(long *)(uVar4 * 8 + -0x7ff7533410);
    *(uint *)(lVar3 + 0x40) = *(uint *)(lVar3 + 0x40) & 0xfcffffff;
    *(uint *)(lVar3 + 0x58) = *(uint *)(lVar3 + 0x58) & 0xfffffff | param_2[1] << 0x1c;
    *(uint *)(lVar3 + 0x58) =
         *(uint *)(lVar3 + 0x58) & 0xf0000000 |
         *(uint *)(lVar3 + 0x58) & 0xffffff | (param_2[2] & 0xfU) << 0x18;
    *(uint *)(lVar3 + 0x58) =
         *(uint *)(lVar3 + 0x58) & 0xff000000 |
         *(uint *)(lVar3 + 0x58) & 0x3fffff | (param_2[3] & 3U) << 0x16;
    *(uint *)(lVar3 + 0x58) =
         *(uint *)(lVar3 + 0x58) & 0xffc00000 |
         *(uint *)(lVar3 + 0x58) & 0xfffff | (param_2[4] & 3U) << 0x14;
    *(uint *)(lVar3 + 0x58) =
         *(uint *)(lVar3 + 0x58) & 0xfff00000 |
         *(uint *)(lVar3 + 0x58) & 0x7ffff | (param_2[0x47] & 1U) << 0x13;
    param_2[0x44] = 0;
    FUN_ffffff8008306a48(param_1,param_2,param_3);
    if (param_1 < 2) {
      *_DAT_ffffff8008accc10 =
           *_DAT_ffffff8008accc10 & 0xffff0000 |
           *_DAT_ffffff8008accc10 & 0x7fff | (param_1 & 1) << 0xf;
      lVar3 = *(long *)(uVar4 * 8 + -0x7ff7533410);
    }
    else {
      lVar3 = *(long *)(uVar4 * 8 + -0x7ff7533410);
    }
  }
  else if (iVar2 == 3) {
    lVar3 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
    *(uint *)(lVar3 + 0x40) = *(uint *)(lVar3 + 0x40) & 0xfcffffff;
    *(uint *)(lVar3 + 0x58) = *(uint *)(lVar3 + 0x58) & 0xfffffff;
    *(uint *)(lVar3 + 0x84) =
         *(uint *)(lVar3 + 0x84) & 0x80000000 |
         *(uint *)(lVar3 + 0x84) & 0x3fffffff | (param_2[5] & 1U) << 0x1e;
    *(uint *)(lVar3 + 0x84) =
         *(uint *)(lVar3 + 0x84) & 0xf8000000 |
         *(uint *)(lVar3 + 0x84) & 0x3ffffff | (param_2[6] & 1U) << 0x1a;
    *(uint *)(lVar3 + 0x84) =
         *(uint *)(lVar3 + 0x84) & 0xf0000000 |
         *(uint *)(lVar3 + 0x84) & 0x7ffffff | (param_2[7] & 1U) << 0x1b;
    *(uint *)(lVar3 + 0x84) = *(uint *)(lVar3 + 0x84) & 0xfdffffff;
    *(uint *)(lVar3 + 0x84) = *(uint *)(lVar3 + 0x84) & 0xff7fffff;
    *(uint *)(lVar3 + 0x84) = *(uint *)(lVar3 + 0x84) & 0xefffffff;
    *(uint *)(lVar3 + 0x84) = *(uint *)(lVar3 + 0x84) | 0x100000;
    param_2[0x44] = 0;
    FUN_ffffff8008306a48(param_1,param_2,param_3);
    lVar3 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
  }
  else if (iVar2 == 1) {
    lVar3 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
    *(uint *)(lVar3 + 0x40) =
         *(uint *)(lVar3 + 0x40) & 0xfc000000 | *(uint *)(lVar3 + 0x40) & 0xffffff | 0x1000000;
    *(uint *)(lVar3 + 0x60) = *(uint *)(lVar3 + 0x60) & 0xfffffff | param_2[9] << 0x1c;
    *(uint *)(lVar3 + 0xf8) = *(uint *)(lVar3 + 0xf8) & 0xffffff00 | 8;
    param_2[0x44] = 1;
    if (param_2[0x11] == 0) {
      FUN_ffffff8008306a48(param_1,param_2,param_3);
    }
    else {
      FUN_ffffff8008306d18(param_1,param_2);
    }
    lVar3 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
    *(uint *)(lVar3 + 0x170) = *(uint *)(lVar3 + 0x170) & 0xefffffff;
  }
  else if (iVar2 == 4) {
    lVar3 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
    *(uint *)(lVar3 + 0x230) =
         *(uint *)(lVar3 + 0x230) & 0xfffffe00 |
         *(uint *)(lVar3 + 0x230) & 0xff | (uint)(param_2[0xc] == 4) << 8;
    *(uint *)(lVar3 + 0x3c) = *(uint *)(lVar3 + 0x3c) & 0xfffffffc | 1;
    if ((uint)param_2[0xc] < 4) {
      *(uint *)(lVar3 + 0x230) =
           *(uint *)(lVar3 + 0x230) & 0xffffffe0 |
           *(uint *)(lVar3 + 0x230) & 0xf | (uint)(param_2[0xc] == 3) << 4;
      if ((uint)param_2[0xc] < 3) {
        *(uint *)(lVar3 + 0x234) = *(uint *)(lVar3 + 0x234) & 0xfffff000 | param_2[0xf] & 0xfffU;
        *(uint *)(lVar3 + 0x234) =
             *(uint *)(lVar3 + 0x234) & 0xf0000000 |
             *(uint *)(lVar3 + 0x234) & 0xffff | (param_2[0xe] & 0xfffU) << 0x10;
        *(uint *)(lVar3 + 0x230) = *(uint *)(lVar3 + 0x230) & 0xfffffffe | (uint)(param_2[0xc] == 2)
        ;
      }
      else {
        *(uint *)(lVar3 + 0x238) =
             *(uint *)(lVar3 + 0x238) & 0xffffff00 | (uint)*(byte *)(param_2 + 0xd);
      }
    }
    else {
      if (param_2[0x18] == 0) {
        *(uint *)(lVar3 + 0x3c) = *(uint *)(lVar3 + 0x3c) & 0xfffffffc | 2;
      }
      *(uint *)(lVar3 + 0x3c) =
           *(uint *)(lVar3 + 0x3c) & 0xffff8000 |
           *(uint *)(lVar3 + 0x3c) & 0xf | (((uint)param_2[0x21] >> 1) - 1) * 0x10 & 0x7ff0;
      *(uint *)(lVar3 + 0x3c) = *(uint *)(lVar3 + 0x3c) & 0x7fffffff;
    }
    *(uint *)(lVar3 + 0x40) =
         *(uint *)(lVar3 + 0x40) & 0xfc000000 | *(uint *)(lVar3 + 0x40) & 0xffffff | 0x1000000;
    *(uint *)(lVar3 + 0x60) = *(uint *)(lVar3 + 0x60) | 0x4000000;
    *(uint *)(lVar3 + 0x60) = *(uint *)(lVar3 + 0x60) | 0x10000;
    *(uint *)(lVar3 + 0x60) = *(uint *)(lVar3 + 0x60) & 0xfffffff | 0x20000000;
    *(uint *)(lVar3 + 0xf8) = *(uint *)(lVar3 + 0xf8) & 0xffffff00 | 8;
    param_2[0x44] = (uint)(param_2[0x12] == 1);
    FUN_ffffff8008306d18(param_1,param_2);
    lVar3 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
    *(uint *)(lVar3 + 0x170) = *(uint *)(lVar3 + 0x170) & 0xff000000 | 0x460;
    *(uint *)(lVar3 + 0x170) = *(uint *)(lVar3 + 0x170) & 0xfeffffff;
    *(uint *)(lVar3 + 0x174) = *(uint *)(lVar3 + 0x174) & 0xff000000 | 0x4e0;
    *(uint *)(lVar3 + 0x174) = *(uint *)(lVar3 + 0x174) & 0xfeffffff;
    *(uint *)(lVar3 + 0x170) = *(uint *)(lVar3 + 0x170) | 0x10000000;
  }
  else {
    lVar3 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
  }
  if (param_2[0x35] == 0) {
    *(uint *)(lVar3 + 0x10) = *(uint *)(lVar3 + 0x10) & 0x7fffffff;
  }
  else {
    FUN_ffffff8008306f98(param_1);
  }
  *(uint *)(lVar3 + 0x23c) = *(uint *)(lVar3 + 0x23c) & 0xfffffffe | param_2[0x1c] & 1U;
  FUN_ffffff800830a0b8(param_1,param_2[0x1f]);
  *(uint *)(lVar3 + 0x23c) =
       *(uint *)(lVar3 + 0x23c) & 0xfffffffc |
       *(uint *)(lVar3 + 0x23c) & 1 | (*(uint *)(lVar3 + 0xf0) >> 0x18 & 1) << 1;
  if (param_2[0x1d] == 0) {
    *(uint *)(lVar3 + 0x240) =
         *(uint *)(lVar3 + 0x240) & 0xf0000000 |
         *(uint *)(lVar3 + 0x240) & 0xffff | ((uint)param_2[0x2d] >> 2 & 0xfff) << 0x10;
    *(uint *)(lVar3 + 0x240) =
         *(uint *)(lVar3 + 0x240) & 0xfffff000 | (uint)param_2[0x2d] >> 2 & 0xfff;
  }
  else {
    FUN_ffffff800830a188(param_1);
  }
  uVar1 = param_2[0x1e] & 0xffff;
  if (param_2[0x1e] == 0) {
    uVar1 = 1;
  }
  *(uint *)(lVar3 + 0x23c) =
       *(uint *)(lVar3 + 0x23c) & 0xfff80000 |
       *(uint *)(lVar3 + 0x23c) & 0xff | (uVar1 & 0x7ff) << 8;
  *(uint *)(lVar3 + 0x40) =
       *(uint *)(lVar3 + 0x40) & 0xff000000 |
       *(uint *)(lVar3 + 0x40) & 0x7fffff | (param_2[0x2a] & 1U) << 0x17;
  *(uint *)(lVar3 + 0x8c) =
       *(uint *)(lVar3 + 0x8c) & 0xe0000000 |
       *(uint *)(lVar3 + 0x8c) & 0xfffffff | (param_2[0x2b] & 1U) << 0x1c;
  *(uint *)(lVar3 + 0x1f0) = *(uint *)(lVar3 + 0x1f0) | 3;
  *(uint *)(lVar3 + 0x1f0) =
       *(uint *)(lVar3 + 0x1f0) & 0xe0000000 |
       *(uint *)(lVar3 + 0x1f0) & 0xffff |
       ((param_2[0x20] & 0xfffU) * 0x10 - (param_2[0x20] & 0x1fffU)) * 0x10000 & 0x1fff0000;
  *(uint *)(lVar3 + 0x88) =
       *(uint *)(lVar3 + 0x88) & 0xfc000000 |
       *(uint *)(lVar3 + 0x88) & 0xffffff | (param_2[0x34] & 3U) << 0x18;
  *(uint *)(lVar3 + 0x23c) =
       *(uint *)(lVar3 + 0x23c) & 0xfffffff8 |
       *(uint *)(lVar3 + 0x23c) & 3 | (uint)(param_2[0x34] == 0) << 2;
  switch(param_2[0x33]) {
  default:
    *(uint *)(lVar3 + 0x88) = *(uint *)(lVar3 + 0x88) & 0xfbffffff;
    *(uint *)(lVar3 + 0x88) = *(uint *)(lVar3 + 0x88) & 0x8fffffff;
    break;
  case 1:
    *(uint *)(lVar3 + 0x88) = *(uint *)(lVar3 + 0x88) & 0xfbffffff;
    *(uint *)(lVar3 + 0x88) =
         *(uint *)(lVar3 + 0x88) & 0x80000000 | *(uint *)(lVar3 + 0x88) & 0xfffffff | 0x20000000;
    break;
  case 2:
    *(uint *)(lVar3 + 0x88) = *(uint *)(lVar3 + 0x88) | 0x4000000;
    *(uint *)(lVar3 + 0x88) = *(uint *)(lVar3 + 0x88) & 0x8fffffff;
    iVar2 = param_2[0x44];
    goto joined_r0xffffff800830a450;
  case 3:
    *(uint *)(lVar3 + 0x88) = *(uint *)(lVar3 + 0x88) | 0x4000000;
    *(uint *)(lVar3 + 0x88) =
         *(uint *)(lVar3 + 0x88) & 0x80000000 | *(uint *)(lVar3 + 0x88) & 0xfffffff | 0x20000000;
  }
  iVar2 = param_2[0x44];
joined_r0xffffff800830a450:
  if (iVar2 == 1) {
    if (*param_2 == 1) {
      iVar2 = param_2[10];
    }
    else {
      iVar2 = param_2[0x17];
    }
    *(uint *)(lVar3 + 0x8c) =
         *(uint *)(lVar3 + 0x8c) & 0xfe000000 |
         *(uint *)(lVar3 + 0x8c) & 0xffffff | (uint)(iVar2 != 0) << 0x18;
  }
  else {
    *(uint *)(lVar3 + 0x8c) = *(uint *)(lVar3 + 0x8c) & 0xfeffffff;
  }
  *(uint *)(lVar3 + 0x8c) = *(uint *)(lVar3 + 0x8c) & 0xfdffffff;
  *(uint *)(lVar3 + 0x8c) = *(uint *)(lVar3 + 0x8c) & 0xfbffffff;
  *(uint *)(lVar3 + 0x8c) = *(uint *)(lVar3 + 0x8c) & 0xf7ffffff;
  *(uint *)(lVar3 + 0x8c) = *(uint *)(lVar3 + 0x8c) & 0xff000000;
  return 0;
}

