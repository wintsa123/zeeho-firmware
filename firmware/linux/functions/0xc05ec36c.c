// 功能：SMBus 传输分发：校验事务类型与块写长度，按适配器能力选择原生 smbus_xfer 或经 i2c_transfer 协议封装，并处理 PEC 校验字节。
// 名称：i2c_smbus_xfer
// 地址：0xc05ec36c
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2c_smbus_xfer(int param_1,undefined4 param_2,uint param_3,int param_4,byte param_5,int param_6,
                  byte *param_7)

{
  ushort uVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  ushort auStack_88 [4];
  byte *pbStack_80;
  ushort uStack_7c;
  ushort uStack_7a;
  ushort uStack_78;
  byte *pbStack_74;
  undefined2 uStack_6d;
  byte abStack_4b [39];

  uVar9 = param_3 & 0xffff9014;
  if (*(int *)(*(int *)(param_1 + 8) + 4) != 0) {
    (*(code *)**(undefined4 **)(param_1 + 0x10))(param_1,2);
    if (*(int *)(param_1 + 0x30) < 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        iVar4 = (**(code **)(*(int *)(param_1 + 8) + 4))
                          (param_1,param_2,uVar9,param_4,param_5,param_6,param_7);
        if (iVar4 != -0xb) {
          (**(code **)(*(int *)(param_1 + 0x10) + 8))(param_1,2);
          if (iVar4 != -0x5f) {
            return iVar4;
          }
          if (**(int **)(param_1 + 8) == 0) {
            return -0x5f;
          }
          goto LAB_c05ec40e;
        }
      } while ((-1 < *(int *)(param_1 + 0x2c)) && (iVar7 <= *(int *)(param_1 + 0x30)));
      iVar7 = -0xb;
    }
    (**(code **)(*(int *)(param_1 + 0x10) + 8))(param_1,2);
    return iVar7;
  }
