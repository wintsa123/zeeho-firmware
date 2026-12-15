// 功能：更新指定 rtable 的 PMTU：若目的项自带 update_pmtu 回调则转调，否则检查 cookie 后直接更新 FIB 异常。
// 名称：ip_rt_update_pmtu
// 地址：0xc0651b44
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_rt_update_pmtu(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 in_r12;
  undefined1 unaff_lr;
  bool bVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  byte bStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  if (param_3 != 0) {
    iVar2 = *(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98);
    uStack_40 = *(undefined4 *)(param_3 + 0x88);
    uStack_3a = *(undefined1 *)(iVar2 + 9);
    uStack_48 = *(undefined4 *)(*(int *)(param_3 + 0x14) + 0xc0);
    bStack_3c = *(byte *)(iVar2 + 1) & 0x1e;
    if (param_2 != (undefined4 *)0x0) {
      uVar1 = (uint)*(byte *)(param_2 + 0x79) << 0x1c;
      bVar3 = -1 < (int)uVar1;
      uStack_48 = param_2[5];
      if (bVar3) {
        uVar1 = (uint)*(byte *)((int)param_2 + 0xe1);
      }
      uStack_3a = (undefined1)uVar1;
      bStack_3c = *(byte *)(param_2 + 0x78) & 0x1e | (byte)((param_2[0x14] & 0x3fff) >> 0xd);
      uStack_40 = param_2[0x50];
      if (!bVar3) {
        uStack_3a = 0xff;
      }
    }
    uStack_28 = *(undefined4 *)(iVar2 + 0xc);
    uStack_24 = *(undefined4 *)(iVar2 + 0x10);
    uStack_3b = 0;
    uStack_39 = 0;
    uStack_38 = 0;
    uStack_20 = 0;
    uStack_44 = 1;
    uStack_30 = 0;
    uStack_2c = 0;
    __ip_rt_update_pmtu(param_1,&uStack_48,param_4);
    return;
  }
  uStack_24 = *param_2;
  iVar2 = param_2[0x76];
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x11) != '\0')) {
    uStack_24 = *(undefined4 *)(iVar2 + 8);
  }
  bVar3 = (int)((uint)*(byte *)(param_2 + 0x79) << 0x1c) < 0;
  uStack_48 = param_2[5];
  uStack_3a = unaff_lr;
  if (bVar3) {
    uStack_3a = 0xff;
  }
  bStack_3c = *(byte *)(param_2 + 0x78) & 0x1e | (byte)((param_2[0x14] & 0x3fff) >> 0xd);
  if (bVar3) {
    in_r12 = 1;
  }
  uStack_40 = param_2[0x50];
  if (!bVar3) {
    uStack_3a = *(undefined1 *)((int)param_2 + 0xe1);
    if ((*(byte *)(param_2 + 0x79) & 0x28) == 0) {
      in_r12 = 0;
    }
    else {
      in_r12 = 1;
    }
  }
  uStack_28 = param_2[0x73];
  uStack_44 = 1;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_20 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_39 = in_r12;
  __ip_rt_update_pmtu(param_1,&uStack_48,param_4);
  return;
}
