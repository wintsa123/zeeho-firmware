// 功能：发起 SADB_X_SPDDUMP 策略 dump：在 dump_lock 下若当前没有活动 dump，则保存请求首字节与序号，设置策略遍历回调(+0x1d8)与清理回调(+0x1dc)，用 xfrm_policy_walk_init 初始化遍历，解锁后调用 pfkey_do_dump 产出首批消息；已有 dump 时返回-EBUSY。
// 名称：pfkey_spddump
// 地址：0xc06c5040
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_spddump(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_1 + 0x1f8;
  mutex_lock(iVar2);
  if (*(int *)(param_1 + 0x1d8) == 0) {
    *(undefined1 *)(param_1 + 0x1d0) = *param_3;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_1 + 0x1d8) = 0xc06c4e21;
    *(undefined4 *)(param_1 + 0x1dc) = 0xc06c4e3d;
    *(undefined4 *)(param_1 + 0x1d4) = uVar1;
    xfrm_policy_walk_init(param_1 + 0x1e0);
    mutex_unlock(iVar2);
    uVar1 = pfkey_do_dump(param_1);
    return uVar1;
  }
  mutex_unlock(iVar2);
  return 0xfffffff0;
}
