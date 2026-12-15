// 功能：同步执行透传请求：准备 sense buffer 和完成信号，调用 blk_execute_rq_nowait 下发，随后等待完成并返回请求状态，清理 sense 指针。
// 名称：blk_execute_rq
// 地址：0xc051e80c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_execute_rq(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_84;
  undefined4 ***pppuStack_80;
  undefined4 ***pppuStack_7c;
  undefined1 auStack_78 [96];

  uStack_84 = 0;
  pppuStack_80 = &pppuStack_80;
  pppuStack_7c = pppuStack_80;
  if (*(int *)(param_3 + 0xc4) == 0) {
    __memzero(auStack_78,0x60);
    *(undefined1 **)(param_3 + 0xc4) = auStack_78;
    *(undefined4 *)(param_3 + 0xbc) = 0;
  }
  *(undefined4 **)(param_3 + 0xe0) = &uStack_84;
  blk_execute_rq_nowait(param_1,param_2,param_3,param_4,0xc051e88d);
  wait_for_completion_io(&uStack_84);
  uVar1 = 0;
  if (*(int *)(param_3 + 0x9c) != 0) {
    uVar1 = 0xfffffffb;
  }
  if (*(undefined1 **)(param_3 + 0xc4) == auStack_78) {
    *(undefined4 *)(param_3 + 0xc4) = 0;
    *(undefined4 *)(param_3 + 0xbc) = 0;
  }
  return uVar1;
}
