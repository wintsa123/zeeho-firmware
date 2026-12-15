// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff80083e7c88。
// rea decompile_all
// name: FUN_ffffff80083d7fa8
// address: 0xffffff80083d7fa8
// body: available
// range: 0xffffff80083d7fa8-0xffffff80083d7ffb inclusive
// range: 0xffffff80083d8000-0xffffff80083d82ab inclusive
// range: 0xffffff80083d82b0-0xffffff80083d83f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083d7fa8(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  
  lVar1 = param_1 + 0x738;
  iVar11 = 0;
  FUN_ffffff8008014090();
  iVar6 = *(int *)(param_1 + 0x75c);
  if (0 < iVar6) {
    do {
      if (iVar11 < 0x7fffefff) {
        FUN_ffffff8008683b40(lVar1);
        lVar12 = (long)iVar11 * 0xac;
        lVar10 = *(long *)(param_1 + (long)iVar11 * 8 + 0x330);
        uVar7 = *(uint *)(*(long *)(param_1 + 0x768) + lVar12);
        uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
        uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
        if (lVar10 != 0) goto LAB_ffffff80083d8028;
LAB_ffffff80083d8204:
        if (uVar7 != 0) {
          FUN_ffffff80083e7c88(param_1,s_no_volume_info__but_volume_exist_ffffff80087c58b8);
          FUN_ffffff80083e7c88(param_1,s_self_check_failed_for_volume__d_ffffff80087c58e0,iVar11);
LAB_ffffff80083d8288:
          FUN_ffffff80083e8600(*(long *)(param_1 + 0x768) + lVar12,iVar11);
          FUN_ffffff8008271810();
          FUN_ffffff8008683fb8(lVar1);
          return 0xffffffea;
        }
      }
      else {
        lVar12 = (long)iVar11 * 0xac;
        FUN_ffffff8008683b40(lVar1);
        lVar10 = *(long *)(param_1 + (long)(iVar11 + -0x7fffefff + iVar6) * 8 + 0x330);
        uVar7 = *(uint *)(*(long *)(param_1 + 0x768) + lVar12);
        uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
        uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
        if (lVar10 == 0) goto LAB_ffffff80083d8204;
LAB_ffffff80083d8028:
        if ((((*(int *)(lVar10 + 0x338) < 0) || (uVar7 = *(uint *)(lVar10 + 0x358), (int)uVar7 < 0))
            || (iVar6 = *(int *)(lVar10 + 0x35c), iVar6 < 0)) ||
           (iVar2 = *(int *)(lVar10 + 0x360), iVar2 < 0)) {
          FUN_ffffff80083e7c88(param_1,s_negative_values_ffffff80087c5900);
LAB_ffffff80083d826c:
          FUN_ffffff80083e7c88(param_1,s_self_check_failed_for_volume__d_ffffff80087c58e0,iVar11);
          FUN_ffffff80083e84a0(lVar10);
          goto LAB_ffffff80083d8288;
        }
        iVar3 = *(int *)(param_1 + 0x1240);
        if (uVar7 == 0 || iVar3 < (int)uVar7) {
          FUN_ffffff80083e7c88(param_1,s_bad_alignment_ffffff80087c5910);
          goto LAB_ffffff80083d826c;
        }
        if ((*(int *)(param_1 + 0x1234) - 1U & uVar7) != 0 && uVar7 != 1) {
          FUN_ffffff80083e7c88(param_1,s_alignment_is_not_multiple_of_min_ffffff80087c5920);
          goto LAB_ffffff80083d826c;
        }
        iVar5 = 0;
        if (uVar7 != 0) {
          iVar5 = iVar3 / (int)uVar7;
        }
        lVar8 = (long)(int)(iVar3 - iVar5 * uVar7);
        if (lVar8 != iVar6) {
          FUN_ffffff80083e7c88(param_1,s_bad_data_pad__has_to_be__lld_ffffff80087c5950,lVar8);
          goto LAB_ffffff80083d826c;
        }
        if (1 < *(int *)(lVar10 + 0x33c) - 3U) {
          FUN_ffffff80083e7c88(param_1,s_bad_vol_type_ffffff80087c5970);
          goto LAB_ffffff80083d826c;
        }
        if ((*(byte *)(lVar10 + 0x410) & 6) == 6) {
          FUN_ffffff80083e7c88(param_1,s_update_marker_and_corrupted_simu_ffffff80087c5980);
          goto LAB_ffffff80083d826c;
        }
        if (*(int *)(param_1 + 0x1224) < *(int *)(lVar10 + 0x338)) {
          FUN_ffffff80083e7c88(param_1,s_too_large_reserved_pebs_ffffff80087c59b0);
          goto LAB_ffffff80083d826c;
        }
        if (iVar3 - iVar6 != *(int *)(lVar10 + 0x340)) {
          FUN_ffffff80083e7c88
                    (param_1,s_bad_usable_leb_size__has_to_be___ffffff80087c59c8,
                     (long)(iVar3 - iVar6));
          goto LAB_ffffff80083d826c;
        }
        if (0x7f < iVar2) {
          FUN_ffffff80083e7c88(param_1,s_too_long_volume_name__max_is__d_ffffff80087c59f0,0x7f);
          goto LAB_ffffff80083d826c;
        }
        lVar8 = FUN_ffffff8008270c30(lVar10 + 0x364,(long)(iVar2 + 1));
        if (lVar8 != (int)*(uint *)(lVar10 + 0x360)) {
          FUN_ffffff80083e7c88(param_1,s_bad_name_len__lld_ffffff80087c5a10,lVar8);
          goto LAB_ffffff80083d826c;
        }
        iVar6 = *(int *)(lVar10 + 0x340);
        iVar2 = *(int *)(lVar10 + 0x344);
        lVar8 = (long)iVar2 * (long)iVar6;
        if (*(int *)(lVar10 + 0x33c) == 3) {
          if ((*(byte *)(lVar10 + 0x410) >> 1 & 1) == 0) {
            if (iVar2 == *(int *)(lVar10 + 0x338)) {
              if (iVar6 == *(int *)(lVar10 + 0x348)) {
                if (lVar8 != *(long *)(lVar10 + 0x350)) goto LAB_ffffff80083d825c;
                goto LAB_ffffff80083d8140;
              }
              goto LAB_ffffff80083d82f8;
            }
            goto LAB_ffffff80083d830c;
          }
          FUN_ffffff80083e7c88(param_1,s_corrupted_dynamic_volume_ffffff80087c5a28);
          goto LAB_ffffff80083d826c;
        }
        if ((iVar2 < 0) || (*(int *)(lVar10 + 0x338) < iVar2)) {
LAB_ffffff80083d830c:
          FUN_ffffff80083e7c88(param_1,s_bad_used_ebs_ffffff80087c5a48);
          goto LAB_ffffff80083d826c;
        }
        if (*(int *)(lVar10 + 0x348) < 0 || iVar6 < *(int *)(lVar10 + 0x348)) {
LAB_ffffff80083d82f8:
          FUN_ffffff80083e7c88(param_1,s_bad_last_eb_bytes_ffffff80087c5a58);
          goto LAB_ffffff80083d826c;
        }
        lVar9 = *(long *)(lVar10 + 0x350);
        if (((lVar8 >= lVar9 && lVar9 < 0) != lVar8 < lVar9) || (lVar9 < lVar8 - iVar6)) {
LAB_ffffff80083d825c:
          FUN_ffffff80083e7c88(param_1,s_bad_used_bytes_ffffff80087c5a70);
          goto LAB_ffffff80083d826c;
        }
LAB_ffffff80083d8140:
        lVar8 = *(long *)(param_1 + 0x768) + lVar12;
        uVar7 = (*(uint *)(lVar8 + 4) & 0xff00ff00) >> 8 | (*(uint *)(lVar8 + 4) & 0xff00ff) << 8;
        uVar4 = (*(uint *)(lVar8 + 8) & 0xff00ff00) >> 8 | (*(uint *)(lVar8 + 8) & 0xff00ff) << 8;
        if (((((uVar7 >> 0x10 | uVar7 << 0x10) != *(uint *)(lVar10 + 0x358)) ||
             ((uVar4 >> 0x10 | uVar4 << 0x10) != *(uint *)(lVar10 + 0x35c))) ||
            (uVar7 = (uint)(*(ushort *)(lVar8 + 0xe) >> 8) | (*(ushort *)(lVar8 + 0xe) & 0xff) << 8,
            ((*(byte *)(lVar10 + 0x410) >> 2 & 1) != *(byte *)(lVar8 + 0xd) ||
            *(uint *)(lVar10 + 0x360) != uVar7) ||
            *(int *)(lVar10 + 0x33c) != (*(char *)(lVar8 + 0xc) != '\x01') + 3)) ||
           (iVar6 = FUN_ffffff8008270a20(lVar8 + 0x10,lVar10 + 0x364,(short)uVar7), iVar6 != 0)) {
          FUN_ffffff80083e7c88(param_1,s_volume_info_is_different_ffffff80087c5a80);
          goto LAB_ffffff80083d826c;
        }
      }
      iVar11 = iVar11 + 1;
      FUN_ffffff8008683fb8(lVar1);
      iVar6 = *(int *)(param_1 + 0x75c);
    } while (iVar11 < iVar6);
  }
  return 0;
}

