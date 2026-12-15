// 功能：把 XFRM 策略事件转换成 PF_KEY 通知并广播：跳过无监听者或已失效事件，按事件类型(新建/更新/删除/过期)映射 SADB_X_SPD* 类型字节，调用 pfkey_xfrm_policy2msg_prep 与 pfkey_xfrm_policy2msg 构造消息并填序号，再 pfkey_broadcast；SPDEXPIRE 等特殊情况单独构造 16 字节短消息。
// 名称：pfkey_send_policy_notify
// 地址：0xc06c6d00
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pfkey_send_policy_notify(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  int iVar6;

  if ((param_1 != 0) && (*(char *)(param_1 + 0x114) != '\0')) {
    return 0;
  }
  switch(param_3[3]) {
  case 0x13:
  case 0x14:
  case 0x19:
    break;
  default:
    printk(&DAT_c078bbe4);
    return 0;
  case 0x1b:
    return 0;
  case 0x1d:
    if (*param_3 != 0) {
      return 0;
    }
    iVar3 = __alloc_skb(0x20,0x2080020,0,0xffffffff);
    if (iVar3 == 0) {
      return 0xffffff97;
    }
    puVar4 = (undefined1 *)skb_put(iVar3,0x10);
    puVar4[1] = 0x13;
    *(int *)(puVar4 + 8) = param_3[1];
    iVar6 = param_3[2];
    *puVar4 = 2;
    puVar4[4] = 2;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(int *)(puVar4 + 0xc) = iVar6;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    pfkey_broadcast(iVar3,0x2080020,0,0,param_3[4]);
    return 0;
  }
  uVar1 = pfkey_xfrm_policy2msg_prep(param_1);
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  uVar2 = pfkey_xfrm_policy2msg(uVar1,param_1,param_2);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  puVar4 = *(undefined1 **)(uVar1 + 0xa8);
  *puVar4 = 2;
  iVar3 = param_3[3];
  if (*param_3 == 0) {
    if (iVar3 == 0x14) {
      puVar4[1] = 0xf;
      goto LAB_c06c6d8c;
    }
  }
  else if (iVar3 == 0x14) {
    puVar4[1] = 0x16;
    goto LAB_c06c6d8c;
  }
  if (iVar3 == 0x19) {
    uVar5 = 0xd;
  }
  else if (iVar3 == 0x13) {
    uVar5 = 0xe;
  }
  else {
    printk(&DAT_c078bbe4);
    uVar5 = 0;
  }
  puVar4[1] = uVar5;
LAB_c06c6d8c:
  puVar4[2] = 0;
  *(int *)(puVar4 + 8) = param_3[1];
  *(int *)(puVar4 + 0xc) = param_3[2];
  pfkey_broadcast(uVar1,0x2080020,0,0,&DAT_c082e2c8);
  return 0;
}
