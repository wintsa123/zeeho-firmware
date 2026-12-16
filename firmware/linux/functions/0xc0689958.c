// 功能：注销IPv4 XFRM协议：mutex下从表移除handler并调用inet_del_protocol，最后synchronize_net。
// 名称：xfrm4_protocol_deregister
// 地址：0xc0689958
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_protocol_deregister(int param_1,uint param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  if (param_2 < 0x34) {
    if (param_2 < 0x32) {
      return 0xffffffea;
    }
    mutex_lock(&DAT_c08321a8);
    if (param_2 == 0x33) {
      if (DAT_c0802ef8 != 0) {
        puVar3 = &DAT_c0802ef8;
        iVar1 = DAT_c0802ef8;
        goto LAB_c06899be;
      }
      uVar4 = 0xfffffffe;
LAB_c0689a22:
      if (DAT_c0802ef8 != 0) goto LAB_c06899a2;
      puVar2 = &DAT_c06fae30;
    }
    else {
      puVar3 = &DAT_c0802f00;
      iVar1 = DAT_c0802f00;
      if (DAT_c0802f00 == 0) {
        uVar4 = 0xfffffffe;
      }
      else {
LAB_c06899be:
        do {
          if (param_1 == iVar1) {
            uVar4 = 0;
            *puVar3 = *(undefined4 *)(param_1 + 0x10);
            goto joined_r0xc06899cc;
          }
          puVar3 = (undefined4 *)(iVar1 + 0x10);
          iVar1 = *(int *)(iVar1 + 0x10);
        } while (iVar1 != 0);
        uVar4 = 0xfffffffe;
joined_r0xc06899cc:
        if (param_2 == 0x33) goto LAB_c0689a22;
        if (param_2 == 0x6c) {
          if (DAT_c0802efc != 0) goto LAB_c06899a2;
          goto LAB_c0689990;
        }
        if (param_2 != 0x32) {
          if (iRam00000000 != 0) goto LAB_c06899a2;
          puVar2 = (undefined *)0x0;
          goto LAB_c0689998;
        }
        if (DAT_c0802f00 != 0) goto LAB_c06899a2;
      }
      puVar2 = &DAT_c06fae40;
    }
  }
  else {
    if (param_2 != 0x6c) {
      return 0xffffffea;
    }
    mutex_lock(&DAT_c08321a8);
    puVar3 = &DAT_c0802efc;
    iVar1 = DAT_c0802efc;
    if (DAT_c0802efc != 0) goto LAB_c06899be;
    uVar4 = 0xfffffffe;
LAB_c0689990:
    puVar2 = &DAT_c06fae20;
  }
LAB_c0689998:
  iVar1 = inet_del_protocol(puVar2,param_2);
  if (iVar1 < 0) {
    uVar4 = 0xfffffff5;
    printk(&DAT_c0789a80,"xfrm4_protocol_deregister");
  }
LAB_c06899a2:
  mutex_unlock(&DAT_c08321a8);
  synchronize_net();
  return uVar4;
}
