// 功能：重试交付暂存在运行块 +0x1a 的接收尾段，按节拍扣减等待时间，交付成功通知接收完成，失败或到期回收记录。
// 名称：FUN_08018548
// 地址：0x8018548
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08018548(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_12 [6];

  if (*(uint *)(param_2 + 4) < *(uint *)*_DAT_20000bb0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(uint *)(param_2 + 4) - *(uint *)*_DAT_20000bb0;
  }
  *(int *)(param_2 + 4) = iVar1;
  iVar1 = FUN_080179e8(param_1,param_2,param_2 + 0x1a,*(undefined2 *)(param_2 + 0x22),auStack_12);
  if (iVar1 == 0) {
    FUN_08014314(*(undefined2 *)(param_1 + 4),0);
    *(undefined1 *)(param_2 + 0x10) = 1;
    *(undefined2 *)(param_2 + 0x28) = 0xffff;
    *(undefined1 *)(param_2 + 0x24) = 0;
  }
  else {
    if (iVar1 == 2) {
      if (*(int *)(param_2 + 4) != 0) {
        return;
      }
    }
    else if (iVar1 != 1) {
      return;
    }
    *(undefined1 *)(param_2 + 0x10) = 1;
    *(undefined2 *)(param_2 + 0x28) = 0xffff;
    *(undefined1 *)(param_2 + 0x24) = 0;
  }
  return;
}
