// 功能：块设备按页读：检查块设备请求队列是否实现 read_page 回调，若存在则进入队列并把 bdev 起始扇区偏移加到页扇区后调用回调，退出队列并返回结果（未实现返回 -EOPNOTSUPP）
// 名称：bdev_read_page
// 地址：0xc04b2ea8
// 组件：Linux
// 反编译器：Ghidra 12.2

int bdev_read_page(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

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
      uVar3 = **(uint **)(param_1 + 0x3c);
      pcVar2 = *(code **)(iVar4 + 8);
      iVar1 = (*pcVar2)(param_1,pcVar2,param_3 + uVar3,
                        param_4 + (*(uint **)(param_1 + 0x3c))[1] + (uint)CARRY4(param_3,uVar3),
                        param_5,0);
      blk_queue_exit(*(undefined4 *)(param_1 + 0x4c));
    }
  }
  return iVar1;
}
