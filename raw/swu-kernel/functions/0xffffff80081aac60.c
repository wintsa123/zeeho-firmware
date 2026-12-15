// 功能：功能未能确认；可见使用内存屏障、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081aac60
// address: 0xffffff80081aac60
// body: available
// range: 0xffffff80081aac60-0xffffff80081aae2b inclusive
// range: 0xffffff80081aae30-0xffffff80081aaea3 inclusive
// range: 0xffffff80081aaea8-0xffffff80081aaec3 inclusive
// range: 0xffffff80081aaec8-0xffffff80081aaeeb inclusive
// range: 0xffffff80081aaef0-0xffffff80081aaf1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081aac60(long param_1,long *param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  char cVar4;
  ulong *puVar5;
  long ******pppppplVar6;
  bool bVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long ******local_10;
  long ******local_8;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 200);
  if (param_3 < 8) {
    return 0xffffffffffffffea;
  }
  lVar1 = lVar9 + 0x88;
  FUN_ffffff8008683ba8(lVar1);
  if ((*(uint *)(param_1 + 0x40) >> 0xb & 1) == 0) {
    lVar11 = *(long *)(lVar9 + 0xa0);
    if (lVar11 == 0) {
      puVar5 = (ulong *)sp_el0;
      local_10 = (long ******)&local_10;
      local_8 = (long ******)&local_10;
      do {
        if (&local_10 == (long *******)local_10) {
          local_8 = *(long *******)(lVar9 + 0x98);
          *(long ********)(lVar9 + 0x98) = &local_10;
          *local_8 = (long *****)&local_10;
          local_10 = (long ******)(lVar9 + 0x90);
        }
        puVar5[3] = 1;
        DataMemoryBarrier(2,3);
        if ((*puVar5 & 1) != 0) {
          uVar10 = 0xfffffffffffffe00;
          goto LAB_ffffff80081aad34;
        }
        FUN_ffffff8008684060(lVar1);
        FUN_ffffff800867fc20();
        FUN_ffffff8008683ba8(lVar1);
      } while (*(long *)(lVar9 + 0xa0) == 0);
      uVar10 = 0;
LAB_ffffff80081aad34:
      pppppplVar6 = local_8;
      lVar11 = sp_el0;
      local_10[1] = (long *****)local_8;
      *pppppplVar6 = (long *****)local_10;
      *(undefined8 *)(lVar11 + 0x18) = 0;
      cVar4 = *(char *)(lVar9 + 0xd4);
      goto joined_r0xffffff80081aada8;
    }
    uVar10 = 0;
    if ((*(char *)(lVar9 + 0xd4) == '\0') ||
       (uVar10 = 0, *(long *)(lVar9 + 0x80) != 0x7fffffffffffffff)) goto LAB_ffffff80081aadb4;
  }
  else {
    cVar4 = *(char *)(lVar9 + 0xd4);
    uVar10 = 0xfffffffffffffff5;
joined_r0xffffff80081aada8:
    if ((cVar4 == '\0') || (*(long *)(lVar9 + 0x80) != 0x7fffffffffffffff)) {
      lVar11 = *(long *)(lVar9 + 0xa0);
      if (lVar11 != 0) {
LAB_ffffff80081aadb4:
        if ((*(short *)(lVar9 + 0xac) == 0) || (lVar12 = *(long *)(lVar9 + 0x78), lVar12 == 0)) {
          *(undefined2 *)(lVar9 + 0xac) = 0;
          *(undefined8 *)(lVar9 + 0xa0) = 0;
          FUN_ffffff8008684060(lVar1);
        }
        else {
          if (*(int *)(lVar9 + 0xa8) - 8U < 2) {
            lVar12 = FUN_ffffff800809fb20(lVar9,lVar12);
            lVar11 = lVar12 + lVar11 + -1;
            FUN_ffffff800809f988(lVar9);
          }
          else {
            uVar8 = (**(code **)(*(long *)(lVar9 + 0x30) + 0x20))();
            lVar12 = FUN_ffffff8008093680(lVar9,uVar8,lVar12);
            lVar11 = lVar12 + lVar11 + -1;
            FUN_ffffff80080940d0
                      (lVar9,*(long *)(lVar9 + 0x20),
                       *(long *)(lVar9 + 0x18) - *(long *)(lVar9 + 0x20),0);
          }
          *(undefined2 *)(lVar9 + 0xac) = 0;
          *(undefined8 *)(lVar9 + 0xa0) = 0;
          FUN_ffffff8008684060(lVar1);
          if (lVar11 == 0) {
            return uVar10;
          }
        }
        lVar9 = sp_el0;
        bVar7 = (long *)0xfffffffffffffff7 < param_2;
        plVar3 = param_2 + 1;
        uVar2 = 0;
        if (!bVar7 || plVar3 == (long *)0x0) {
          uVar2 = *(ulong *)(lVar9 + 8);
        }
        if (bVar7) {
          plVar3 = (long *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)plVar3,~uVar2) || CARRY8((long)plVar3 + ~uVar2,(ulong)bVar7)) &&
            plVar3 != (long *)(uVar2 + !bVar7)) {
          return 0xfffffffffffffff2;
        }
        if (((ulong)param_2 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_2 = (long *)0x0;
        }
        *param_2 = lVar11;
        return 8;
      }
      goto LAB_ffffff80081aad7c;
    }
  }
  uVar10 = 0xffffffffffffff83;
  uVar8 = FUN_ffffff8008099850(0,0);
  *(undefined2 *)(lVar9 + 0xac) = 0;
  *(undefined8 *)(lVar9 + 0x80) = uVar8;
  *(undefined8 *)(lVar9 + 0xa0) = 0;
LAB_ffffff80081aad7c:
  FUN_ffffff8008684060(lVar1);
  return uVar10;
}

