// 功能：splice 从 pipe 取数据前的等待/状态检查：信号待处理返回 -ERESTARTSYS；若 pipe 当前无数据，则等待直到有数据或所有写端关闭(返回 0)，非阻塞模式返回 -EAGAIN；返回 1 表示可继续处理当前缓冲。
// 名称：splice_from_pipe_next
// 地址：0xc04ad1e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 splice_from_pipe_next(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_18;

  if (**(int **)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
    return 0xfffffe00;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    uStack_18 = param_4;
    do {
      if ((*(int *)(param_1 + 0x24) == 0) ||
         ((*(int *)(param_1 + 0x2c) == 0 && (*(int *)(param_2 + 0x1c) != 0)))) {
        return 0;
      }
      if (*(int *)(param_2 + 8) << 0x1e < 0) {
        return 0xfffffff5;
      }
      if ((**(uint **)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
        return 0xfffffe00;
      }
      if (*(char *)(param_2 + 0x20) != '\0') {
        wakeup_pipe_writers(param_1);
        *(undefined1 *)(param_2 + 0x20) = 0;
      }
      pipe_wait(param_1);
    } while (*(int *)(param_1 + 0x14) == 0);
  }
  return 1;
}
