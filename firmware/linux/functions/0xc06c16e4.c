// 功能：AF_PACKET getsockopt：处理PACKET_STATISTICS、PACKET_VERSION、TX/RX_RING、FANOUT、QOS等选项并拷贝结果到用户。
// 名称：packet_getsockopt
// 地址：0xc06c16e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
packet_getsockopt(int param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r2_00;
  uint *puVar4;
  undefined4 extraout_r3;
  uint *puVar5;
  int iVar6;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  puVar4 = &uStack_50;
  puVar5 = &uStack_50;
  iVar6 = *(int *)(param_1 + 0x14);
  if (param_2 != 0x107) {
LAB_c06c174a:
    return 0xffffffa4;
  }
  iVar1 = __get_user_4(param_5,*(int *)(((uint)&uStack_50 & 0xffffe000) + 8) + -1);
  if (iVar1 != 0) {
    return 0xfffffff2;
  }
  if ((int)extraout_r2 < 0) {
    return 0xffffffea;
  }
  uVar2 = extraout_r2;
  switch(param_3) {
  case 6:
    *(int *)(((uint)&uStack_50 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_50 & 0xffffe000) + 4) + 0x200;
    uStack_44 = *(undefined4 *)(iVar6 + 0x1d4);
    iStack_4c = *(int *)(iVar6 + 0x1cc);
    iStack_48 = *(int *)(iVar6 + 0x1d0);
    __memzero(iVar6 + 0x1cc,0xc,uStack_44,&iStack_40);
    __local_bh_enable_ip(0xc06c17ca,0x200);
    if (*(int *)(iVar6 + 0x318) == 2) {
      uVar3 = 0xc;
    }
    else {
      uVar3 = 8;
    }
    puVar4 = (uint *)&iStack_4c;
    iStack_4c = iStack_4c + iStack_48;
    break;
  default:
    goto LAB_c06c174a;
  case 8:
    uVar3 = 4;
    uStack_50 = *(byte *)(iVar6 + 0x2fc) & 1;
    break;
  case 9:
    uVar3 = 4;
    uStack_50 = (*(byte *)(iVar6 + 0x2fc) & 3) >> 1;
    puVar4 = &uStack_50;
    break;
  case 10:
    uStack_50 = *(uint *)(iVar6 + 0x318);
    uVar3 = 4;
    puVar4 = &uStack_50;
    break;
  case 0xb:
    if (extraout_r2 < 5) {
      if ((int)extraout_r2 < 4) {
        return 0xffffffea;
      }
    }
    else {
      uVar2 = 4;
    }
    uVar3 = *(uint *)(((uint)&uStack_50 & 0xffffe000) + 8);
    if (param_4 < 0xfffffffc && param_4 + 4 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar6 = arm_copy_from_user(&uStack_50,param_4,4);
      if (iVar6 == 0) {
        if (uStack_50 == 1) {
          uVar3 = 4;
          uStack_50 = 0x20;
          puVar4 = &uStack_50;
        }
        else if (uStack_50 == 2) {
          uVar3 = 4;
          uStack_50 = 0x30;
          puVar4 = &uStack_50;
        }
        else {
          if (uStack_50 != 0) {
            return 0xffffffea;
          }
          uVar3 = 4;
          uStack_50 = 0x18;
          puVar4 = &uStack_50;
        }
        break;
      }
      puVar5 = (uint *)((int)&iStack_4c - iVar6);
    }
    else {
      iVar6 = 4;
    }
    __memzero(puVar5,iVar6);
    return 0xfffffff2;
  case 0xc:
    uStack_50 = *(uint *)(iVar6 + 800);
    uVar3 = 4;
    puVar4 = &uStack_50;
    break;
  case 0xe:
    uVar3 = 4;
    uStack_50 = (*(byte *)(iVar6 + 0x2fc) & 0xf) >> 3;
    puVar4 = &uStack_50;
    break;
  case 0xf:
    uVar3 = 4;
    uStack_50 = (*(byte *)(iVar6 + 0x2fc) & 7) >> 2;
    puVar4 = &uStack_50;
    break;
  case 0x11:
    uStack_50 = *(uint *)(iVar6 + 0x324);
    uVar3 = 4;
    puVar4 = &uStack_50;
    break;
  case 0x12:
    uStack_50 = 0;
    if (*(int *)(iVar6 + 0x1c8) != 0) {
      uStack_50 = *(uint *)(*(int *)(iVar6 + 0x1c8) + 4);
    }
    uVar3 = 4;
    puVar4 = &uStack_50;
    break;
  case 0x13:
    uVar3 = 4;
    uStack_50 = (*(byte *)(iVar6 + 0x2fc) & 0x1f) >> 4;
    puVar4 = &uStack_50;
    break;
  case 0x14:
    uVar3 = 4;
    uStack_50 = (uint)(*(int *)(iVar6 + 0x338) == -0x3f93ea17);
    puVar4 = &uStack_50;
    break;
  case 0x15:
    iVar6 = *(int *)(iVar6 + 0x30c);
    if (iVar6 == 0) {
      return 0xffffffea;
    }
    iStack_40 = *(int *)(iVar6 + 4);
    iStack_38 = *(int *)(iVar6 + 8);
    uVar3 = 0x18;
    iStack_3c = iStack_40 >> 0x1f;
    iStack_34 = iStack_38 >> 0x1f;
    iStack_30 = *(int *)(iVar6 + 0xc);
    iStack_2c = iStack_30 >> 0x1f;
    puVar4 = (uint *)&iStack_40;
  }
  if ((int)uVar3 <= (int)uVar2) {
    uVar2 = uVar3;
  }
  iVar6 = __put_user_4(param_5,*(int *)(((uint)&uStack_50 & 0xffffe000) + 8) + -1,uVar2,puVar4);
  if (iVar6 == 0) {
    uVar3 = *(uint *)(((uint)&uStack_50 & 0xffffe000) + 8);
    if (!CARRY4(param_4,extraout_r2_00) && param_4 + extraout_r2_00 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar2 = arm_copy_to_user(param_4,extraout_r3);
    }
    if (uVar2 == 0) {
      return 0;
    }
  }
  return 0xfffffff2;
}
