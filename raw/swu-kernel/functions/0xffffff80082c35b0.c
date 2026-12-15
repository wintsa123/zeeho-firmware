// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80082c35b0
// address: 0xffffff80082c35b0
// body: available
// range: 0xffffff80082c35b0-0xffffff80082c367b inclusive
// range: 0xffffff80082c3680-0xffffff80082c3773 inclusive
// range: 0xffffff80082c3778-0xffffff80082c380b inclusive
// range: 0xffffff80082c3810-0xffffff80082c3843 inclusive
// range: 0xffffff80082c3848-0xffffff80082c3a0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80082c35b0(long param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  int local_20;
  undefined4 uStack_1c;
  
  FUN_ffffff8008014090();
  lVar7 = _DAT_ffffff8008ac0d08;
  if (param_2 == 0x4630) {
    lVar7 = *(long *)((long)*(int *)(param_1 + 4) * 8 + -0x7ff753f128);
    FUN_ffffff80082bf238(*(undefined8 *)(lVar7 + 8),*(undefined4 *)(lVar7 + 0x10));
    return 0;
  }
  if (param_2 < 0x4631) {
    if (param_2 == 0x4613) {
      if (DAT_ffffff8008ac0ce8 != 0 || param_1 != _DAT_ffffff8008ac0d08) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_sunxi_fb_ioctl_ffffff80086cb400,0x63f);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087abe30,s_sunxi_fb_ioctl_ffffff80086cb400,0,lVar7,param_1);
        return 0xffffffff;
      }
      iVar5 = FUN_ffffff80082ca668();
      if (iVar5 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_sunxi_fb_ioctl_ffffff80086cb400,0x643);
        FUN_ffffff80080fcfec(&DAT_ffffff80087abe80);
      }
      _DAT_ffffff8008ac0cf4 = 1;
      _DAT_ffffff8008ac0cf8 = 0;
      FUN_ffffff80082c3450(lVar7);
      DAT_ffffff8008ac0ce8 = 1;
      _DAT_ffffff8008ac0cec = _DAT_ffffff8008ac0d18;
      return 0;
    }
    if (param_2 == 0x4614) {
      if (DAT_ffffff8008ac0ce8 <= (param_1 != _DAT_ffffff8008ac0d08)) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_sunxi_fb_ioctl_ffffff80086cb400,0x626);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087abdc8,s_sunxi_fb_ioctl_ffffff80086cb400,0,lVar7,param_1);
        return 0xffffffff;
      }
      iVar5 = FUN_ffffff80082ca668();
      if (iVar5 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_sunxi_fb_ioctl_ffffff80086cb400,0x62a);
        FUN_ffffff80080fcfec(&DAT_ffffff80087abe18);
      }
      if (*(long *)(lVar7 + 0x2d0) == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_fb_unmap_video_memory_ffffff80086cb3d0,0x197);
        FUN_ffffff80080fcfec(&DAT_ffffff80087abcf0,s_fb_unmap_video_memory_ffffff80086cb3d0);
      }
      else {
        iVar5 = FUN_ffffff80082ca668();
        if (iVar5 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_fb_unmap_video_memory_ffffff80086cb3d0,0x19c)
          ;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087abd10,s_fb_unmap_video_memory_ffffff80086cb3d0,
                     *(undefined8 *)(lVar7 + 0x2d0),*(undefined8 *)(lVar7 + 0x110),
                     *(undefined4 *)(lVar7 + 0x118));
        }
        FUN_ffffff80082bf4f8
                  (*(undefined8 *)(lVar7 + 0x2d0),*(undefined8 *)(lVar7 + 0x110),
                   *(undefined4 *)(lVar7 + 0x118));
        _DAT_ffffff8008ac0cd0 = 0;
        *(undefined8 *)(lVar7 + 0x110) = 0;
        *(undefined8 *)(lVar7 + 0x2d0) = 0;
        _DAT_ffffff8008ac0cd8 = 0;
      }
      DAT_ffffff8008ac0ce8 = 0;
      _DAT_ffffff8008ac0cec = 0;
      _DAT_ffffff8008ac0cf4 = 0;
      _DAT_ffffff8008ac0cf8 = 0;
      return 0;
    }
  }
  else {
    if (param_2 == 0x4631) {
      lVar7 = sp_el0;
      bVar4 = 0xfffffffffffffff7 < param_3;
      uVar6 = param_3 + 8;
      uVar3 = 0;
      if (!bVar4 || uVar6 == 0) {
        uVar3 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        uVar6 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar6,~uVar3) || CARRY8(uVar6 + ~uVar3,(ulong)bVar4)) && uVar6 != uVar3 + !bVar4)
         || (lVar7 = FUN_ffffff800826f680(&local_20,param_3,8), lVar7 != 0)) {
        return 0xfffffff2;
      }
      *(uint *)((long)*(int *)(param_1 + 4) * 4 + -0x7ff753f140) =
           (uint)(CONCAT44(uStack_1c,local_20) == 1);
      return 0;
    }
    if (param_2 == 0x80084621) {
      local_20 = -1;
      uStack_1c = 0;
      if ((*(long *)(param_1 + 0x110) != 0) && (*(int *)(param_1 + 0x118) != 0)) {
        uVar1 = *(uint *)(param_1 + 4) & 1;
        uVar2 = -uVar1;
        if (-1 < (int)*(uint *)(param_1 + 4)) {
          uVar2 = uVar1;
        }
        uVar6 = FUN_ffffff8008474fa8
                          (_DAT_ffffff8008abe378,
                           **(undefined8 **)((long)(int)uVar2 * 8 + -0x7ff753f128));
        if (uVar6 != 0) {
          if (0xfffffffffffff000 < uVar6) {
            return uVar6;
          }
          local_20 = FUN_ffffff80083a78e8(uVar6,0x80000);
          if (local_20 < 0) {
            FUN_ffffff80083a79b0(uVar6);
            return 0xffffffff;
          }
          lVar7 = sp_el0;
          bVar4 = 0xfffffffffffffff7 < param_3;
          uVar6 = param_3 + 8;
          uVar3 = 0;
          if (!bVar4 || uVar6 == 0) {
            uVar3 = *(ulong *)(lVar7 + 8);
          }
          if (bVar4) {
            uVar6 = 0xffffffffffffffff;
          }
          if (((CARRY8(uVar6,~uVar3) || CARRY8(uVar6 + ~uVar3,(ulong)bVar4)) &&
               uVar6 != uVar3 + !bVar4) ||
             (lVar7 = FUN_ffffff800826fd00(param_3,&local_20,8), lVar7 != 0)) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_sunxi_fb_ioctl_ffffff80086cb400,0x66b);
            FUN_ffffff80080fcfec(&DAT_ffffff80087abe98,s_sunxi_fb_ioctl_ffffff80086cb400);
            return 0;
          }
          return 0;
        }
      }
    }
  }
  return 0;
}

