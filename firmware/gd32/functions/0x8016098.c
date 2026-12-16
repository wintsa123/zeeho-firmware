// 功能：为周期数据调度构造三字节内部请求，复用接收申请、复制和完成接口，区别于从外部通道收到的报文。
// 名称：FUN_08016098
// 地址：0x8016098
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08016098(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1e [2];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 *local_18;
  undefined2 local_14;

  if (_DAT_200008a0 == 0) {
    uVar2 = 1;
  }
  else if (*(int *)(_DAT_200008a0 + 0x1c) == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_08015cc0(param_2,3,auStack_1e,1);
    if (iVar1 == 0) {
      local_18 = &local_1c;
      // 该请求由本地轮询合成，复制成功和失败都用 r2 等于 1 通知收尾。
      local_1c = 0x2a;
      local_1b = 0;
      local_14 = 3;
      local_1a = param_1;
      iVar1 = FUN_08015d84(param_2,&local_18,auStack_1e);
      uVar2 = 0;
      if (iVar1 == 0) {
        FUN_08015e5c(param_2,0,1);
      }
      else {
        FUN_08015e5c(param_2,1,1);
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
