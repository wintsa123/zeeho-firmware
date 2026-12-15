// 功能：快速获取 socket 锁：无竞争时返回 0；已被占用时进入 __lock_sock 等待，置 owned 后返回 1 表示需要慢速解锁。
// 名称：lock_sock_fast
// 地址：0xc0619474
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lock_sock_fast(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;

  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 0x70) == 0) {
    return 0;
  }
  uStack_10 = param_4;
  __lock_sock();
  *(undefined4 *)(param_1 + 0x70) = 1;
  __local_bh_enable_ip(0xc0619490,0x200);
  return 1;
}