LAB_c05ec40e:
  pbVar8 = (byte *)&uStack_6d;
  auStack_88[2] = 1;
  abStack_4b[0] = param_5;
  auStack_88[1] = (ushort)uVar9;
  pbVar6 = abStack_4b;
  if (param_4 == 1) {
    iVar7 = 2;
  }
  else {
    iVar7 = 1;
  }
  auStack_88[0] = (ushort)param_2;
  uStack_7c = auStack_88[0];
  pbStack_80 = pbVar6;
  uStack_7a = auStack_88[1] | 1;
  uStack_78 = 0;
  pbStack_74 = pbVar8;
  switch(param_6) {
  case 0:
    if (param_4 == 1) {
      uVar9 = uVar9 | 1;
    }
    auStack_88[1] = (ushort)uVar9;
    auStack_88[2] = 0;
    goto LAB_c05ec4c6;
  case 1:
    if (param_4 == 1) {
      auStack_88[1] = auStack_88[1] | 1;
      iVar7 = param_6;
    }
    break;
  case 2:
    if (param_4 == 1) {
      uStack_78 = (ushort)param_4;
    }
    else {
      auStack_88[2] = 2;
      abStack_4b[1] = *param_7;
    }
    break;
  case 3:
    if (param_4 == 1) {
      uStack_78 = 2;
    }
    else {
      auStack_88[2] = 3;
      abStack_4b[1] = (byte)*(undefined2 *)param_7;
      abStack_4b[2] = (char)((ushort)*(undefined2 *)param_7 >> 8);
    }
    break;
  case 4:
    param_4 = 1;
    uStack_78 = 2;
    auStack_88[2] = 3;
    abStack_4b[1] = (byte)*(undefined2 *)param_7;
    abStack_4b[2] = (char)((ushort)*(undefined2 *)param_7 >> 8);
    iVar7 = 2;
    break;
  case 5:
    if (param_4 == 1) {
      uStack_78 = (ushort)param_4;
      uStack_7a = auStack_88[1] | 0x401;
    }
    else {
      uVar9 = (uint)*param_7;
      uVar10 = uVar9 + 2;
      auStack_88[2] = (ushort)uVar10;
      if (0x22 < uVar10) goto LAB_c05ec740;
      pbVar5 = param_7;
      while( true ) {
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar6 = (byte)uVar9;
        if ((int)uVar10 <= (int)(pbVar5 + (1 - (int)param_7))) break;
        uVar9 = (uint)*pbVar5;
      }
    }
    break;
  default:
    dev_err(param_1 + 0x38,"Unsupported transaction %d\n",param_6);
    return -0x5f;
  case 7:
    uVar9 = (uint)*param_7;
    if (0x20 < uVar9) {
LAB_c05ec740:
      dev_err(param_1 + 0x38,"Invalid block write size %d\n",uVar9);
      return -0x16;
    }
    iVar7 = uVar9 + 2;
    auStack_88[2] = (ushort)iVar7;
    pbVar5 = param_7;
    while( true ) {
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
      *pbVar6 = (byte)uVar9;
      if (iVar7 <= (int)(pbVar5 + (1 - (int)param_7))) break;
      uVar9 = (uint)*pbVar5;
    }
    param_4 = 1;
    uStack_78 = 1;
    uStack_7a = auStack_88[1] | 0x401;
    iVar7 = 2;
    break;
  case 8:
    bVar3 = *param_7;
    uVar9 = (uint)bVar3;
    if (0x20 < uVar9) {
      pcVar2 = "tty_write";
      if (param_4 == 1) {
        pcVar2 = "tty_read";
      }
      dev_err(param_1 + 0x38,"Invalid block %s size %d\n",pcVar2 + 4);
      return -0x16;
    }
    if (param_4 == 1) {
      uStack_78 = (ushort)bVar3;
    }
    else {
      auStack_88[2] = bVar3 + 1;
      if (uVar9 != 0) {
        pbVar5 = param_7;
        do {
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
          *pbVar6 = *pbVar5;
        } while (pbVar5 != param_7 + uVar9);
      }
    }
    goto LAB_c05ec4c6;
  }
  uVar1 = auStack_88[2];
  if (-1 < (int)(param_3 << 0x1d)) {
LAB_c05ec4c6:
    iVar7 = i2c_transfer(param_1,auStack_88);
    if (iVar7 < 0) {
      return iVar7;
    }
    goto LAB_c05ec4d2;
  }
  uVar9 = auStack_88[1] & 1;
  if ((auStack_88[1] & 1) == 0) {
    if (iVar7 != 1) {
      uVar10 = i2c_smbus_msg_pec(uVar9,auStack_88);
      goto LAB_c05ec544;
    }
    uVar10 = (uint)auStack_88[2];
    bVar3 = i2c_smbus_msg_pec(uVar9,auStack_88);
    auStack_88[2] = uVar1 + 1;
    abStack_4b[uVar10] = bVar3;
    uVar10 = uVar9;
  }
  else {
    uVar10 = 0;
LAB_c05ec544:
    uVar9 = iVar7 - 1;
    if ((int)((uint)auStack_88[uVar9 * 6 + 1] << 0x1f) < 0) {
      auStack_88[uVar9 * 6 + 2] = auStack_88[uVar9 * 6 + 2] + 1;
    }
  }
  iVar7 = i2c_transfer(param_1,auStack_88);
  if (iVar7 < 0) {
    return iVar7;
  }
  if ((int)((uint)auStack_88[uVar9 * 6 + 1] << 0x1f) < 0) {
    uVar1 = auStack_88[uVar9 * 6 + 2];
    iVar7 = *(int *)(auStack_88 + uVar9 * 6 + 4);
    auStack_88[uVar9 * 6 + 2] = uVar1 - 1;
    uVar9 = i2c_smbus_msg_pec(uVar10,auStack_88 + uVar9 * 6);
    if (*(byte *)(iVar7 + (uint)(ushort)(uVar1 - 1)) != uVar9) {
      return -0x4a;
    }
  }
LAB_c05ec4d2:
  if (param_4 != 1) {
    return 0;
  }
  switch(param_6) {
  case 1:
    *param_7 = abStack_4b[0];
    break;
  case 2:
    *param_7 = (byte)uStack_6d;
    break;
  case 3:
  case 4:
    *(undefined2 *)param_7 = uStack_6d;
    break;
  case 5:
  case 7:
    uVar9 = (uint)(byte)uStack_6d;
    iVar7 = uVar9 + 1;
    pbVar6 = param_7 + -1;
    while( true ) {
      pbVar6[1] = (byte)uVar9;
      pbVar5 = pbVar6 + (2 - (int)param_7);
      pbVar6 = pbVar6 + 1;
      if (iVar7 <= (int)pbVar5) break;
      pbVar8 = pbVar8 + 1;
      uVar9 = (uint)*pbVar8;
    }
  default:
    return 0;
  case 8:
    if (*param_7 == 0) {
      return 0;
    }
    pbVar6 = param_7 + *param_7;
    do {
      param_7 = param_7 + 1;
      *param_7 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    } while (param_7 != pbVar6);
    return 0;
  }
  return 0;
}
