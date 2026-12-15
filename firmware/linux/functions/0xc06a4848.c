// 功能：把 RTM_NEWROUTE/DELROUTE 的 netlink 属性解析为 fib6_config：目的前缀、网关、设备、优先级、表 ID 与 metric 等。
// 名称：rtm_to_fib6_config
// 地址：0xc06a4848
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtm_to_fib6_config(int param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined1 auStack_7c [4];
  ushort *puStack_78;
  ushort *puStack_74;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  ushort *puStack_5c;
  ushort *puStack_58;
  int iStack_40;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  int iStack_20;

  if (*param_2 < 0x1c) {
    return -0x16;
  }
  iVar2 = nla_parse(auStack_7c,0x18,param_2 + 7,*param_2 - 0x1c,&DAT_c06fbd68);
  if (iVar2 < 0) {
    return iVar2;
  }
  __memzero(param_3,0x88);
  *param_3 = (uint)(byte)param_2[5];
  param_3[2] = (uint)*(byte *)((int)param_2 + 0x11);
  bVar1 = *(byte *)((int)param_2 + 0x12);
  param_3[5] = 1;
  param_3[3] = (uint)bVar1;
  param_3[6] = (uint)*(byte *)((int)param_2 + 0x15);
  param_3[7] = (uint)*(byte *)((int)param_2 + 0x17);
  uVar3 = (uint)*(byte *)((int)param_2 + 0x17);
  if (uVar3 - 6 < 4) {
    param_3[5] = 0x201;
    uVar3 = (uint)*(byte *)((int)param_2 + 0x17);
  }
  if (uVar3 == 2) {
    param_3[5] = param_3[5] | 0x80000000;
  }
  if ((int)(param_2[6] << 0x16) < 0) {
    param_3[5] = param_3[5] | 0x1000000;
  }
  uVar3 = *(uint *)(param_1 + 0x24);
  param_3[0x1d] = (uint)param_2;
  param_3[0x1e] = (uint)&DAT_c082e2c8;
  param_3[0x1f] = uVar3;
  if (iStack_68 != 0) {
    nla_memcpy(&uStack_9c,iStack_68,0x10);
    param_3[0x14] = uStack_9c;
    param_3[0x15] = uStack_98;
    param_3[0x16] = uStack_94;
    param_3[0x17] = uStack_90;
    uStack_8c = uStack_9c;
    uStack_88 = uStack_98;
    uStack_84 = uStack_94;
    uStack_80 = uStack_90;
    param_3[5] = param_3[5] | 2;
  }
  if (puStack_78 == (ushort *)0x0) {
LAB_c06a4914:
    if (puStack_74 != (ushort *)0x0) {
      uVar3 = *(byte *)((int)param_2 + 0x12) + 7;
      if ((int)(*puStack_74 - 4) < (int)(uVar3 >> 3)) goto LAB_c06a49e2;
      nla_memcpy(param_3 + 0xc,puStack_74,(int)uVar3 >> 3);
    }
    if (iStack_60 != 0) {
      nla_memcpy(&uStack_9c,iStack_60,0x10);
      param_3[0x10] = uStack_9c;
      param_3[0x11] = uStack_98;
      param_3[0x12] = uStack_94;
      param_3[0x13] = uStack_90;
      uStack_8c = uStack_9c;
      uStack_88 = uStack_98;
      uStack_84 = uStack_94;
      uStack_80 = uStack_90;
    }
    if (iStack_6c != 0) {
      param_3[4] = *(uint *)(iStack_6c + 4);
    }
    if (iStack_64 != 0) {
      param_3[1] = *(uint *)(iStack_64 + 4);
    }
    if (puStack_5c != (ushort *)0x0) {
      param_3[0x19] = (uint)(puStack_5c + 2);
      param_3[0x1a] = *puStack_5c - 4;
    }
    if (iStack_40 != 0) {
      *param_3 = *(uint *)(iStack_40 + 4);
    }
    if (puStack_58 != (ushort *)0x0) {
      param_3[0x1c] = (uint)(puStack_58 + 2);
      param_3[0x1b] = *puStack_58 - 4;
    }
    if (iStack_2c != 0) {
      if ((*(byte *)(iStack_2c + 4) & 0xfd) == 1) {
        uVar3 = (uint)*(byte *)(iStack_2c + 4) << 0x1b;
      }
      else {
        uVar3 = 0;
      }
      param_3[5] = uVar3 | param_3[5];
    }
    if (uStack_24 != 0) {
      param_3[0x20] = uStack_24;
    }
    if (iStack_28 == 0) {
      iVar2 = 0;
      if (iStack_20 != 0) {
        uVar3 = *(uint *)(iStack_20 + 4);
        iVar2 = 0;
        if (uVar3 != 0xffffffff) {
          if (0x147ae13 < uVar3) {
            uVar3 = 0x147ae14;
          }
          uVar3 = jiffies_to_clock_t(uVar3 * 100);
          param_3[5] = param_3[5] | 0x400000;
          param_3[0x18] = uVar3;
        }
      }
    }
    else {
      iVar2 = -0x5f;
      *(undefined2 *)(param_3 + 0x21) = *(undefined2 *)(iStack_28 + 4);
    }
  }
  else {
    uVar3 = *(byte *)((int)param_2 + 0x11) + 7;
    if ((int)(uVar3 >> 3) <= (int)(*puStack_78 - 4)) {
      nla_memcpy(param_3 + 8,puStack_78,(int)uVar3 >> 3);
      goto LAB_c06a4914;
    }
LAB_c06a49e2:
    iVar2 = -0x16;
  }
  return iVar2;
}
