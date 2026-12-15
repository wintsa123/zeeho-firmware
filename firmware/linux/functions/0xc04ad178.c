// 功能：等待 pipe 里出现可读数据：若 pipe 仍对读端有效(0x20 readers 字段)，循环检查 pipe 是否已有缓冲，非阻塞且无数据返回 -EAGAIN，信号待处理返回 -ERESTARTSYS，否则 pipe_wait 并维护等待计数(0x2c)；读端已关闭时给当前进程发 SIGPIPE 并返回 -EPIPE。
// 名称：wait_for_space
// 地址：0xc04ad178
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wait_for_space(int param_1,int param_2)

{
  undefined1 auStack_90 [128];

  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x1c)) {
        return 0;
      }
      if (param_2 << 0x1e < 0) {
        return 0xfffffff5;
      }
      if (**(int **)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
        return 0xfffffe00;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      pipe_wait(param_1);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    } while (*(int *)(param_1 + 0x20) != 0);
  }
  send_sig(0xd,*(undefined4 *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc),0);
  return 0xffffffe0;
}
