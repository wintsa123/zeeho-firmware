// 功能：devinfo 序列迭代：把位置推进到当前链表的下一条目，链表遍历完则转入下一链表并更新位置指针，结束时释放迭代状态。
// 名称：devinfo_seq_next
// 地址：0xc059e384
// 组件：Linux
// 反编译器：Ghidra 12.2

int * devinfo_seq_next(undefined4 param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;

  uVar4 = *param_3;
  iVar1 = *param_2;
  *param_3 = uVar4 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar4);
  iVar3 = *(int *)param_2[1];
  param_2[1] = iVar3;
  if (iVar3 == iVar1 + 8) {
    puVar5 = (undefined4 *)*param_2;
    do {
      puVar5 = (undefined4 *)*puVar5;
      *param_2 = (int)puVar5;
      if (puVar5 == &DAT_c0822910) {
        kfree();
        return (int *)0x0;
      }
      puVar2 = (undefined4 *)puVar5[2];
      param_2[1] = (int)puVar2;
    } while (puVar2 == puVar5 + 2);
  }
  return param_2;
}
