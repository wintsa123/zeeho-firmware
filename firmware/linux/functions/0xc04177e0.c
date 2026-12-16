// 功能：停止指定 RPC 服务器实例：校验索引、唤醒等待线程并释放上下文
// 名称：_sp_stop_server
// 地址：0xc04177e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _sp_stop_server(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = _DAT_c08362f8;
  if (7 < param_1) {
    return 0xfffffffc;
  }
  iVar1 = *(int *)(_DAT_c08362f8 + (param_1 + 0x156) * 4);
  if (iVar1 == 0) {
    return 0xfffffffa;
  }
  if (*(int *)(iVar1 + 0x508) == 0) {
    up(iVar1 + 0x50c);
    iVar2 = _DAT_c08362f8;
  }
  else {
    *(undefined4 *)(iVar1 + 0x50c) = 1;
    if (iVar1 + 0x510 != *(int *)(iVar1 + 0x510)) {
      __wake_up(iVar1 + 0x510,3,1,0,param_4);
      iVar2 = _DAT_c08362f8;
    }
  }
  kfree(*(undefined4 *)(iVar2 + (param_1 + 0x156) * 4));
  iVar2 = _DAT_c08362f8 + param_1 * 4;
  *(undefined4 *)(iVar2 + 0x558) = 0;
  *(undefined4 *)(iVar2 + 0x578) = 0;
  return 0;
}
