// 功能：格式化输入扫描主循环，解析格式项、字符集合和目标参数，委托 0x804be14 及 0x804bec8 处理转换。
// 名称：FUN_0804b54c
// 地址：0x804b54c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0804b810) */

int FUN_0804b54c(undefined4 param_1,undefined4 *param_2,byte *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 *local_2a8;
  undefined1 auStack_2a4 [256];
  uint local_1a4;
  undefined4 local_1a0;
  uint local_19c;
  int local_198;
  int local_194;
  undefined1 *local_190;
  int local_18c;
  undefined4 local_28;
  code *local_24;

  local_198 = 0;
  local_194 = 0;
  local_28 = 0x804b499;
  local_24 = FUN_0804b512 + 1;
  local_2a8 = param_4;
  local_190 = auStack_2a4;
LAB_0804b576:
  do {
    uVar3 = (uint)*param_3;
    if (uVar3 == 0) {
      return local_198;
    }
    uVar2 = (byte)(&DAT_0805b7b4)[uVar3] & 8;
    pbVar4 = param_3 + 1;
    if (((&DAT_0805b7b4)[uVar3] & 8) != 0) {
      do {
        param_3 = pbVar4;
        if ((int)param_2[1] < 1) {
          iVar1 = (*local_24)(param_1,param_2);
          if (iVar1 != 0) goto LAB_0804b576;
        }
        if (-1 < (int)((uint)(byte)(&DAT_0805b7b4)[*(byte *)*param_2] << 0x1c)) goto LAB_0804b576;
        local_194 = local_194 + 1;
        param_2[1] = param_2[1] + -1;
        *param_2 = (byte *)*param_2 + 1;
      } while( true );
    }
    if (uVar3 == 0x25) {
      local_19c = uVar2;
      local_1a4 = uVar2;
      if (param_3[1] == 0x2a) {
        pbVar4 = param_3 + 2;
        local_1a4 = 0x10;
      }
      while( true ) {
        uVar3 = (uint)*pbVar4;
        if (9 < uVar3 - 0x30) break;
        pbVar4 = pbVar4 + 1;
        local_19c = (local_19c * 10 + uVar3) - 0x30;
      }
      iVar1 = FUN_08011210(&DAT_0805b8ba,uVar3,3);
      if (iVar1 != 0) {
        local_1a4 = 1 << (iVar1 + 0xf7fa4746U & 0xff) | local_1a4;
        pbVar4 = pbVar4 + 1;
      }
      param_3 = pbVar4 + 1;
      uVar3 = (uint)*pbVar4;
      if (0x78 < uVar3) {
switchD_0804b65c_caseD_59:
        local_18c = 3;
        local_1a0 = 10;
        goto LAB_0804b728;
      }
      if (uVar3 < 0x58) {
        pbVar4 = param_3;
        if (uVar3 == 0x25) goto LAB_0804b5c2;
        if (uVar3 < 0x26) {
          if (uVar3 == 0) {
            return -1;
          }
        }
        else if (uVar3 - 0x45 < 3) goto switchD_0804b65c_caseD_65;
        goto switchD_0804b65c_caseD_59;
      }
      switch(uVar3) {
      default:
        goto switchD_0804b65c_caseD_59;
      case 0x5b:
        param_3 = (byte *)FUN_0804c0f4(auStack_2a4,param_3);
        local_1a4 = local_1a4 | 0x40;
        local_18c = 1;
        break;
      case 99:
        local_1a4 = local_1a4 | 0x40;
        local_18c = 0;
        break;
      case 100:
      case 0x75:
        local_1a0 = 10;
LAB_0804b71c:
        if (uVar3 < 0x6f) {
          local_18c = 3;
        }
        else {
          local_18c = 4;
        }
        break;
      case 0x65:
      case 0x66:
      case 0x67:
switchD_0804b65c_caseD_65:
        local_18c = 5;
        break;
      case 0x69:
        local_1a0 = 0;
        local_18c = 3;
        break;
      case 0x6e:
        if (-1 < (int)(local_1a4 << 0x1b)) {
          if ((int)(local_1a4 << 0x1f) < 0) {
            *(short *)*local_2a8 = (short)local_194;
            local_2a8 = local_2a8 + 1;
          }
          else {
            *(int *)*local_2a8 = local_194;
            local_2a8 = local_2a8 + 1;
          }
        }
        goto LAB_0804b576;
      case 0x6f:
        local_1a0 = 8;
        local_18c = 4;
        break;
      case 0x70:
        local_1a4 = local_1a4 | 0x20;
      case 0x58:
      case 0x78:
        local_1a4 = local_1a4 | 0x200;
        local_1a0 = 0x10;
        goto LAB_0804b71c;
      case 0x73:
        local_18c = 2;
      }
LAB_0804b728:
      if (((int)param_2[1] < 1) && (iVar1 = (*local_24)(param_1,param_2), iVar1 != 0))
      goto LAB_0804b6fc;
      if (-1 < (int)(local_1a4 << 0x19)) {
        while ((int)((uint)(byte)(&DAT_0805b7b4)[*(byte *)*param_2] << 0x1c) < 0) {
          local_194 = local_194 + 1;
          iVar1 = param_2[1];
          param_2[1] = iVar1 + -1;
          if (iVar1 + -1 < 1) {
            iVar1 = (*local_24)(param_1,param_2);
            if (iVar1 != 0) goto LAB_0804b6fc;
          }
          else {
            *param_2 = (byte *)*param_2 + 1;
          }
        }
      }
      if (local_18c < 3) {
        iVar1 = FUN_0804be14(param_1,&local_1a4,param_2,&local_2a8);
      }
      else {
        if (4 < local_18c) goto LAB_0804b576;
        iVar1 = FUN_0804bec8(param_1,&local_1a4,param_2,&local_2a8);
      }
      if (iVar1 == 1) {
        return local_198;
      }
      if (iVar1 == 2) {
LAB_0804b6fc:
        if (local_198 == 0) {
          return -1;
        }
        if ((*(ushort *)(param_2 + 3) & 0x40) == 0) {
          return local_198;
        }
        return -1;
      }
      goto LAB_0804b576;
    }
LAB_0804b5c2:
    if (((int)param_2[1] < 1) && (iVar1 = (*local_24)(param_1,param_2), iVar1 != 0))
    goto LAB_0804b6fc;
    if (*(byte *)*param_2 != uVar3) {
      return local_198;
    }
    param_2[1] = param_2[1] + -1;
    local_194 = local_194 + 1;
    *param_2 = (byte *)*param_2 + 1;
    param_3 = pbVar4;
  } while( true );
}
