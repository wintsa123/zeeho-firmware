// 功能：mpage 多页写回：在 blk plug 内执行；未提供 writepage 回调时退回 generic_writepages，否则用 write_cache_pages 以 __mpage_writepage 收集脏页并组装 bio，遍历结束后 mpage_bio_submit 提交剩余 bio，最后 blk_finish_plug 返回 write_cache_pages 结果
// 名称：mpage_writepages
// 地址：0xc04b7ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mpage_writepages(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int aiStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [28];

  blk_start_plug(auStack_30);
  if (param_3 == 0) {
    uVar1 = generic_writepages(param_1,param_2);
    blk_finish_plug(auStack_30);
    return uVar1;
  }
  uStack_40 = 0;
  uStack_3c = 0;
  aiStack_48[0] = 0;
  uStack_34 = 1;
  iStack_38 = param_3;
  uVar1 = write_cache_pages(param_1,param_2,0xc04b7d79,aiStack_48);
  if (aiStack_48[0] != 0) {
    if (*(int *)(param_2 + 0x18) == 1) {
      uVar2 = 0x48;
    }
    else {
      uVar2 = 0;
    }
    mpage_bio_submit(1,uVar2);
  }
  blk_finish_plug(auStack_30);
  return uVar1;
}
