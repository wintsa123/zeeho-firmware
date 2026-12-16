// 功能：关闭流程中等待 socket 完成：在 sk_sleep 上等待直到 SOCK_DEAD 或状态位满足，按 timeout 循环调度并释放/重获 socket 锁。
// 名称：sk_stream_wait_close
// 地址：0xc0621044
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_stream_wait_close(int param_1,int param_2)

{
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *****pppppuStack_20;
  undefined4 *****pppppuStack_1c;

  if (param_2 == 0) {
    return;
  }
  uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
  uStack_2c = 0;
  pppppuStack_20 = &pppppuStack_20;
  uStack_24 = 0xc043a2f9;
  pppppuStack_1c = pppppuStack_20;
  do {
    prepare_to_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_2c,1);
    release_sock(param_1);
    if ((1 << *(sbyte *)(param_1 + 0x12) & 0xa10U) != 0) {
      param_2 = schedule_timeout(param_2);
    }
    lock_sock_nested(param_1,0);
  } while (((1 << *(sbyte *)(param_1 + 0x12) & 0xa10U) != 0) &&
          (((uint)(param_2 != 0) & ~**(uint **)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 4)
           ) != 0));
  finish_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_2c);
  return;
}
