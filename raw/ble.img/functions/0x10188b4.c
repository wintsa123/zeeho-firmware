// 功能：功能未能确认；检查条件 param_2[1] == 0xffffffff。
// rea decompile_all
// name: FUN_010188b4
// address: 0x10188b4
// body: available
// range: 0x10188b4-0x1018bd7 inclusive
// range: 0x1018bf0-0x1018d45 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010188b4(undefined4 param_1,uint *param_2,undefined4 param_3,code *param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  code *local_40;
  uint *local_3c;
  uint local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  char local_25;
  uint local_24;
  uint local_20;
  uint local_1c [2];
  
  local_44 = param_3;
  local_40 = param_4;
  puVar1 = (undefined4 *)FUN_0101a968();
  local_34 = *puVar1;
  local_2c = FUN_0100011c(local_34);
  local_20 = 0;
  local_38 = (uint)(byte)param_2[6];
  local_30 = *param_2;
  puVar4 = (uint *)(*param_5 + 7U & 0xfffffff8);
  *param_5 = (int)(puVar4 + 2);
  uVar5 = puVar4[1];
  param_2[0x12] = *puVar4;
  param_2[0x13] = uVar5;
  local_3c = (uint *)param_2[0x13];
  uVar7 = param_2[0x12];
  uVar5 = (uint)local_3c & 0x7fffffff;
  iVar2 = FUN_01007b7c(uVar7,uVar5,0xffffffff,DAT_01018bd8);
  if ((iVar2 == 0) && (iVar2 = FUN_01004f70(uVar7,uVar5,0xffffffff,DAT_01018bd8), iVar2 == 0)) {
    iVar2 = FUN_01004f5c(uVar7,local_3c,0,0);
    if (iVar2 != 0) {
      *(undefined1 *)((int)param_2 + 0x43) = 0x2d;
    }
    local_3c = DAT_01018bdc;
    if (0x47 < local_38) {
      local_3c = DAT_01018be0;
    }
LAB_0101894e:
    uVar5 = 0;
    param_2[4] = 3;
    *param_2 = local_30 & 0xfffffffb;
  }
  else {
    iVar2 = FUN_01007b7c(uVar7,local_3c,uVar7,local_3c);
    if (iVar2 != 0) {
      if ((int)local_3c < 0) {
        *(undefined1 *)((int)param_2 + 0x43) = 0x2d;
      }
      local_3c = DAT_01018be4;
      if (0x47 < local_38) {
        local_3c = DAT_01018be8;
      }
      goto LAB_0101894e;
    }
    uVar5 = local_38 & 0xffffffdf;
    if (param_2[1] == 0xffffffff) {
      uVar6 = 6;
LAB_010189b8:
      param_2[1] = uVar6;
    }
    else if ((uVar5 == 0x47) && (param_2[1] == 0)) {
      uVar6 = 1;
      goto LAB_010189b8;
    }
    *param_2 = local_30 | 0x400;
    local_3c = (uint *)FUN_01018788(param_1,auStack_48,uVar7,local_3c,param_2[1],local_30 | 0x400,
                                    &local_25,&local_24,local_38,&local_20,0);
    if (uVar5 == 0x47) {
      if (((int)local_24 < -3) || ((int)param_2[1] < (int)local_24)) {
        local_38 = local_38 - 2 & 0xff;
        goto LAB_01018a06;
      }
      local_38 = 0x67;
LAB_01018a90:
      if ((int)local_24 < (int)local_20) {
        iVar2 = 1;
        if ((int)local_24 < 1) {
          iVar2 = 2 - local_24;
        }
        uVar7 = local_20 + iVar2;
LAB_01018a88:
        param_2[4] = uVar7;
      }
      else {
        param_2[4] = local_24;
        if ((int)(*param_2 << 0x1f) < 0) {
          param_2[4] = local_24 + 1;
        }
      }
LAB_01018a72:
      uVar5 = 0;
      param_2[0x16] = local_24;
    }
    else {
LAB_01018a06:
      if (0x65 < local_38) {
        if (local_38 != 0x66) goto LAB_01018a90;
        uVar5 = param_2[1];
        if ((int)local_24 < 1) {
          if ((uVar5 != 0) || (uVar7 = 1, (*param_2 & 1) != 0)) {
            uVar7 = uVar5 + 2;
          }
          goto LAB_01018a88;
        }
        param_2[4] = local_24;
        if ((uVar5 != 0) || ((int)(*param_2 << 0x1f) < 0)) {
          param_2[4] = uVar5 + 1 + local_24;
        }
        goto LAB_01018a72;
      }
      local_24 = local_24 - 1;
      uVar5 = FUN_0101884e(param_2 + 0x14,local_24,local_38);
      param_2[4] = local_20 + uVar5;
      if ((1 < (int)local_20) || ((int)(*param_2 << 0x1f) < 0)) {
        param_2[4] = local_20 + uVar5 + 1;
      }
    }
    if (local_25 != '\0') {
      *(undefined1 *)((int)param_2 + 0x43) = 0x2d;
    }
  }
  iVar2 = FUN_01018d48(param_1,param_2,local_1c,local_44,local_40);
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  if ((int)(*param_2 << 0x15) < 0) {
    if (0x65 < local_38) {
      iVar2 = FUN_01004f50(param_2[0x12],param_2[0x13],0,0);
      if (iVar2 != 0) {
        iVar2 = (*local_40)(param_1,local_44,DAT_01018bec,1);
        if (iVar2 == -1) {
          return 0xffffffff;
        }
        if (((int)local_24 < (int)local_20) || ((int)(*param_2 << 0x1f) < 0)) {
          iVar2 = (*local_40)(param_1,local_44,local_34,local_2c);
          iVar3 = 0;
          if (iVar2 == -1) {
            return 0xffffffff;
          }
          for (; iVar3 < (int)(local_20 - 1); iVar3 = iVar3 + 1) {
            iVar2 = (*local_40)(param_1,local_44,(int)param_2 + 0x1a,1);
            if (iVar2 == -1) {
              return 0xffffffff;
            }
          }
        }
        goto LAB_01018b20;
      }
      if (0 < (int)local_24) {
        uVar5 = local_20;
        if ((int)param_2[0x16] < (int)local_20) {
          uVar5 = param_2[0x16];
        }
        if ((0 < (int)uVar5) && (iVar2 = (*local_40)(param_1,local_44,local_3c,uVar5), iVar2 == -1))
        {
          return 0xffffffff;
        }
        local_30 = (int)~uVar5 >> 0x1f;
        for (local_38 = 0; uVar7 = param_2[0x16], (int)local_38 < (int)(uVar7 - (local_30 & uVar5));
            local_38 = local_38 + 1) {
          iVar2 = (*local_40)(param_1,local_44,(int)param_2 + 0x1a,1);
          if (iVar2 == -1) {
            return 0xffffffff;
          }
        }
        if ((((int)local_24 < (int)local_20) || ((int)(*param_2 << 0x1f) < 0)) &&
           (iVar2 = (*local_40)(param_1,local_44,local_34,local_2c), iVar2 == -1)) {
          return 0xffffffff;
        }
        uVar5 = local_24;
        if ((int)local_24 <= (int)uVar7) {
          uVar5 = uVar7;
        }
        uVar5 = local_20 - uVar5;
        if ((0 < (int)uVar5) &&
           (iVar2 = (*local_40)(param_1,local_44,(int)local_3c + uVar7,uVar5), iVar2 == -1)) {
          return 0xffffffff;
        }
        local_38 = (int)~uVar5 >> 0x1f;
        for (local_3c = (uint *)0x0;
            (int)local_3c < (int)((local_20 - local_24) - (local_38 & uVar5));
            local_3c = (uint *)((int)local_3c + 1)) {
          iVar2 = (*local_40)(param_1,local_44,(int)param_2 + 0x1a,1);
          if (iVar2 == -1) {
            return 0xffffffff;
          }
        }
        goto LAB_01018b20;
      }
      iVar2 = (*local_40)(param_1,local_44,DAT_01018bec,1);
      if (iVar2 == -1) {
        return 0xffffffff;
      }
      if ((local_24 == 0 && local_20 == 0) && (-1 < (int)(*param_2 << 0x1f))) goto LAB_01018b20;
      iVar2 = (*local_40)(param_1,local_44,local_34,local_2c);
      iVar3 = 0;
      if (iVar2 == -1) {
        return 0xffffffff;
      }
      for (; -iVar3 != local_24 && iVar3 <= (int)-local_24; iVar3 = iVar3 + 1) {
        iVar2 = (*local_40)(param_1,local_44,(int)param_2 + 0x1a,1);
        if (iVar2 == -1) {
          return 0xffffffff;
        }
      }
      uVar5 = local_20;
      goto LAB_01018abc;
    }
    if (((int)local_20 < 2) && (iVar2 = 1, (*param_2 & 1) == 0)) {
      puVar4 = local_3c;
LAB_01018cde:
      iVar2 = (*local_40)(param_1,local_44,puVar4,iVar2);
      if (iVar2 == -1) {
        return 0xffffffff;
      }
    }
    else {
      iVar2 = (*local_40)(param_1,local_44,local_3c,1);
      if (iVar2 == -1) {
        return 0xffffffff;
      }
      iVar2 = (*local_40)(param_1,local_44,local_34,local_2c);
      if (iVar2 == -1) {
        return 0xffffffff;
      }
      iVar2 = FUN_01004f50(param_2[0x12],param_2[0x13],0,0);
      if (iVar2 == 0) {
        iVar2 = local_20 - 1;
        puVar4 = (uint *)((int)local_3c + 1);
        goto LAB_01018cde;
      }
      for (local_3c = (uint *)0x0; (int)local_3c < (int)(local_20 - 1);
          local_3c = (uint *)((int)local_3c + 1)) {
        iVar2 = (*local_40)(param_1,local_44,(int)param_2 + 0x1a,1);
        if (iVar2 == -1) {
          return 0xffffffff;
        }
      }
    }
    puVar4 = param_2 + 0x14;
  }
  else {
    uVar5 = param_2[4];
LAB_01018abc:
    puVar4 = local_3c;
  }
  iVar2 = (*local_40)(param_1,local_44,puVar4,uVar5);
  if (iVar2 == -1) {
    return 0xffffffff;
  }
LAB_01018b20:
  if ((int)(*param_2 << 0x1e) < 0) {
    for (iVar2 = 0; iVar2 < (int)(param_2[3] - local_1c[0]); iVar2 = iVar2 + 1) {
      iVar3 = (*local_40)(param_1,local_44,(int)param_2 + 0x19,1);
      if (iVar3 == -1) {
        return 0xffffffff;
      }
    }
  }
  if ((int)param_2[3] < (int)local_1c[0]) {
    return local_1c[0];
  }
  return param_2[3];
}

