// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_ffffff800886c3a0
// address: 0xffffff800886c3a0
// body: available
// range: 0xffffff800886c3a0-0xffffff800886c683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800886c3a0
              (uint *param_1,ulong param_2,code *param_3,code *param_4,long param_5,long *param_6,
              code *param_7)

{
  int iVar1;
  long lVar2;
  uint *puVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  long local_8;
  
  lVar2 = param_5;
  if (param_5 == 0) {
    if (param_4 == (code *)0x0) {
      (*param_7)(s_NULL_output_pointer_and_no_flush_ffffff80087a5300);
      return -1;
    }
    lVar2 = FUN_ffffff8008141790(0x800000);
    if (lVar2 == 0) {
      (*param_7)(s_Could_not_allocate_output_buffer_ffffff80087a5160);
      return -1;
    }
  }
  if (param_1 != (uint *)0x0 && param_3 != (code *)0x0) {
    iVar1 = -1;
    (*param_7)(s_Both_input_pointer_and_fill_func_ffffff80087a5338);
    goto LAB_ffffff800886c654;
  }
  puVar3 = param_1;
  if (param_1 == (uint *)0x0) {
    if (param_3 == (code *)0x0) {
      iVar1 = -1;
      (*param_7)(s_NULL_input_pointer_and_missing_f_ffffff80087a5368);
      goto LAB_ffffff800886c654;
    }
    puVar3 = (uint *)FUN_ffffff8008141790(0x808090);
    if (puVar3 == (uint *)0x0) {
      iVar1 = -1;
      (*param_7)(s_Could_not_allocate_input_buffer_ffffff80087a5188);
      goto LAB_ffffff800886c654;
    }
  }
  if (param_6 != (long *)0x0) {
    *param_6 = 0;
  }
  if ((param_3 == (code *)0x0) || (param_2 = (*param_3)(puVar3,4), 3 < (long)param_2)) {
    if (*puVar3 == 0x184c2102) {
      puVar6 = puVar3;
      if (param_3 == (code *)0x0) {
        puVar6 = puVar3 + 1;
        param_2 = param_2 - 4;
      }
LAB_ffffff800886c530:
      if (param_6 != (long *)0x0) {
        *param_6 = *param_6 + 4;
      }
      do {
        if (param_3 != (code *)0x0) {
          param_2 = (*param_3)(puVar6,4);
          if (param_2 == 0) {
LAB_ffffff800886c644:
            iVar1 = 0;
            goto LAB_ffffff800886c648;
          }
          if ((long)param_2 < 4) goto LAB_ffffff800886c628;
        }
        while( true ) {
          uVar5 = (ulong)*puVar6;
          if (uVar5 == 0x184c2102) {
            if (param_3 == (code *)0x0) {
              puVar6 = puVar6 + 1;
              param_2 = param_2 - 4;
            }
            goto LAB_ffffff800886c530;
          }
          if (param_6 != (long *)0x0) {
            *param_6 = *param_6 + 4;
          }
          if (param_3 == (code *)0x0) {
            puVar6 = puVar6 + 1;
            param_2 = param_2 - 4;
          }
          else {
            if (0x808090 < uVar5) {
              iVar1 = -1;
              (*param_7)(s_chunk_length_is_longer_than_allo_ffffff80087a53b8);
              goto LAB_ffffff800886c648;
            }
            param_2 = (*param_3)(puVar6,uVar5);
            if (param_2 < uVar5) goto LAB_ffffff800886c628;
          }
          local_8 = 0x800000;
          iVar1 = FUN_ffffff8008293330(puVar6,uVar5,lVar2,&local_8);
          if (iVar1 < 0) {
            (*param_7)(s_Decoding_failed_ffffff80087a53e0);
            goto LAB_ffffff800886c648;
          }
          if ((param_4 != (code *)0x0) && (lVar4 = (*param_4)(lVar2,local_8), lVar4 != local_8)) {
            iVar1 = -1;
            goto LAB_ffffff800886c648;
          }
          if (param_5 != 0) {
            lVar2 = lVar2 + local_8;
          }
          if (param_6 != (long *)0x0) {
            *param_6 = *param_6 + uVar5;
          }
          if (param_3 != (code *)0x0) break;
          param_2 = param_2 - uVar5;
          if (param_2 == 0) goto LAB_ffffff800886c644;
          if ((long)param_2 < 0) goto LAB_ffffff800886c628;
          puVar6 = (uint *)((long)puVar6 + uVar5);
        }
      } while( true );
    }
    iVar1 = -1;
    (*param_7)(s_invalid_header_ffffff80087a53a8);
  }
  else {
LAB_ffffff800886c628:
    iVar1 = -1;
    (*param_7)(s_data_corrupted_ffffff80087a5398);
  }
LAB_ffffff800886c648:
  if (param_1 == (uint *)0x0) {
    FUN_ffffff8008140e08(puVar3);
  }
LAB_ffffff800886c654:
  if (param_5 == 0) {
    FUN_ffffff8008140e08(lVar2);
  }
  return iVar1;
}

