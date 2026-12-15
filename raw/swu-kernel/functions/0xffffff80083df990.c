// 功能：功能未能确认；可见将 5 写入 lVar1 偏移 7 处的操作。
// rea decompile_all
// name: FUN_ffffff80083df990
// address: 0xffffff80083df990
// body: available
// range: 0xffffff80083df990-0xffffff80083dfbcb inclusive
// range: 0xffffff80083dfbd0-0xffffff80083dfc63 inclusive
// range: 0xffffff80083dfc68-0xffffff80083dfc97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083df990(long param_1,long param_2,uint param_3,undefined8 param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int local_c;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_2 + 800);
  if (*(int *)(param_1 + 0x123c) == 0) {
    if (param_5 == 0) {
      uVar6 = FUN_ffffff80083de890(param_1,param_2,param_3);
      if ((int)uVar6 == 0) {
        uVar6 = FUN_ffffff80083def30(param_1,param_2,param_3,0,0,0);
        return uVar6;
      }
      return uVar6;
    }
    plVar4 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x10);
    if (plVar4 != (long *)0x0) {
      lVar5 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x124c),0x2400040);
      if (lVar5 != 0) {
        FUN_ffffff8008270600(lVar5,0,(long)*(int *)(param_1 + 0x124c));
        lVar1 = lVar5 + *(int *)(param_1 + 0x1258);
        *plVar4 = lVar1;
        plVar4[1] = lVar5;
        FUN_ffffff8008681820(param_1 + 0x7b8);
        uVar6 = FUN_ffffff80083de008(param_1,uVar2,param_3);
        if (uVar6 < 0xfffffffffffff001) {
          FUN_ffffff8008681dc8(uVar6 + 0x28);
        }
        else {
          uVar3 = (uint)uVar6;
          if (uVar3 != 0) goto LAB_ffffff80083dfb94;
        }
        lVar5 = param_1 + 0x7a8;
        FUN_ffffff8008683b40();
        uVar7 = *(ulong *)(param_1 + 0x7a0);
        uVar6 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
        *(ulong *)(param_1 + 0x7a0) = uVar7 + 1;
        FUN_ffffff8008683fb8(lVar5);
        *(ulong *)(lVar1 + 0x28) = uVar6 >> 0x20 | uVar6 << 0x20;
        uVar3 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
        *(uint *)(lVar1 + 8) = uVar3 >> 0x10 | uVar3 << 0x10;
        uVar3 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
        *(uint *)(lVar1 + 0xc) = uVar3 >> 0x10 | uVar3 << 0x10;
        if (uVar2 == 0x7fffefff) {
          *(undefined1 *)(lVar1 + 7) = 5;
          uVar3 = *(uint *)(param_2 + 0x35c);
        }
        else {
          *(undefined1 *)(lVar1 + 7) = 0;
          uVar3 = *(uint *)(param_2 + 0x35c);
        }
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        *(uint *)(lVar1 + 0x1c) = uVar3 >> 0x10 | uVar3 << 0x10;
        uVar3 = FUN_ffffff800828b688(0xffffffff,param_4,(long)(int)param_5);
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        *(uint *)(lVar1 + 0x20) = uVar3 >> 0x10 | uVar3 << 0x10;
        *(undefined1 *)(lVar1 + 5) = 1;
        *(undefined1 *)(lVar1 + 6) = 1;
        uVar3 = (param_5 & 0xff00ff00) >> 8 | (param_5 & 0xff00ff) << 8;
        *(uint *)(lVar1 + 0x14) = uVar3 >> 0x10 | uVar3 << 0x10;
        local_c = 4;
        do {
          uVar3 = FUN_ffffff80083de3d0(param_2,param_3,plVar4,param_4,0,param_5);
          if (uVar3 != 0xfffffffb) {
            if (uVar3 == 0) goto LAB_ffffff80083dfb84;
            break;
          }
          if ((*(byte *)(param_1 + 0x125c) & 1) == 0) break;
          FUN_ffffff8008683b40(lVar5);
          uVar7 = *(ulong *)(param_1 + 0x7a0);
          uVar6 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
          uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
          *(ulong *)(param_1 + 0x7a0) = uVar7 + 1;
          FUN_ffffff8008683fb8(lVar5);
          *(ulong *)(lVar1 + 0x28) = uVar6 >> 0x20 | uVar6 << 0x20;
          FUN_ffffff80083e7ad0(param_1,s_try_another_PEB_ffffff80087c69b8);
          local_c = local_c + -1;
        } while (local_c != 0);
        if (*(int *)(param_1 + 0x123c) == 0) {
          *(undefined4 *)(param_1 + 0x123c) = 1;
          FUN_ffffff80083e7bb8(param_1,s_switch_to_read_only_mode_ffffff80087c68d8);
          FUN_ffffff8008271810();
        }
LAB_ffffff80083dfb84:
        FUN_ffffff80083de1e0(param_1,uVar2,param_3);
LAB_ffffff80083dfb94:
        FUN_ffffff8008681908(param_1 + 0x7b8);
        FUN_ffffff8008151e68(plVar4[1]);
        FUN_ffffff8008151e68(plVar4);
        return (ulong)uVar3;
      }
      FUN_ffffff8008151e68(plVar4);
    }
    uVar6 = 0xfffffff4;
  }
  else {
    uVar6 = 0xffffffe2;
  }
  return uVar6;
}

