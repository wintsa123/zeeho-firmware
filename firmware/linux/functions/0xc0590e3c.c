// 功能：根据 backing 文件的对齐/块大小、队列限制与当前配置决定是否启用直接 IO，冻结队列后更新 lo_flags 的 DIRECT_IO 位。
// 名称：__loop_update_dio
// 地址：0xc0590e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __loop_update_dio(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  piVar5 = *(int **)(*(int *)(param_1 + 0xd8) + 0x8c);
  iVar3 = *(int *)(*(int *)(*piVar5 + 0x1c) + 0x6c);
  uVar2 = 0;
  uVar4 = 0;
  if (iVar3 != 0) {
    iVar3 = *(int *)(*(int *)(iVar3 + 0x48) + 0x20c);
    if ((iVar3 == 0) || (uVar2 = *(uint *)(iVar3 + 0x314), uVar2 == 0)) {
      uVar4 = 0x1ff;
      uVar2 = 0x200;
    }
    else {
      uVar2 = uVar2 & 0xffff;
      uVar4 = uVar2 - 1;
    }
  }
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x120) == 0) {
      uVar1 = 0x200;
    }
    else {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x120) + 0x314);
      if (uVar1 == 0) {
        uVar1 = 0x200;
      }
    }
    if ((((uVar2 <= uVar1) && ((uVar4 & *(uint *)(param_1 + 8)) == 0)) &&
        (*(int *)(piVar5[0xb] + 0x2c) != 0)) && (*(int *)(param_1 + 0x1c) == 0)) {
      if (*(char *)(param_1 + 0x11c) == '\0') {
        vfs_fsync();
        blk_mq_freeze_queue(*(undefined4 *)(param_1 + 0x120));
        *(undefined1 *)(param_1 + 0x11c) = 1;
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x10;
        blk_mq_unfreeze_queue(*(undefined4 *)(param_1 + 0x120),extraout_r1_00,1,param_4);
        return;
      }
      return;
    }
  }
  if (*(char *)(param_1 + 0x11c) == '\0') {
    return;
  }
  vfs_fsync(*(int *)(param_1 + 0xd8),0);
  blk_mq_freeze_queue(*(undefined4 *)(param_1 + 0x120));
  *(undefined1 *)(param_1 + 0x11c) = 0;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffffef;
  blk_mq_unfreeze_queue(*(undefined4 *)(param_1 + 0x120),extraout_r1,0,param_4);
  return;
}
