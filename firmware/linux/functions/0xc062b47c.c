// 功能：按队列设置中断合并参数：统计位图中队列数、分配内核数组，逐队列拷贝参数并调用驱动 per-queue set_coalesce，失败时回滚已设置队列。
// 名称：ethtool_set_per_queue_coalesce
// 地址：0xc062b47c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ethtool_set_per_queue_coalesce(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_280 [4];
  undefined1 auStack_27c [92];
  undefined1 auStack_220 [512];

  if ((*(int *)(*(int *)(param_1 + 0x134) + 200) == 0) ||
     (*(int *)(*(int *)(param_1 + 0x134) + 0xc4) == 0)) {
    iVar8 = -0x5f;
  }
  else {
    bitmap_from_u32array(auStack_220,0x1000,param_3 + 8,0x80);
    uVar1 = __bitmap_weight(auStack_220,0x1000);
    if (((int)((ulonglong)uVar1 * 0x5c >> 0x20) != 0) ||
       (iVar2 = __kmalloc(uVar1 * 0x5c,0x24000c0), iVar2 == 0)) {
      return -0xc;
    }
    uVar1 = _find_first_bit_le(auStack_220,0x1000);
    if (uVar1 < 0x1000) {
      uVar4 = param_2 + 0x208;
      iVar7 = iVar2;
      do {
        iVar8 = (**(code **)(*(int *)(param_1 + 0x134) + 0xc4))(param_1,uVar1,iVar7);
        if (iVar8 != 0) {
LAB_c062b576:
          uVar4 = _find_first_bit_le(auStack_220,uVar1);
          if (uVar4 < uVar1) {
            iVar7 = iVar2;
            do {
              (**(code **)(*(int *)(param_1 + 0x134) + 200))(param_1,uVar4,iVar7);
              uVar4 = _find_next_bit_le(auStack_220,uVar1,uVar4 + 1);
              iVar7 = iVar7 + 0x5c;
            } while (uVar4 < uVar1);
          }
          goto LAB_c062b5a8;
        }
        uVar5 = *(uint *)(((uint)auStack_280 & 0xffffe01f) + 8);
        if (uVar4 < 0xffffffa4 && uVar4 + 0x5c <= uVar5) {
          uVar5 = 0;
        }
        if (uVar5 != 0) {
          puVar3 = auStack_27c;
          iVar6 = 0x5c;
LAB_c062b56c:
          iVar8 = -0xe;
          __memzero(puVar3,iVar6);
          goto LAB_c062b576;
        }
        iVar6 = arm_copy_from_user(auStack_27c,uVar4);
        if (iVar6 != 0) {
          puVar3 = auStack_220 + -iVar6;
          goto LAB_c062b56c;
        }
        iVar8 = (**(code **)(*(int *)(param_1 + 0x134) + 200))(param_1,uVar1);
        if (iVar8 != 0) goto LAB_c062b576;
        uVar1 = _find_next_bit_le(auStack_220,0x1000,uVar1 + 1);
        uVar4 = uVar4 + 0x5c;
        iVar7 = iVar7 + 0x5c;
      } while (uVar1 < 0x1000);
    }
    iVar8 = 0;
LAB_c062b5a8:
    kfree(iVar2);
  }
  return iVar8;
}
