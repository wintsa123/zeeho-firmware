// 功能：块设备按页写：声明页 writeback 并把页扇区加上 bdev 偏移后调用 write_page 回调，成功时清理页 buffer 并解锁页，失败结束 writeback，随后退出请求队列
// 名称：bdev_write_page
// 地址：0xc04b2ef8
// 组件：Linux
// 反编译器：Ghidra 12.2

int bdev_write_page(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_1 + 0x48) + 0x208);
  if (*(int *)(iVar4 + 8) == 0) {
    iVar1 = -0x5f;
  }
  else {
    iVar1 = blk_queue_enter(*(undefined4 *)(param_1 + 0x4c),0);
    if (iVar1 == 0) {
      __test_set_page_writeback(param_5,0);
      uVar3 = **(uint **)(param_1 + 0x3c);
      pcVar2 = *(code **)(iVar4 + 8);
      iVar4 = (*pcVar2)(param_1,pcVar2,param_3 + uVar3,
                        param_4 + (*(uint **)(param_1 + 0x3c))[1] + (uint)CARRY4(param_3,uVar3),
                        param_5,1);
      if (iVar4 == 0) {
        clean_page_buffers(param_5);
        unlock_page(param_5);
      }
      else {
        end_page_writeback();
      }
      blk_queue_exit(*(undefined4 *)(param_1 + 0x4c));
      return iVar4;
    }
  }
  return iVar1;
}
