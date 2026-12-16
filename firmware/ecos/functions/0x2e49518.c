// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e48d34、FUN_ram_02e6869e、FUN_ram_02e5e178，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e49ae6，根据条件分支处理。
// 名称：FUN_ram_02e49518
// 地址：0x2e49518
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e49518(uint param_1)

{
  ushort uVar1;
  int iVar2;
  int unaff_gp;
  ushort local_38;
  undefined *local_36;
  ushort local_34;
  undefined2 local_32;
  ushort local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  ushort local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1a;

  iVar2 = 0;
  do {
    (&local_38)[iVar2] = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x10);
  local_1a = 0x20;
  if (param_1 == 0x400) {
    local_38 = 10;
    local_36 = (undefined *)0x1;
    goto LAB_ram_02e49ae6;
  }
  if (0x400 < param_1) {
    if (param_1 == 0x80000) {
      local_38 = 0x13;
      goto LAB_ram_02e49ae6;
    }
    if (param_1 < 0x80001) {
      if (param_1 == 0x2000) {
        local_38 = 0xd;
        goto LAB_ram_02e49ae6;
      }
      if (param_1 < 0x2001) {
        if (param_1 == 0x800) {
          local_38 = 0xb;
          local_36 = (undefined *)0x80;
          local_34 = 0x80;
          local_32 = 0x80;
          local_30 = 0x10;
          local_2e = 0x10;
          local_2c = 0x10;
          local_2a = 0;
          goto LAB_ram_02e49ae6;
        }
        if (param_1 == 0x1000) {
          local_38 = 8;
          local_36 = (undefined *)FUN_ram_02e48d34(*(undefined4 *)(unaff_gp + 0x20730));
          local_30 = 0;
          local_32 = (undefined2)*(undefined4 *)(unaff_gp + 0x20734);
          local_34 = (ushort)((uint)*(undefined4 *)(unaff_gp + 0x20734) >> 0x10);
          local_2e = *(undefined2 *)(unaff_gp + 0x20738);
          local_2c = *(undefined2 *)(unaff_gp + 0x2073a);
          local_2a = *(undefined2 *)(unaff_gp + 0x2072e);
          local_28 = *(ushort *)(unaff_gp + 0x2074c);
          local_26 = *(undefined2 *)(unaff_gp + 0x20740);
          local_24 = *(undefined2 *)(unaff_gp + 0x2072c);
          goto LAB_ram_02e49ae6;
        }
      }
      else {
        if (param_1 == 0x4000) {
          local_38 = 0xe;
          goto LAB_ram_02e49ae6;
        }
        if (param_1 == 0x8000) {
          local_38 = 0xf;
          goto LAB_ram_02e49ae6;
        }
      }
    }
    else {
      if (param_1 == 0x400000) {
        local_38 = 0x16;
        goto LAB_ram_02e49ae6;
      }
      if (param_1 < 0x400001) {
        if (param_1 == 0x100000) {
          local_38 = 0x14;
          goto LAB_ram_02e49ae6;
        }
        if (param_1 == 0x200000) {
          local_38 = 0x15;
          local_34 = 4;
          local_36 = (undefined *)0x0;
          local_32 = 2;
          local_30 = 0;
          goto LAB_ram_02e49ae6;
        }
      }
      else {
        if (param_1 == 0x1000000) {
          local_38 = 0x18;
          local_36 = *(undefined **)(unaff_gp + 0x2073e);
          local_34 = *(ushort *)(unaff_gp + 0x20740);
          goto LAB_ram_02e49ae6;
        }
        if (param_1 == 0x40000000) {
          local_38 = 0x1e;
          local_36 = (undefined *)(ushort)*(byte *)(unaff_gp + 0x2073e);
          local_34 = *(ushort *)(unaff_gp + 0x20730);
          local_32 = *(undefined2 *)(unaff_gp + 0x2072e);
          local_30 = *(ushort *)(unaff_gp + 0x2073a);
          local_2e = 0x1000;
          local_2a = (undefined2)(*(uint *)(unaff_gp + 0x20734) << 3);
          local_2c = (undefined2)((*(uint *)(unaff_gp + 0x20734) & 0x1fffffff) >> 0xd);
          local_28 = (ushort)*(byte *)(unaff_gp + 0x2073f);
          goto LAB_ram_02e49ae6;
        }
      }
    }
    goto LAB_ram_02e49aae;
  }
  if (param_1 == 0x10) {
    local_38 = 4;
    local_36 = (undefined *)0x0;
    goto LAB_ram_02e49ae6;
  }
  if (param_1 < 0x11) {
    if (param_1 == 2) {
      local_38 = 1;
      uVar1 = *(ushort *)(unaff_gp + 0x2072c);
      if (uVar1 == 0x5001) {
        local_36 = (undefined *)0x3;
      }
      else if (uVar1 < 0x5002) {
        if (uVar1 == 6) {
          local_36 = (undefined *)0xb;
        }
        else if (uVar1 < 7) {
          if (uVar1 != 1) {
            local_36 = (undefined *)0x1;
            if (uVar1 == 2) goto LAB_ram_02e498da;
            goto LAB_ram_02e4990a;
          }
          local_36 = (undefined *)0x5;
        }
        else {
          if (uVar1 == 7) goto LAB_ram_02e498fe;
          local_36 = (undefined *)0x2;
          if (uVar1 != 0x11) goto LAB_ram_02e4990a;
LAB_ram_02e498da:
          local_2e = *(undefined2 *)(unaff_gp + 0x20738);
          local_2c = *(undefined2 *)(unaff_gp + 0x2073e);
        }
      }
      else if (uVar1 == 0x5005) {
LAB_ram_02e498fe:
        local_36 = (undefined *)0x6;
      }
      else if (uVar1 < 0x5006) {
        if ((uVar1 == 0x5002) || (uVar1 != 0x5003)) {
LAB_ram_02e4990a:
          local_36 = (undefined *)0x0;
        }
        else {
          local_36 = (undefined *)0x4;
          local_2a = *(undefined2 *)(unaff_gp + 0x2073e);
          local_28 = 0;
          local_26 = 0xffff;
          local_24 = 0xffff;
          local_22 = 0xffff;
          local_20 = 0xffff;
        }
      }
      else {
        if (uVar1 != 0x5006) {
          if (uVar1 == 0x500a) {
            local_36 = (undefined *)0xa;
            goto LAB_ram_02e498da;
          }
          goto LAB_ram_02e4990a;
        }
        local_36 = (undefined *)0x7;
      }
      local_34 = *(ushort *)(unaff_gp + 0x2072e);
      local_32 = *(undefined2 *)(unaff_gp + 0x2073a);
      local_30 = FUN_ram_02e48d34(*(undefined4 *)(unaff_gp + 0x20730));
      goto LAB_ram_02e49ae6;
    }
    if (param_1 < 3) {
      if (param_1 == 0) {
        local_38 = 0;
        goto LAB_ram_02e49ae6;
      }
    }
    else {
      if (param_1 == 4) {
        local_38 = 2;
        local_2c = 7;
        local_36 = (undefined *)0x0;
        local_34 = 0;
        local_32 = 0;
        local_30 = 0;
        local_2e = 0;
        local_2a = 1;
        local_28 = 1;
        local_26 = 0;
        goto LAB_ram_02e49ae6;
      }
      if (param_1 == 8) {
        local_38 = 3;
        local_36 = &bg_region;
        local_34 = 100;
        local_32 = 100;
        local_30 = 0xffe1;
        local_2e = 0;
        goto LAB_ram_02e49ae6;
      }
    }
  }
  else {
    if (param_1 == 0x80) {
      uVar1 = *(ushort *)(unaff_gp + 0x2072c);
      if (uVar1 == 0x180) {
LAB_ram_02e49a08:
        local_36 = (undefined *)(ushort)*(byte *)(unaff_gp + 0x2073e);
      }
      else {
        if (uVar1 < 0x181) {
          if (uVar1 == 0xff) goto LAB_ram_02e49a08;
        }
        else {
          if (uVar1 == 0x1602) {
            local_36 = (undefined *)0x3;
            goto LAB_ram_02e49a14;
          }
          if (uVar1 == 0x1610) goto LAB_ram_02e49a08;
        }
        local_36 = (undefined *)0x0;
      }
LAB_ram_02e49a14:
      local_38 = 7;
      local_34 = FUN_ram_02e48d34(*(undefined4 *)(unaff_gp + 0x20730));
      local_30 = *(ushort *)(unaff_gp + 0x2080a);
      goto LAB_ram_02e49ae6;
    }
    if (param_1 < 0x81) {
      if (param_1 == 0x20) {
        local_38 = 5;
        local_36 = (undefined *)0x0;
        local_32 = 0;
        local_34 = (ushort)*(byte *)(unaff_gp + 0x207f8);
        local_30 = *(ushort *)(unaff_gp + 0x2080e);
        goto LAB_ram_02e49ae6;
      }
      if (param_1 == 0x40) {
        local_38 = 6;
        local_36 = (undefined *)0x1;
        local_34 = (ushort)(*(uint *)(unaff_gp + 0x20734) / 1000);
        local_32 = (undefined2)(*(uint *)(unaff_gp + 0x20730) / 1000);
        local_30 = (ushort)*(byte *)(unaff_gp + 0x2073e);
        local_2e = *(undefined2 *)(unaff_gp + 0x20828);
        goto LAB_ram_02e49ae6;
      }
    }
    else {
      if (param_1 == 0x100) {
        local_38 = 8;
        local_36 = *(undefined **)(unaff_gp + 0x20730);
        local_34 = *(ushort *)(unaff_gp + 0x20734);
        local_32 = *(undefined2 *)(unaff_gp + 0x20738);
        local_30 = *(ushort *)(unaff_gp + 0x2073a);
        local_2e = *(undefined2 *)(unaff_gp + 0x2072e);
        local_2c = (undefined2)*(undefined4 *)(unaff_gp + 0x2073e);
        local_2a = (undefined2)((uint)*(undefined4 *)(unaff_gp + 0x2073e) >> 0x10);
        local_28 = *(ushort *)(unaff_gp + 0x20742);
        goto LAB_ram_02e49ae6;
      }
      if (param_1 == 0x200) {
        local_38 = 9;
        local_36 = *(undefined **)(unaff_gp + 0x20740);
        local_34 = *(ushort *)(unaff_gp + 0x2073e);
        local_32 = *(undefined2 *)(unaff_gp + 0x20730);
        local_30 = *(ushort *)(unaff_gp + 0x2072e);
        local_2e = *(undefined2 *)(unaff_gp + 0x20742);
        local_2c = *(undefined2 *)(unaff_gp + 0x20744);
        local_2a = *(undefined2 *)(unaff_gp + 0x20746);
        goto LAB_ram_02e49ae6;
      }
    }
  }
LAB_ram_02e49aae:
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_SetDec2CodecParams");
  FUN_ram_02e6869e("unknown coding mode:0x%x!\n",param_1);
  local_38 = 0;
LAB_ram_02e49ae6:
  FUN_ram_02e5e178(2,&local_38);
  return;
}
