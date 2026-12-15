// 功能：pagevec 回调：把未 actived 的页提升为活动页或在链表间移动，并更新 lruvec 计数。
// 名称：pagevec_move_tail_fn
// 地址：0xc046b870
// 组件：Linux
// 反编译器：Ghidra 12.2

void pagevec_move_tail_fn(uint *param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;

  if ((param_1[5] & 1) == 0) {
    puVar1 = param_1;
  }
  else {
    puVar1 = (uint *)(param_1[5] - 1);
  }
  if ((int)(*puVar1 << 0x1a) < 0) {
    if ((param_1[5] & 1) == 0) {
      puVar1 = param_1;
    }
    else {
      puVar1 = (uint *)(param_1[5] - 1);
    }
    if (-1 < (int)(*puVar1 << 0x19)) {
      if ((param_1[5] & 1) == 0) {
        puVar1 = param_1;
      }
      else {
        puVar1 = (uint *)(param_1[5] - 1);
      }
      if (-1 < (int)(*puVar1 << 0xc)) {
        puVar1 = (uint *)param_1[5];
        bVar7 = (int)puVar1 << 0x1f < 0;
        if (bVar7) {
          puVar1 = (uint *)((int)puVar1 + -1);
        }
        puVar5 = (uint *)param_1[6];
        if (!bVar7) {
          puVar1 = param_1;
        }
        if ((~(*puVar1 >> 0x12) & 1) == 0) {
          iVar2 = 0;
          uVar6 = param_2;
        }
        else {
          iVar2 = 2;
          uVar6 = param_2 + 0x10;
        }
        iVar2 = param_2 + iVar2 * 8;
        uVar3 = param_1[5];
        *(uint **)(uVar3 + 4) = puVar5;
        *puVar5 = uVar3;
        puVar4 = *(undefined4 **)(iVar2 + 4);
        *(uint **)(iVar2 + 4) = param_1 + 5;
        param_1[5] = uVar6;
        param_1[6] = (uint)puVar4;
        *puVar4 = param_1 + 5;
        *param_3 = *param_3 + 1;
        return;
      }
    }
  }
  return;
}
