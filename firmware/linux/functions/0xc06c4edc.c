// 功能：在 dump_lock 保护下推进一次 PF_KEY dump：调用当前 dump 回调，若返回-ENOBUFS则结束；若存在挂起消息且套接字内存压力低于阈值，把返回码写入消息类型字节并清尾部字节后广播该消息；最后 pfkey_terminate_dump 结束遍历并返回回调结果。
// 名称：pfkey_do_dump
// 地址：0xc06c4edc
// 组件：Linux
// 反编译器：Ghidra 12.2

int pfkey_do_dump(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 + 0x1f8;
  mutex_lock(iVar3);
  if ((*(code **)(param_1 + 0x1d8) == (code *)0x0) ||
     (iVar1 = (**(code **)(param_1 + 0x1d8))(param_1), iVar1 == -0x69)) {
LAB_c06c4f16:
    mutex_unlock(iVar3);
    return 0;
  }
  if (*(int *)(param_1 + 500) != 0) {
    if (*(int *)(param_1 + 0xac) * 2 < *(int *)(param_1 + 0x88) * 3) goto LAB_c06c4f16;
    iVar2 = *(int *)(*(int *)(param_1 + 500) + 0xa8);
    *(char *)(iVar2 + 2) = (char)iVar1;
    *(undefined1 *)(iVar2 + 8) = 0;
    *(undefined1 *)(iVar2 + 9) = 0;
    *(undefined1 *)(iVar2 + 10) = 0;
    *(undefined1 *)(iVar2 + 0xb) = 0;
    pfkey_broadcast(*(undefined4 *)(param_1 + 500),0x2080020,1,param_1,&DAT_c082e2c8);
    *(undefined4 *)(param_1 + 500) = 0;
  }
  pfkey_terminate_dump(param_1);
  mutex_unlock(iVar3);
  return iVar1;
}
