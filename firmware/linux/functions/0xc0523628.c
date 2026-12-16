// 功能：处理 BLKDISCARD ioctl：要求设备可写，从用户空间读取起始与长度两个 64 位值，校验 512 字节对齐且不越界后调用 blkdev_issue_discard。
// 名称：blk_ioctl_discard
// 地址：0xc0523628
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_ioctl_discard(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;

  if (-1 < param_2 << 0x1e) {
    return 0xfffffff7;
  }
  uVar5 = *(uint *)(((uint)&uStack_40 & 0xffffe000) + 8);
  if (param_3 < 0xfffffff0 && param_3 + 0x10 <= uVar5) {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    iVar1 = arm_copy_from_user(&uStack_30,param_3);
    puVar3 = (uint *)((int)&uStack_20 - iVar1);
    if (iVar1 == 0) {
      if (((uStack_30 | uStack_28) & 0x1ff) == 0) {
        uVar4 = uStack_30 >> 9 | uStack_2c << 0x17;
        uStack_40 = uStack_28 >> 9 | uStack_24 << 0x17;
        iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x34);
        uStack_3c = uStack_24 >> 9;
        uVar6 = (uStack_2c >> 9) + uStack_3c + CARRY4(uVar4,uStack_40);
        uVar5 = iVar1 >> 9;
        bVar7 = uVar6 <= uVar5;
        if (uVar5 == uVar6) {
          bVar7 = uVar4 + uStack_40 <=
                  (*(uint *)(*(int *)(param_1 + 8) + 0x30) >> 9 | iVar1 << 0x17);
        }
        if (bVar7) {
          uStack_38 = 0x24000c0;
          uStack_34 = param_4;
          uVar2 = blkdev_issue_discard(param_1);
          return uVar2;
        }
      }
      return 0xffffffea;
    }
  }
  else {
    puVar3 = &uStack_30;
    iVar1 = 0x10;
  }
  __memzero(puVar3,iVar1);
  return 0xfffffff2;
}
