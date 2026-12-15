// 功能：按队列读取中断合并参数：从用户命令的队列位图找出置位队列，逐个调用驱动 per-queue get_coalesce 并把结果写入用户数组。
// 名称：ethtool_get_per_queue_coalesce
// 地址：0xc062b3cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int ethtool_get_per_queue_coalesce(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_278 [4];
  undefined4 uStack_274;
  undefined1 auStack_270 [88];
  undefined1 auStack_218 [516];

  if (*(int *)(*(int *)(param_1 + 0x134) + 0xc4) == 0) {
    return -0x5f;
  }
  bitmap_from_u32array(auStack_218,0x1000,param_3 + 8,0x80);
  uVar1 = _find_first_bit_le(auStack_218,0x1000);
  if (uVar1 < 0x1000) {
    uVar4 = param_2 + 0x208;
    do {
      mmioset(auStack_270,0,0x58);
      uStack_274 = 0xe;
      iVar2 = (**(code **)(*(int *)(param_1 + 0x134) + 0xc4))(param_1,uVar1,&uStack_274);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar3 = *(uint *)(((uint)auStack_278 & 0xffffe000) + 8);
      if (uVar4 < 0xffffffa4 && uVar4 + 0x5c <= uVar3) {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        return -0xe;
      }
      iVar2 = arm_copy_to_user(uVar4,&uStack_274);
      if (iVar2 != 0) {
        return -0xe;
      }
      uVar1 = _find_next_bit_le(auStack_218,0x1000,uVar1 + 1);
      uVar4 = uVar4 + 0x5c;
    } while (uVar1 < 0x1000);
  }
  return 0;
}
