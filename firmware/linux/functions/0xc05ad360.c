// 功能：不使用纠错的读页回调：先读主区数据，再按 ECC 布局把 OOB 数据读到 oob_poi，返回 0。
// 名称：nand_read_page_raw_syndrome
// 地址：0xc05ad360
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_read_page_raw_syndrome(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0x500);
  iVar2 = *(int *)(param_2 + 0x504);
  iVar3 = *(int *)(param_2 + 0x508);
  iVar1 = *(int *)(param_2 + 0x4f0);
  if (iVar4 < 1) {
    iVar2 = 0;
  }
  else {
    do {
      (**(code **)(param_2 + 0x250))(param_1,param_3,iVar2);
      param_3 = param_3 + iVar2;
      if (*(int *)(param_2 + 0x514) != 0) {
        (**(code **)(param_2 + 0x250))(param_1,iVar1);
        iVar1 = iVar1 + *(int *)(param_2 + 0x514);
      }
      (**(code **)(param_2 + 0x250))(param_1,iVar1,iVar3);
      iVar1 = iVar1 + iVar3;
      if (*(int *)(param_2 + 0x518) != 0) {
        (**(code **)(param_2 + 0x250))(param_1,iVar1);
        iVar1 = iVar1 + *(int *)(param_2 + 0x518);
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar2 = iVar1 - *(int *)(param_2 + 0x4f0);
  }
  if (*(int *)(param_1 + 0x1c) != iVar2) {
    (**(code **)(param_2 + 0x250))(param_1,iVar1);
  }
  return 0;
}
