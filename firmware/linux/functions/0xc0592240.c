// 功能：异步读写完成回调：错误转为 -EIO，短读时推进 bio 并补零，然后完成块请求。
// 名称：lo_rw_aio_complete
// 地址：0xc0592240
// 组件：Linux
// 反编译器：Ghidra 12.2

void lo_rw_aio_complete(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + -0x14);
  if ((int)param_2 < 0) {
    uVar1 = 0xfffffffb;
  }
  else {
    if ((*(uint *)(iVar2 + 0x2c) >> 0x1d == 0) && (param_2 < *(uint *)(iVar2 + 0x34))) {
      uVar1 = *(undefined4 *)(iVar2 + 0x40);
      bio_advance(uVar1,param_2);
      zero_fill_bio(uVar1);
    }
    uVar1 = 0;
  }
  blk_mq_complete_request(iVar2,uVar1);
  return;
}
