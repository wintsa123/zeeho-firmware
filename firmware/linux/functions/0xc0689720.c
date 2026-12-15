// 功能：注册IPv4 XFRM协议：mutex保护下把protocol handler与接收函数加入xfrm4协议表并调用inet_add_protocol。
// 名称：xfrm4_protocol_register
// 地址：0xc0689720
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_protocol_register(int param_1,uint param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;

  if (param_2 < 0x34) {
    if (0x31 < param_2) {
      iVar6 = *(int *)(param_1 + 0x14);
      mutex_lock(&DAT_c08321a8);
      if (param_2 == 0x33) {
        piVar4 = &DAT_c0802ef8;
        bVar1 = DAT_c0802ef8 == 0;
        iVar3 = DAT_c0802ef8;
      }
      else {
        piVar4 = &DAT_c0802f00;
        bVar1 = DAT_c0802f00 == 0;
        iVar3 = DAT_c0802f00;
      }
joined_r0xc0689760:
      for (; (iVar3 != 0 && (iVar6 <= *(int *)(iVar3 + 0x14))); iVar3 = *(int *)(iVar3 + 0x10)) {
        piVar4 = (int *)(iVar3 + 0x10);
        if (*(int *)(iVar3 + 0x14) == iVar6) {
          uVar5 = 0xffffffef;
          goto LAB_c068977a;
        }
      }
      *(int *)(param_1 + 0x10) = iVar3;
      uVar5 = 0;
      *piVar4 = param_1;
LAB_c068977a:
      mutex_unlock(&DAT_c08321a8);
      if (!bVar1) {
        return uVar5;
      }
      if (param_2 == 0x33) {
        puVar2 = &DAT_c06fae30;
      }
      else if (param_2 == 0x6c) {
        puVar2 = &DAT_c06fae20;
      }
      else {
        puVar2 = &DAT_c06fae40;
        if (param_2 != 0x32) {
          puVar2 = (undefined *)0x0;
        }
      }
      iVar3 = inet_add_protocol(puVar2,param_2);
      if (iVar3 == 0) {
        return uVar5;
      }
      printk(&DAT_c07893e4,"xfrm4_protocol_register");
      return 0xfffffff5;
    }
  }
  else if (param_2 == 0x6c) {
    iVar6 = *(int *)(param_1 + 0x14);
    mutex_lock(&DAT_c08321a8);
    piVar4 = &DAT_c0802efc;
    bVar1 = DAT_c0802efc == 0;
    iVar3 = DAT_c0802efc;
    goto joined_r0xc0689760;
  }
  return 0xffffffea;
}
