// 功能：单页 mpage 写回入口：调用 __mpage_writepage 处理页并收集可能生成的 bio，若上下文有 bio 则按 writeback 上下文标志调用 mpage_bio_submit 提交，返回 __mpage_writepage 的结果
// 名称：mpage_writepage
// 地址：0xc04b8244
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mpage_writepage(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int aiStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  aiStack_30[0] = 0;
  uStack_1c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = param_2;
  uVar1 = __mpage_writepage(param_1,param_3,aiStack_30);
  if (aiStack_30[0] != 0) {
    if (*(int *)(param_3 + 0x18) == 1) {
      uVar2 = 0x48;
    }
    else {
      uVar2 = 0;
    }
    mpage_bio_submit(1,uVar2);
  }
  return uVar1;
}
