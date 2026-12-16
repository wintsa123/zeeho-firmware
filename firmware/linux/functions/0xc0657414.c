// 功能：为 cork 发送路径构造 skb：初始化 cork，调用 __ip_append_data 追加数据，再调用 __ip_make_skb 组包；失败时刷新挂起帧并返回错误。
// 名称：ip_make_skb
// 地址：0xc0657414
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_make_skb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               uint param_9)

{
  int iVar1;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 ***pppuStack_4c;
  undefined4 ***pppuStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;

  uStack_44 = param_9 & 0x10;
  if (uStack_44 == 0) {
    pppuStack_4c = &pppuStack_4c;
    pppuStack_48 = &pppuStack_4c;
    uStack_40 = uStack_44;
    uStack_3c = uStack_44;
    uStack_38 = uStack_44;
    iVar1 = ip_setup_cork(param_1,&uStack_40,param_7,param_8);
    if (iVar1 == 0) {
      uStack_54 = param_9;
      uStack_58 = param_6;
      uStack_5c = param_5;
      iStack_68 = *(int *)(((uint)&iStack_68 & 0xffffe000) + 0xc) + 0x440;
      uStack_64 = param_3;
      uStack_60 = param_4;
      iVar1 = __ip_append_data(param_1,param_2,&pppuStack_4c,&uStack_40);
      if (iVar1 == 0) {
        iVar1 = __ip_make_skb(param_1,param_2,&pppuStack_4c,&uStack_40);
        return iVar1;
      }
      __ip_flush_pending_frames_constprop_0(&pppuStack_4c,&uStack_40);
      return iVar1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
