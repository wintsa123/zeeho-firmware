// 功能：结束 FUSE 请求：置 FR_FINISHED 标志，从 processing/pending 队列摘除，更新统计并唤醒等待者，随后按请求类型释放连接引用并完成回收。
// 名称：request_end
// 地址：0xc04df838
// 组件：Linux
// 反编译器：Ghidra 12.2

void request_end(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  disableIRQinterrupts();
  uVar3 = *(uint *)(param_2 + 0x20);
  *(uint *)(param_2 + 0x20) = uVar3 | 0x200;
  if (-1 < (int)(uVar3 << 0x16)) {
    piVar2 = *(int **)(param_2 + 0xc);
    iVar1 = *(int *)(param_2 + 8);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_2 + 8) = param_2 + 8;
    *(int *)(param_2 + 0xc) = param_2 + 8;
    if (*(int *)(param_2 + 0x20) << 0x18 < 0) {
      warn_slowpath_null("fs/fuse/dev.c",0x17d);
    }
    if (*(int *)(param_2 + 0x20) << 0x17 < 0) {
      warn_slowpath_null("fs/fuse/dev.c",0x17e);
    }
    if (*(int *)(param_2 + 0x20) << 0x1d < 0) {
      disableIRQinterrupts();
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
      iVar1 = *(int *)(param_1 + 0x84);
      if (iVar1 == *(int *)(param_1 + 0x7c)) {
        *(undefined4 *)(param_1 + 0x98) = 0;
        __wake_up(param_1 + 0x9c,3,1);
        iVar1 = *(int *)(param_1 + 0x84);
      }
      else if (*(int *)(param_1 + 0x98) == 0) {
        if (param_1 + 0x9c != *(int *)(param_1 + 0x9c)) {
          __wake_up(param_1 + 0x9c,3,1);
          iVar1 = *(int *)(param_1 + 0x84);
        }
      }
      if (((*(int *)(param_1 + 0x80) == iVar1) && (*(int *)(param_1 + 0xac) != 0)) &&
         ((int)((uint)*(byte *)(param_1 + 0xb0) << 0x1a) < 0)) {
        clear_wb_congested(*(undefined4 *)(param_1 + 0x140),1);
        clear_wb_congested(*(undefined4 *)(param_1 + 0x140),0);
        iVar1 = *(int *)(param_1 + 0x84);
      }
      *(int *)(param_1 + 0x84) = iVar1 + -1;
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + -1;
      flush_bg_queue(param_1);
    }
    __wake_up(param_2 + 0x98,3,1,0);
    if (*(code **)(param_2 + 0x110) != (code *)0x0) {
      (**(code **)(param_2 + 0x110))(param_1,param_2);
    }
  }
  fuse_put_request(param_1,param_2);
  return;
}
