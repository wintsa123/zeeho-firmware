// 功能：从套接字读取微秒级收包时间戳并复制给用户：未启用时间戳标志时先调用 sock_enable_timestamp 开启，若时间戳为 0 则用当前实时时钟补齐，随后经 ns_to_timeval 转换并 arm_copy_to_user 拷贝，遇无效时间返回 -ENOENT、拷贝失败返回 -EFAULT。
// 名称：sock_get_timestamp
// 地址：0xc061ac28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_get_timestamp(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint extraout_r1;
  uint uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;

  uVar3 = param_2;
  if (-1 < *(int *)(param_1 + 0x50) << 0x18) {
    sock_enable_timestamp(param_1,7);
    uVar3 = extraout_r1;
  }
  ns_to_timeval(&iStack_28,uVar3,*(undefined4 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x174));
  iStack_20 = iStack_28;
  uStack_1c = uStack_24;
  if (iStack_28 == -1) {
    uVar1 = 0xfffffffe;
  }
  else {
    if (iStack_28 == 0) {
      ktime_get_with_offset(&uStack_30);
      *(undefined4 *)(param_1 + 0x170) = uStack_30;
      *(undefined4 *)(param_1 + 0x174) = uStack_2c;
      ns_to_timeval(&iStack_28);
      iStack_20 = iStack_28;
      uStack_1c = uStack_24;
    }
    uVar3 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar3) {
      uVar3 = 0;
    }
    if ((uVar3 == 0) && (iVar2 = arm_copy_to_user(param_2,&iStack_20,8), iVar2 == 0)) {
      return 0;
    }
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
